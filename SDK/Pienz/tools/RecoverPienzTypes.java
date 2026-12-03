// In-memory type recovery. Run with -readOnly against the original Ghidra project.
// Output is annotated pseudocode, not a claim of a compilable native implementation.
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;
import com.google.gson.*;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;
import java.util.*;

public class RecoverPienzTypes extends GhidraScript {
    private final Map<String, DataType> types = new HashMap<>();
    private final CategoryPath category = new CategoryPath("/PienzRecovery");
    private DataTypeManager manager;

    private DataType add(DataType value) {
        return manager.addDataType(value, DataTypeConflictHandler.REPLACE_HANDLER);
    }

    private void alias(String name, DataType value) {
        types.put(name, add(new TypedefDataType(category, name, value)));
    }

    private DataType resolve(String declaration) {
        int pointers = declaration.length() - declaration.replace("*", "").length();
        String base = declaration.replace("*", " ").replaceAll("\\b(const|struct)\\b", " ").trim().replaceAll("\\s+", " ");
        DataType result = types.get(base);
        if (result == null) throw new IllegalArgumentException("Unrecognized JNI type: " + declaration);
        for (int i = 0; i < pointers; i++) result = new PointerDataType(result, currentProgram.getDefaultPointerSize(), manager);
        return result;
    }

    private FunctionDefinitionDataType definition(String name, String returns, List<String> declarations) {
        FunctionDefinitionDataType result = new FunctionDefinitionDataType(category, name);
        result.setReturnType(resolve(returns));
        List<ParameterDefinition> parameters = new ArrayList<>();
        for (String declaration : declarations) {
            if (declaration.equals("...")) {
                result.setVarArgs(true);
                continue;
            }
            String parameter = declaration.replaceAll(".*?([A-Za-z_][A-Za-z_0-9]*)$", "$1");
            String dataType = declaration.substring(0, declaration.length() - parameter.length()).trim();
            parameters.add(new ParameterDefinitionImpl(parameter, resolve(dataType), null));
        }
        result.setArguments(parameters.toArray(new ParameterDefinition[0]));
        return result;
    }

    private void tables(JsonObject schema) throws Exception {
        types.put("void", VoidDataType.dataType);
        types.put("char", CharDataType.dataType);
        types.put("jboolean", UnsignedCharDataType.dataType);
        types.put("jbyte", SignedCharDataType.dataType);
        types.put("jchar", UnsignedShortDataType.dataType);
        types.put("jshort", ShortDataType.dataType);
        types.put("jint", IntegerDataType.dataType);
        types.put("jlong", LongLongDataType.dataType);
        types.put("jfloat", FloatDataType.dataType);
        types.put("jdouble", DoubleDataType.dataType);
        alias("jsize", IntegerDataType.dataType);
        alias("jobjectRefType", IntegerDataType.dataType);
        DataType objectPointer = new PointerDataType(VoidDataType.dataType, 8, manager);
        for (String name : new String[]{"jobject", "jclass", "jstring", "jthrowable", "jweak", "jarray",
                "jobjectArray", "jbooleanArray", "jbyteArray", "jcharArray", "jshortArray", "jintArray",
                "jlongArray", "jfloatArray", "jdoubleArray", "jmethodID", "jfieldID", "va_list"}) alias(name, objectPointer);
        Structure envTable = (Structure)add(new StructureDataType(category, "JNINativeInterface_", 0));
        Structure env = (Structure)add(new StructureDataType(category, "JNIEnv_", 0));
        Structure vmTable = (Structure)add(new StructureDataType(category, "JNIInvokeInterface_", 0));
        Structure vm = (Structure)add(new StructureDataType(category, "JavaVM_", 0));
        types.put("JNIEnv", env);
        types.put("JavaVM", vm);
        env.add(new PointerDataType(envTable), 8, "functions", null);
        vm.add(new PointerDataType(vmTable), 8, "functions", null);
        Union value = (Union)add(new UnionDataType(category, "jvalue"));
        for (String name : new String[]{"jboolean", "jbyte", "jchar", "jshort", "jint", "jlong", "jfloat", "jdouble", "jobject"}) {
            value.add(resolve(name), name, null);
        }
        types.put("jvalue", value);
        Structure nativeMethod = (Structure)add(new StructureDataType(category, "JNINativeMethod", 0));
        nativeMethod.add(resolve("char *"), 8, "name", null);
        nativeMethod.add(resolve("char *"), 8, "signature", null);
        nativeMethod.add(resolve("void *"), 8, "fnPtr", null);
        types.put("JNINativeMethod", nativeMethod);
        for (int i = 0; i < 4; i++) envTable.add(resolve("void *"), 8, "reserved" + i, null);
        for (JsonElement element : schema.getAsJsonArray("functions")) {
            JsonObject entry = element.getAsJsonObject();
            if (envTable.getLength() != entry.get("offset").getAsInt()) throw new IllegalStateException("JNI slot drift");
            List<String> arguments = new ArrayList<>();
            for (JsonElement argument : entry.getAsJsonArray("arguments")) arguments.add(argument.getAsString());
            String name = entry.get("name").getAsString();
            DataType function = add(definition("JNI_" + name, entry.get("return_type").getAsString(), arguments));
            envTable.add(new PointerDataType(function), 8, name, null);
        }
        for (int i = 0; i < 3; i++) vmTable.add(resolve("void *"), 8, "reserved" + i, null);
        String[] names = {"DestroyJavaVM", "AttachCurrentThread", "DetachCurrentThread", "GetEnv", "AttachCurrentThreadAsDaemon"};
        List<List<String>> arguments = List.of(List.of("JavaVM *vm"), List.of("JavaVM *vm", "void **environment", "void *args"),
            List.of("JavaVM *vm"), List.of("JavaVM *vm", "void **environment", "jint version"), List.of("JavaVM *vm", "void **environment", "void *args"));
        for (int i = 0; i < names.length; i++) {
            DataType function = add(definition("JVM_" + names[i], "jint", arguments.get(i)));
            vmTable.add(new PointerDataType(function), 8, names[i], null);
        }
        // Prefix layout recovered from the lazy attach/local-frame/JVMTI getters.
        Structure scope = (Structure)add(new StructureDataType(category, "PienzJniScope", 72));
        scope.replaceAtOffset(0, resolve("JavaVM *"), 8, "vm", null);
        scope.replaceAtOffset(8, resolve("JNIEnv *"), 8, "environment", null);
        scope.replaceAtOffset(16, resolve("jboolean"), 1, "ownsAttachment", null);
        scope.replaceAtOffset(17, resolve("jboolean"), 1, "attachmentReady", null);
        scope.replaceAtOffset(24, resolve("jboolean"), 1, "attachmentInitialized", null);
        scope.replaceAtOffset(32, resolve("JNIEnv *"), 8, "localFrameEnvironment", null);
        scope.replaceAtOffset(40, resolve("jboolean"), 1, "localFramePushed", null);
        scope.replaceAtOffset(48, resolve("jboolean"), 1, "localFrameInitialized", null);
        scope.replaceAtOffset(56, resolve("jboolean"), 1, "jvmtiInitialized", null);
        scope.replaceAtOffset(64, resolve("void *"), 8, "jvmti", null);
        types.put("PienzJniScope", scope);
    }

    private Function named(String address, String name) throws Exception {
        Function function = getFunctionAt(toAddr(address));
        if (function == null) throw new IllegalArgumentException("Missing function " + address);
        function.setName(name, SourceType.USER_DEFINED);
        return function;
    }

    private void prototype(Function function, String returns, List<String> arguments) throws Exception {
        List<Variable> parameters = new ArrayList<>();
        for (int i = 0; i < arguments.size(); i++) {
            String type = arguments.get(i);
            String name = i != 0 ? "arg" + i : type.startsWith("JNIEnv") ? "env" : type.startsWith("JavaVM") ? "vm"
                : type.startsWith("PienzJniScope") ? "scope" : "arg0";
            parameters.add(new ParameterImpl(name, resolve(type), currentProgram));
        }
        function.updateFunction(null, new ReturnParameterImpl(resolve(returns), currentProgram), parameters,
            Function.FunctionUpdateType.DYNAMIC_STORAGE_ALL_PARAMS, true, SourceType.USER_DEFINED);
    }

    public void run() throws Exception {
        Path output = Paths.get(getScriptArgs()[0]);
        Files.createDirectories(output.resolve("typed-native"));
        JsonObject schema = JsonParser.parseString(Files.readString(output.resolve("jni-schema.json"))).getAsJsonObject();
        if (currentProgram.getImageBase().getOffset() != 0x26ce80000L
                || !schema.get("input_dll_sha256").getAsString().equalsIgnoreCase(currentProgram.getExecutableSHA256())) {
            throw new IllegalArgumentException("Wrong input program/hash");
        }
        manager = currentProgram.getDataTypeManager();
        tables(schema);
        List<Function> functions = new ArrayList<>();
        for (JsonElement element : schema.getAsJsonArray("natives")) {
            JsonObject entry = element.getAsJsonObject();
            Function function = named(entry.get("address").getAsString(), "PienzContext_" + entry.get("name").getAsString());
            List<String> arguments = new ArrayList<>();
            for (JsonElement argument : entry.getAsJsonArray("argument_types")) arguments.add(argument.getAsString());
            prototype(function, entry.get("return_type").getAsString(), arguments);
            functions.add(function);
        }
        String[][] names = {{"26ce83790", "PienzDllMain"}, {"26ce84e80", "Run"}, {"26ce840e0", "JNI_OnLoad"},
            {"26cf71ef0", "PienzStartRuntimeThread"}, {"26ced70a0", "PienzRuntimeThread"},
            {"26cff3d00", "PienzRunWithJvmThreadAttachment"}, {"26cff2e70", "PienzEnsureScopedJniEnvironment"},
            {"26cff2c60", "PienzEnsureThreadAttachment"}, {"26cff2d40", "PienzEnsureLocalFrame"},
            {"26cff2fc0", "PienzEnsureScopedJvmti"},
            {"26cf74b10", "PienzInstallContextCallbacks"}, {"26cf64f00", "PienzLoadSystemFont"},
            {"26cee7030", "PienzSwapBuffersHook"}, {"26d044070", "PienzInstallSwapBuffersHook"}};
        for (String[] entry : names) functions.add(named(entry[0], entry[1]));
        prototype(getFunctionAt(toAddr("26ce840e0")), "jint", List.of("JavaVM *", "void *"));
        prototype(getFunctionAt(toAddr("26cff2e70")), "JNIEnv *", List.of("PienzJniScope *"));
        prototype(getFunctionAt(toAddr("26cff2c60")), "jboolean", List.of("PienzJniScope *"));
        prototype(getFunctionAt(toAddr("26cff2d40")), "jboolean", List.of("PienzJniScope *"));
        prototype(getFunctionAt(toAddr("26cff2fc0")), "void *", List.of("PienzJniScope *"));
        prototype(getFunctionAt(toAddr("26ce83790")), "jint", List.of("void *", "jint", "void *"));
        prototype(getFunctionAt(toAddr("26ce84e80")), "jint", List.of("void *"));
        prototype(getFunctionAt(toAddr("26ced70a0")), "jint", List.of("void *"));
        prototype(getFunctionAt(toAddr("26cee7030")), "jint", List.of("void *"));
        DecompInterface decompiler = new DecompInterface();
        decompiler.openProgram(currentProgram);
        JsonArray report = new JsonArray();
        for (Function function : functions) {
            DecompileResults result = decompiler.decompileFunction(function, 90, monitor);
            if (!result.decompileCompleted() || result.getDecompiledFunction() == null) throw new IllegalStateException("Decompile failed: " + function.getName());
            String source = "/* Annotated reverse-engineering evidence. Not buildable original source. */\n"
                + "/* Original VA: " + function.getEntryPoint() + " */\n" + result.getDecompiledFunction().getC();
            Path file = output.resolve("typed-native").resolve(function.getName() + ".c");
            Files.writeString(file, source, StandardCharsets.UTF_8);
            JsonObject entry = new JsonObject();
            entry.addProperty("address", function.getEntryPoint().toString());
            entry.addProperty("name", function.getName());
            entry.addProperty("prototype", function.getPrototypeString(false, false));
            entry.addProperty("file", output.relativize(file).toString());
            report.add(entry);
        }
        decompiler.dispose();
        Files.writeString(output.resolve("native-type-recovery.json"), new GsonBuilder().setPrettyPrinting().create().toJson(report));
        println("RECOVERY TYPES COMPLETE: " + functions.size() + " functions, " + schema.getAsJsonArray("functions").size() + " JNI slots; output only, original project read-only");
    }
}
