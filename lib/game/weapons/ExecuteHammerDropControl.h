#pragma once

#include "game/ai/gameTypedParameterNode.h"

namespace game::ai {

struct WeaponActionClass;

class ExecuteHammerDropControl : public TypedParameterNode {
public:
    const WeaponActionClass* classDescriptor() const;
    void bindParameters();
    void destroy();

private:
    uint8_t mDropState[0x20];
    ParamPtr<float> mIsHitDelayFrame;
    ParamPtr<bool> mIsHitEffectiveAttack;
    ParamPtr<bool> mIsHitEffectiveAttackAfterDelayFrame;
    ParamPtr<int32_t> mCurrentState;
};
static_assert(sizeof(ExecuteHammerDropControl) == 0x60);

}  // namespace game::ai
