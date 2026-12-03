#pragma once

namespace pztrainer::bridge {

// PacketTypes.PacketAuthorization authorizes SyncPlayerStats from the
// connection role, with an explicit coop-host bypass. IsoPlayer.role is a
// client-side mirror and cannot authorize that restricted packet by itself.
// GameClient.sendChangedPlayerStats is the vanilla indirect compatibility route
// used when this capability is absent; the server remains authoritative for the
// resulting values.
inline bool HasBodyStatsCapability(bool connection_role, bool coop_host) {
    return connection_role || coop_host;
}

inline bool HasClientBodyStatsCapability(bool player_role,
                                         bool connection_role,
                                         bool coop_host) {
    return player_role || connection_role || coop_host;
}

}  // namespace pztrainer::bridge
