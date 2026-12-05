#include "game/weapons/ExecuteHammerDropControl.h"

#include "game/weapons/weaponActionClass.h"

void operator delete(void*, sead::size_t) noexcept;

namespace game::ai {

extern "C" {
extern long long gExecuteHammerDropControlClassGuard;
extern WeaponActionClass gExecuteHammerDropControlClass;
extern const void* const* const gExecuteHammerDropControlClassMethods;
}

extern "C" const char weaponIsHitDelayFrameKey[];
extern "C" const char weaponIsHitEffectiveAttackKey[];
extern "C" const char weaponIsHitEffectiveAttackAfterDelayFrameKey[];
extern "C" const char weaponCurrentStateKey[];
extern "C" void destroyWeaponNodeBase(void* node);

void ExecuteHammerDropControl::bindParameters() {
    bindFloatInput(sead::SafeString(weaponIsHitDelayFrameKey), mIsHitDelayFrame);
    bindBoolOutput(sead::SafeString(weaponIsHitEffectiveAttackKey), mIsHitEffectiveAttack);
    bindBoolOutput(sead::SafeString(weaponIsHitEffectiveAttackAfterDelayFrameKey), mIsHitEffectiveAttackAfterDelayFrame);
    bindIntOutput(sead::SafeString(weaponCurrentStateKey), mCurrentState);
}

void ExecuteHammerDropControl::destroy() {
    destroyWeaponNodeBase(this);
    ::operator delete(this, sizeof(*this));
}

const WeaponActionClass* ExecuteHammerDropControl::classDescriptor() const {
    initializeWeaponClass(gExecuteHammerDropControlClassGuard, [] {
        gExecuteHammerDropControlClass.methods = gExecuteHammerDropControlClassMethods + 2;
    });
    return &gExecuteHammerDropControlClass;
}

}  // namespace game::ai
