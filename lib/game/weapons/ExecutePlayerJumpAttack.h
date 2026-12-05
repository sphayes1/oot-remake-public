#pragma once

#include "game/player/actionParameterBinding.h"

#include "game/weapons/playerCombatState.h"

namespace game::ai {

struct WeaponActionClass;

class ExecutePlayerJumpAttack {
public:
    bool canUseJumpAttack();
    void requestJumpEnd();
    void requestJumpAttack();
    const WeaponActionClass* classDescriptor() const;
    void getJumpDirection(sead::Vector3f& direction);
    float jumpPhysicsValue();
    bool isJumpModeActive();
    bool hasPrimaryActionFlag(int bit);
    bool hasSecondaryActionFlag(int bit);
    bool hasJumpInput(unsigned bit);
    bool isActionModeThree();
    bool isWeaponModeSeven();
    float jumpAttackValue();
    void destroy();

private:
    void* mVtable;
    CombatContext* mContext;
    uint8_t mNodeState[0x10];
    PlayerCombatState* player() const { return mContext->graph->actor->controller->player; }
    uint8_t mActionState[0x50];
};
static_assert(sizeof(ExecutePlayerJumpAttack) == 0x70);

}  // namespace game::ai
