#include "game/weapons/ExecuteBombFlowerChainExplosionManager.h"

#include "game/weapons/weaponActionClass.h"

void operator delete(void*, sead::size_t) noexcept;

namespace game::ai {

extern "C" void detachBombChain(BombFlowerChain*, BombFlowerChain***);

extern "C" {
extern long long gExecuteBombFlowerChainExplosionManagerClassGuard;
extern WeaponActionClass gExecuteBombFlowerChainExplosionManagerClass;
extern const void* const* const gExecuteBombFlowerChainExplosionManagerClassMethods;
}

extern "C" const char weaponDefermentFrameKey[];
extern "C" const char weaponSuccessSameTimeExplodeNumKey[];

void ExecuteBombFlowerChainExplosionManager::bindParameters() {
    bindIntInput(sead::SafeString(weaponDefermentFrameKey), mDefermentFrame);
    bindIntInput(sead::SafeString(weaponSuccessSameTimeExplodeNumKey), mSuccessSameTimeExplodeNum);
}

const WeaponActionClass* ExecuteBombFlowerChainExplosionManager::classDescriptor() const {
    initializeWeaponClass(gExecuteBombFlowerChainExplosionManagerClassGuard, [] {
        gExecuteBombFlowerChainExplosionManagerClass.methods = gExecuteBombFlowerChainExplosionManagerClassMethods + 2;
    });
    return &gExecuteBombFlowerChainExplosionManagerClass;
}

void ExecuteBombFlowerChainExplosionManager::finishChain() {
    auto* slot = &mChain;
    if (mChain) [[unlikely]]
        detachBombChain(mChain, &slot);
    mChainCount = 0;
    mChain = nullptr;
}

extern "C" const void* const bombChainManagerMethods[];
extern "C" void releaseBombChain(BombFlowerChain*);
extern "C" void destroyWeaponNodeBase(void*);

void ExecuteBombFlowerChainExplosionManager::finalize() {
    const auto* methods = bombChainManagerMethods;
    __builtin_memcpy(this, &methods, sizeof(methods));
    if (mChain) [[unlikely]]
        releaseBombChain(mChain);
    destroyWeaponNodeBase(this);
}

void ExecuteBombFlowerChainExplosionManager::destroy() {
    finalize();
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::ai
