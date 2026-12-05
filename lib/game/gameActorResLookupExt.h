#pragma once

#include "game/gameActorResOwner.h"

namespace game {

struct ResOwnerSlotExt {
    static const uint8_t* lookupSecondarySlot(const ResOwner* owner, int32_t index);
};

}  // namespace game
