#pragma once

#include "game/player/actionParameterBinding.h"

#include "game/weapons/playerCombatState.h"
#include "game/gameEnemyEffectActions.h"

namespace sead {
class Heap;
}

namespace game::ai {

struct WeaponActionClass;

class ExecutePlayerChargeAttack : public ActionParameterNode {
public:
    static ExecutePlayerChargeAttack* create(sead::Heap* heap);
    void updateSpinAttack();
    const WeaponActionClass* classDescriptor() const;
    void requestChargeAction(uint64_t slot, const sead::SafeString& name);
    bool getChargeVectors(sead::Vector3f* first, sead::Vector3f* second);
    void setChargeValue1778(uint64_t value);
    void setChargeValue1780(uint64_t value);
    void setChargeValue177c(uint64_t value);
    bool matchesActionName(const sead::SafeString& name);
    void applyChargeVelocity(const sead::Vector3f& velocity, bool scale);
    void applyChargeSpeed(float speed);
    const CombatActionFlags* currentActionFlags();
    bool checkChargeAction();
    bool hasNegativeChargeInput();
    void finishCharge();
    uint32_t chargeValue177c();
    uint32_t chargeValue1780();
    uint32_t chargeValue1778();
    void destroy();

private:
    uint64_t mChargeState;
    EnemyEffectHandle mChargeEffect;
};
static_assert(sizeof(ExecutePlayerChargeAttack) == 0x38);

}  // namespace game::ai
