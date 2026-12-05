#pragma once

#include <stdint.h>

namespace game {

class MinigameMgr {
public:
    // Outputs the first active minigame's key and associated value.
    bool getActiveMinigame(uint32_t& key, uint32_t& value) const;
};

}  // namespace game
