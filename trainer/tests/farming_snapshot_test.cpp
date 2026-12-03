#include <cassert>
#include <string>

#include "bridge/farming_snapshot.hpp"

int main() {
    const auto status = pztrainer::bridge::ParseFarmingSnapshot(
        "等待服务器同步\x1dready\t1\nonline\t1\nmenu\t0\nbusy\t1\n"
        "revision\t29\nack\t7\ncounts\t2\t1\t3\t1\t4\n"
        "preview\ttok-9\tstage\t3\tCarrots\tTomato\t4\t7\n"
        "access\tplow\t\naccess\tseed\t安全模式已开启\n"
        "crop\tCarrots\t胡萝卜\t7\n");

    assert(status.ready);
    assert(status.online);
    assert(!status.menu_applied);
    assert(status.busy);
    assert(status.message == "等待服务器同步");
    assert(status.revision == 29);
    assert(status.acknowledgement == 7);
    assert(status.submitted == 2 && status.observed == 1);
    assert(status.skipped == 3 && status.uncertain == 1 && status.remaining == 4);
    assert(status.preview.valid && status.preview.token == "tok-9");
    assert(status.preview.action == "stage" && status.preview.radius == 3);
    assert(status.preview.crop == "Carrots" && status.preview.filter == "Tomato");
    assert(status.preview.phase == 4 && status.preview.target_count == 7);
    assert(pztrainer::bridge::FarmingActionReason(status, "plow").empty());
    assert(pztrainer::bridge::FarmingActionReason(status, "seed") == "安全模式已开启");
    assert(pztrainer::bridge::FarmingActionReason(status, "missing") == "农业操作状态尚未同步");
    assert(pztrainer::bridge::FarmingCommandAllowed("preview", "seed\t3"));
    assert(pztrainer::bridge::FarmingCommandAllowed("cancel", ""));
    assert(!pztrainer::bridge::FarmingCommandAllowed("executeNow", ""));
    assert(!pztrainer::bridge::FarmingCommandAllowed("preview", std::string(2049, 'x')));

    pztrainer::bridge::FarmingSnapshot phases;
    phases.crops = {{"Carrots", "胡萝卜", 7}, {"Tomato", "番茄", 8}};
    assert(pztrainer::bridge::FarmingPhaseMaximum(phases, "Tomato") == 8);
    assert(pztrainer::bridge::FarmingPhaseMaximum(phases, "") == 31);
    assert(pztrainer::bridge::FarmingPhaseMaximum(phases, "missing") == 31);
}
