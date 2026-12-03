#pragma once

#include "bridge/game_snapshot.hpp"

namespace pztrainer::ui {

void DrawPienzPage(const bridge::FrameSnapshot& frame);
bool IsPlayerListOverlayOpen();
void DrawPlayerListOverlay(const bridge::FrameSnapshot& frame);

}  // namespace pztrainer::ui
