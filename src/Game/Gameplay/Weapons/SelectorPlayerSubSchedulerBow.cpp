#include "game/weapons/SelectorPlayerSubSchedulerBow.h"
#include "game/weapons/weaponNodeFactory.h"

#include "game/weapons/weaponActionClass.h"

void operator delete(void*, sead::size_t) noexcept;

namespace game::ai {

extern "C" {
extern long long gSelectorPlayerSubSchedulerBowClassGuard;
extern WeaponActionClass gSelectorPlayerSubSchedulerBowClass;
extern const void* const gSelectorPlayerSubSchedulerBowClassMethods[];
}

extern "C" const char weaponBowKey[];
extern "C" const char weaponNoneKey[];
extern "C" const char weaponDrawnKey[];
extern "C" const char weaponSheathedKey[];
extern "C" const char weaponLiftKey[];
extern "C" const char weaponHoldItemKey[];
extern "C" void destroyWeaponNodeBase(void* node);

void SelectorPlayerSubSchedulerBow::bindChildren() {
    mChildren.bow = findChildIndex(sead::SafeString(weaponBowKey));
    mChildren.none = findChildIndex(sead::SafeString(weaponNoneKey));
    mChildren.drawn = findChildIndex(sead::SafeString(weaponDrawnKey));
    mChildren.sheathed = findChildIndex(sead::SafeString(weaponSheathedKey));
    mChildren.lift = findChildIndex(sead::SafeString(weaponLiftKey));
    mChildren.holdItem = findChildIndex(sead::SafeString(weaponHoldItemKey));
}

void SelectorPlayerSubSchedulerBow::destroy() {
    destroyWeaponNodeBase(this);
    ::operator delete(this, sizeof(*this));
}

const WeaponActionClass* SelectorPlayerSubSchedulerBow::classDescriptor() const {
    initializeWeaponClass(gSelectorPlayerSubSchedulerBowClassGuard, [] {
        gSelectorPlayerSubSchedulerBowClass.methods = gSelectorPlayerSubSchedulerBowClassMethods;
    });
    return &gSelectorPlayerSubSchedulerBowClass;
}

extern "C" const void* const selectorPlayerSubSchedulerBowMethods[];

SelectorPlayerSubSchedulerBow* SelectorPlayerSubSchedulerBow::create(sead::Heap* heap) {
    return createWeaponSelector(heap, &SelectorPlayerSubSchedulerBow::mChildren,
                                selectorPlayerSubSchedulerBowMethods);
}

}  // namespace game::ai
