#pragma once

#include <charconv>
#include <cstdint>
#include <string>
#include <string_view>
#include <system_error>
#include <vector>

namespace pztrainer::bridge {

struct FarmingCropOption {
    std::string key;
    std::string label;
    int ripe_phase = 0;
};

struct FarmingActionAccess {
    std::string action;
    std::string reason;
};

struct FarmingPreview {
    bool valid = false;
    std::string token;
    std::string action;
    int radius = 0;
    std::string crop;
    std::string filter;
    int phase = 0;
    int target_count = 0;
};

struct FarmingSnapshot {
    bool ready = false;
    bool online = false;
    bool menu_applied = false;
    bool busy = false;
    std::string message = "农业状态尚未同步";
    int submitted = 0;
    int observed = 0;
    int skipped = 0;
    int uncertain = 0;
    int remaining = 0;
    std::uint64_t revision = 0;
    std::uint64_t acknowledgement = 0;
    FarmingPreview preview;
    std::vector<FarmingActionAccess> actions;
    std::vector<FarmingCropOption> crops;
};

namespace farming_snapshot_detail {

inline std::vector<std::string_view> Fields(std::string_view line) {
    std::vector<std::string_view> result;
    std::size_t start = 0;
    while (true) {
        const std::size_t end = line.find('\t', start);
        result.push_back(line.substr(start, end == std::string_view::npos
            ? line.size() - start : end - start));
        if (end == std::string_view::npos) break;
        start = end + 1;
    }
    return result;
}

inline int Integer(std::string_view value) {
    int result = 0;
    const auto parsed = std::from_chars(value.data(), value.data() + value.size(), result);
    return parsed.ec == std::errc{} && parsed.ptr == value.data() + value.size()
        ? result : 0;
}

inline std::uint64_t Revision(std::string_view value) {
    std::uint64_t result = 0;
    const auto parsed = std::from_chars(value.data(), value.data() + value.size(), result);
    return parsed.ec == std::errc{} && parsed.ptr == value.data() + value.size()
        ? result : 0;
}

inline bool True(std::string_view value) {
    return value == "1";
}

}  // namespace farming_snapshot_detail

inline FarmingSnapshot ParseFarmingSnapshot(const std::string& source) {
    FarmingSnapshot result;
    const std::size_t separator = source.find('\x1d');
    std::size_t start = 0;
    if (separator != std::string::npos) {
        result.message = source.substr(0, separator);
        start = separator + 1;
    }
    while (start < source.size()) {
        const std::size_t end = source.find('\n', start);
        const std::string_view line(source.data() + start,
            (end == std::string::npos ? source.size() : end) - start);
        const auto fields = farming_snapshot_detail::Fields(line);
        if (!fields.empty()) {
            const auto value = [&](std::size_t index) -> std::string_view {
                return index < fields.size() ? fields[index] : std::string_view{};
            };
            if (fields[0] == "ready") result.ready = farming_snapshot_detail::True(value(1));
            else if (fields[0] == "online") result.online = farming_snapshot_detail::True(value(1));
            else if (fields[0] == "menu") result.menu_applied = farming_snapshot_detail::True(value(1));
            else if (fields[0] == "busy") result.busy = farming_snapshot_detail::True(value(1));
            else if (fields[0] == "message") result.message = std::string(value(1));
            else if (fields[0] == "revision") result.revision = farming_snapshot_detail::Revision(value(1));
            else if (fields[0] == "ack") result.acknowledgement = farming_snapshot_detail::Revision(value(1));
            else if (fields[0] == "counts") {
                result.submitted = farming_snapshot_detail::Integer(value(1));
                result.observed = farming_snapshot_detail::Integer(value(2));
                result.skipped = farming_snapshot_detail::Integer(value(3));
                result.uncertain = farming_snapshot_detail::Integer(value(4));
                result.remaining = farming_snapshot_detail::Integer(value(5));
            } else if (fields[0] == "preview" && fields.size() >= 8) {
                result.preview = {true, std::string(value(1)), std::string(value(2)),
                    farming_snapshot_detail::Integer(value(3)), std::string(value(4)),
                    std::string(value(5)), farming_snapshot_detail::Integer(value(6)),
                    farming_snapshot_detail::Integer(value(7))};
            } else if (fields[0] == "access" && fields.size() >= 3) {
                result.actions.push_back({std::string(value(1)), std::string(value(2))});
            } else if (fields[0] == "crop" && fields.size() >= 4) {
                result.crops.push_back({std::string(value(1)), std::string(value(2)),
                    farming_snapshot_detail::Integer(value(3))});
            }
        }
        if (end == std::string::npos) break;
        start = end + 1;
    }
    return result;
}

inline std::string FarmingActionReason(const FarmingSnapshot& snapshot,
                                       std::string_view action) {
    for (const auto& entry : snapshot.actions) {
        if (entry.action == action) return entry.reason;
    }
    return "农业操作状态尚未同步";
}

inline int FarmingPhaseMaximum(const FarmingSnapshot& snapshot,
                               std::string_view target_filter) {
    if (target_filter.empty()) return 31;
    for (const auto& crop : snapshot.crops) {
        if (crop.key == target_filter && crop.ripe_phase > 0)
            return crop.ripe_phase;
    }
    return 31;
}

inline bool FarmingCommandAllowed(std::string_view operation,
                                  std::string_view payload) {
    return payload.size() <= 2048 &&
        (operation == "preview" || operation == "execute" || operation == "cancel");
}

}  // namespace pztrainer::bridge
