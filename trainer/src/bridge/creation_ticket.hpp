#pragma once
#include <charconv>
#include <cstdint>
#include <string>

namespace pztrainer::bridge {
inline bool BuildCreationTicket(const std::string& epoch, const std::string& payload, std::string& result) {
    if (epoch.empty() || epoch.size()>19) return false;
    for (char c:epoch) if (c<'0' || c>'9') return false;
    std::int64_t number=0;
    const auto parsed=std::from_chars(epoch.data(),epoch.data()+epoch.size(),number);
    if (parsed.ec!=std::errc{} || parsed.ptr!=epoch.data()+epoch.size() || number<=0) return false;
    result=epoch+'\x1f'+payload;
    return true;
}
}
