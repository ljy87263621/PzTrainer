#include "ui/vehicle/vehicle_control_page.hpp"

#include <imgui.h>
#include "ui/components.hpp"
#include "ui/controls/action_controls.hpp"
#include "ui/controls/card_layout.hpp"
#include "ui/extensions/extension_controls.hpp"

namespace pztrainer::ui {
void DrawVehicleControlPage() {
    using namespace extensions;
    if (!cards::BeginColumns("VehicleControlCards")) return;
    cards::BeginSection("Driving", "驾驶辅助");
    Toggle("驾驶时保持引擎运行", 512);
    Toggle("车辆无碰撞 / 即停", 1024);
    controls::Hint("驾驶辅助仅在单机存档生效。使用方向键或手柄，打开菜单或输入文字时停止移动。无碰撞模式不支持拖挂车辆。");
    components::EndCard();
    Status();

    ImGui::TableSetColumnIndex(1);
    cards::BeginSection("VehicleMaintenance", "车辆维护");
    controls::Hint("目标为当前乘坐车辆；未乘车时选择同层 20 格内最近的已加载车辆。");
    controls::Hint("启动和传送只在单机可用。主持或管理员需有机械调试权限才能申请维修和加油，结果以服务器回传为准。");
    Action("启动引擎", "vehicle_start");
    Action("修复车辆", "vehicle_repair");
    Action("加满汽油", "vehicle_fuel");
    Action("传送到车辆旁空地", "vehicle_teleport");
    components::EndCard();
    cards::EndColumns();
}
}  // namespace pztrainer::ui
