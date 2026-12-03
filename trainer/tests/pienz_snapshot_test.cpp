#include "bridge/pienz_snapshot.hpp"
#include <cassert>

int main() {
    using namespace pztrainer::bridge;
    auto tasks = ParsePienzTasks("build\t1\tWAITING\t250\t服务器待确认\ninvalid\n");
    assert(tasks.size() == 1 && tasks[0].progress == 250);
    assert(ParsePienzTasks("x\ty\tz\t1001\td\n").empty());
    assert(ParsePienzTasks("x\ty\tz\t10x\td\n").empty());
    auto players = ParsePienzPlayers("4\tAlice\tadmin\t1\t1\t10\t20\t0\t5\t3\t4\tMAP\t12000\t1\n");
    assert(players.size() == 1 && players[0].admin && players[0].stale);
    assert(players[0].age_ms == 12000 && players[0].direction_y == 4);
    assert(ParsePienzPlayers("4\tA\tuser\t0\t1\tnan\t0\t0\t0\t0\t0\tMAP\t0\t0\n").empty());
    assert(ParsePienzPlayers("4\tA\tuser\t0\t1\t0\t0\t0\t0\t0\t0\tMAP\t-1\t0\n").empty());
}
