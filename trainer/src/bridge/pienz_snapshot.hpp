#pragma once
#include "bridge/extension_bridge.hpp"
#include <array>
#include <charconv>
#include <cmath>
#include <string_view>

namespace pztrainer::bridge {
namespace pienz_snapshot_detail {
template <std::size_t Count> bool Fields(std::string_view line, std::array<std::string_view, Count>& fields) {
    for (std::size_t i = 0; i < Count; ++i) {
        const auto end = line.find('\t');
        fields[i] = line.substr(0, end);
        if (fields[i].size() > 4096) return false;
        for (unsigned char c : fields[i]) if (c < 32 || c == 127) return false;
        if (i + 1 == Count) return end == std::string_view::npos;
        if (end == std::string_view::npos) return false;
        line.remove_prefix(end + 1);
    }
    return false;
}
template <typename T> bool Number(std::string_view text, T& value) {
    auto [end, error] = std::from_chars(text.data(), text.data() + text.size(), value);
    return error == std::errc{} && end == text.data() + text.size();
}
template <typename Fn> void Lines(std::string_view input, Fn visitor) {
    if (input.size() > 2'000'000) return;
    for (int i = 0; !input.empty() && i < 1024; ++i) {
        auto end = input.find('\n');
        visitor(input.substr(0, end));
        if (end == std::string_view::npos) break;
        input.remove_prefix(end + 1);
    }
}
}

inline std::vector<PienzTaskStatus> ParsePienzTasks(std::string_view text) {
    using namespace pienz_snapshot_detail;
    std::vector<PienzTaskStatus> result;
    Lines(text, [&](std::string_view line) {
        std::array<std::string_view, 5> f;
        int progress;
        if (!Fields(line, f) || f[0].empty() || !Number(f[3], progress) || progress < 0 || progress > 1000) return;
        result.push_back({std::string(f[0]), std::string(f[1]), std::string(f[2]), progress, std::string(f[4])});
    });
    return result;
}

inline std::vector<PienzPlayerEntry> ParsePienzPlayers(std::string_view text) {
    using namespace pienz_snapshot_detail;
    std::vector<PienzPlayerEntry> result;
    Lines(text, [&](std::string_view line) {
        if (result.size() >= 512) return;
        std::array<std::string_view, 14> f;
        PienzPlayerEntry p;
        int admin, valid, stale;
        if (!Fields(line, f) || !Number(f[0], p.online_id) || !Number(f[3], admin) || !Number(f[4], valid)
            || !Number(f[5], p.world_x) || !Number(f[6], p.world_y) || !Number(f[7], p.world_z)
            || !Number(f[8], p.distance) || !Number(f[9], p.direction_x) || !Number(f[10], p.direction_y)
            || !Number(f[12], p.age_ms) || !Number(f[13], stale) || p.age_ms < 0
            || admin < 0 || admin > 1 || valid < 0 || valid > 1 || stale < 0 || stale > 1) return;
        for (float value : {p.world_x, p.world_y, p.world_z, p.distance, p.direction_x, p.direction_y})
            if (!std::isfinite(value)) return;
        if (p.distance < 0) return;
        p.name = f[1]; p.role = f[2]; p.source = f[11];
        p.admin = admin != 0; p.has_position = valid != 0; p.stale = stale != 0;
        result.push_back(std::move(p));
    });
    return result;
}
}
