#pragma once

#include "game/player/actionParameterBinding.h"

namespace game::ai {

struct WeaponActionClass;

class ExecutePlayerBoomerangCatch : public ActionParameterNode {
public:
    const WeaponActionClass* classDescriptor() const;
    void updateCatch();
    void destroy();

private:
    uint8_t mActionState[0xe8];
    bool mSkipCatchUpdate;
};
static_assert(sizeof(ExecutePlayerBoomerangCatch) == 0x110);

}  // namespace game::ai
