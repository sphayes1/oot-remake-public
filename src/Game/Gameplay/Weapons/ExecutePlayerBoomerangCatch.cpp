#include "game/weapons/ExecutePlayerBoomerangCatch.h"

#include "game/weapons/weaponActionClass.h"

void operator delete(void*, sead::size_t) noexcept;

namespace game::ai {

extern "C" {
extern long long gExecutePlayerBoomerangCatchClassGuard;
extern WeaponActionClass gExecutePlayerBoomerangCatchClass;
extern const void* const* const gExecutePlayerBoomerangCatchClassMethods;
}

extern "C" void updateCatchMotion(ExecutePlayerBoomerangCatch*);
extern "C" void updateCatchPose(ExecutePlayerBoomerangCatch*);
extern "C" void updateCatchState(ExecutePlayerBoomerangCatch*);

extern "C" void destroyWeaponNodeBase(void* node);

void ExecutePlayerBoomerangCatch::destroy() {
    destroyWeaponNodeBase(this);
    ::operator delete(this, sizeof(*this));
}

void ExecutePlayerBoomerangCatch::updateCatch() {
    if (mSkipCatchUpdate) [[likely]]
        return;
    updateCatchMotion(this);
    updateCatchPose(this);
    updateCatchState(this);
}

const WeaponActionClass* ExecutePlayerBoomerangCatch::classDescriptor() const {
    initializeWeaponClass(gExecutePlayerBoomerangCatchClassGuard, [] {
        gExecutePlayerBoomerangCatchClass.methods = gExecutePlayerBoomerangCatchClassMethods + 2;
    });
    return &gExecutePlayerBoomerangCatchClass;
}

}  // namespace game::ai
