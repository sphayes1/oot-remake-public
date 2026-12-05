#pragma once

#include "game/player/actionParameterBinding.h"

namespace game::ai {

struct WeaponActionClass;

class ExecutePlayerBow : public ActionParameterNode {
public:
    const WeaponActionClass* classDescriptor() const;
    unsigned evaluateDrawState();
    void bindParameters();
    void destroy();

private:
    uint8_t mActionState[0xd8];
    int32_t mDrawPhase;
    int32_t mReleasePhase;
    uint8_t mBowState[0x40];
    ParamPtr<float> mShootStamina;
    ParamPtr<float> mShootStaminaLowGravity;
};
static_assert(sizeof(ExecutePlayerBow) == 0x150);

}  // namespace game::ai
