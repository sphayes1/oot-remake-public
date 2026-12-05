#include "game/weapons/ExecuteSetBoomerangLinearVelocityLockOn.h"

#include "game/weapons/weaponActionClass.h"

void operator delete(void*, sead::size_t) noexcept;

namespace game::ai {

extern "C" {
extern long long gExecuteSetBoomerangLinearVelocityLockOnClassGuard;
extern WeaponActionClass gExecuteSetBoomerangLinearVelocityLockOnClass;
extern const void* const* const gExecuteSetBoomerangLinearVelocityLockOnClassMethods;
}

extern "C" const char weaponSpeedKey[];
extern "C" const char weaponShootRadKey[];
extern "C" const char weaponRotateRateKey[];
extern "C" const char weaponLockOnTargetActorLinkKey[];
extern "C" const char weaponIsThroughGroundKey[];

void ExecuteSetBoomerangLinearVelocityLockOn::bindParameters() {
    bindFloatInput(sead::SafeString(weaponSpeedKey), mSpeed);
    bindFloatInput(sead::SafeString(weaponShootRadKey), mShootRad);
    bindFloatInput(sead::SafeString(weaponRotateRateKey), mRotateRate);
    bindObjectInput(sead::SafeString(weaponLockOnTargetActorLinkKey), mLockOnTargetActorLink);
    bindBoolOutput(sead::SafeString(weaponIsThroughGroundKey), mIsThroughGround);
}

const WeaponActionClass* ExecuteSetBoomerangLinearVelocityLockOn::classDescriptor() const {
    initializeWeaponClass(gExecuteSetBoomerangLinearVelocityLockOnClassGuard, [] {
        gExecuteSetBoomerangLinearVelocityLockOnClass.methods = gExecuteSetBoomerangLinearVelocityLockOnClassMethods + 2;
    });
    return &gExecuteSetBoomerangLinearVelocityLockOnClass;
}

struct BoomerangActionTable;
struct BoomerangComponents { uint8_t state[0x408]; BoomerangActionTable* actionTable; };
struct BoomerangActor { uint8_t state[0x270]; BoomerangComponents* components; };
struct BoomerangGraph { uint8_t state[0x1f0]; BoomerangActor* actor; };
struct BoomerangContext { uint8_t state[8]; BoomerangGraph* graph; };
extern "C" const uint32_t boomerangFlightActionKey;
extern "C" void markBoomerangAction(BoomerangActionTable*, const uint32_t&);

void ExecuteSetBoomerangLinearVelocityLockOn::finishFlight() {
    BoomerangContext* context;
    __builtin_memcpy(&context, reinterpret_cast<const uint8_t*>(this) + 8, sizeof(context));
    markBoomerangAction(context->graph->actor->components->actionTable, boomerangFlightActionKey);
}

extern "C" const void* const lockOnVelocityMethods[];
extern "C" const void* const flightLinkVtable[];
extern "C" void finalizeFlightLink(void*);
extern "C" void destroyWeaponNodeBase(void*);

void ExecuteSetBoomerangLinearVelocityLockOn::finalize() {
    const auto* methods = lockOnVelocityMethods;
    __builtin_memcpy(this, &methods, sizeof(methods));
    mFlightLink.methods = flightLinkVtable + 2;
    finalizeFlightLink(&mFlightLink);
    destroyWeaponNodeBase(this);
}

void ExecuteSetBoomerangLinearVelocityLockOn::destroy() {
    finalize();
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::ai
