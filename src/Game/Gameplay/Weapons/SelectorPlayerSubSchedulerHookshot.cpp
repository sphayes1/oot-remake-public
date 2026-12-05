#include "game/weapons/SelectorPlayerSubSchedulerHookshot.h"
#include "game/weapons/weaponNodeFactory.h"

#include "game/weapons/weaponActionClass.h"

void operator delete(void*, sead::size_t) noexcept;

namespace game::ai {

extern "C" {
extern long long gSelectorPlayerSubSchedulerHookshotClassGuard;
extern WeaponActionClass gSelectorPlayerSubSchedulerHookshotClass;
extern const void* const* const gSelectorPlayerSubSchedulerHookshotClassMethods;
}

extern "C" const char weaponHookshotKey[];
extern "C" const char weaponNoneKey[];
extern "C" const char weaponDrawnKey[];
extern "C" const char weaponSheathedKey[];
extern "C" const char weaponBowKey[];
extern "C" const char weaponLiftKey[];
extern "C" const char weaponHoldItemKey[];
extern "C" void destroyWeaponNodeBase(void* node);

void SelectorPlayerSubSchedulerHookshot::bindChildren() {
    mChildren.hookshot = findChildIndex(sead::SafeString(weaponHookshotKey));
    mChildren.none = findChildIndex(sead::SafeString(weaponNoneKey));
    mChildren.drawn = findChildIndex(sead::SafeString(weaponDrawnKey));
    mChildren.sheathed = findChildIndex(sead::SafeString(weaponSheathedKey));
    mChildren.bow = findChildIndex(sead::SafeString(weaponBowKey));
    mChildren.lift = findChildIndex(sead::SafeString(weaponLiftKey));
    mChildren.holdItem = findChildIndex(sead::SafeString(weaponHoldItemKey));
}

void SelectorPlayerSubSchedulerHookshot::destroy() {
    destroyWeaponNodeBase(this);
    ::operator delete(this, sizeof(*this));
}

const WeaponActionClass* SelectorPlayerSubSchedulerHookshot::classDescriptor() const {
    initializeWeaponClass(gSelectorPlayerSubSchedulerHookshotClassGuard, [] {
        gSelectorPlayerSubSchedulerHookshotClass.methods = gSelectorPlayerSubSchedulerHookshotClassMethods + 2;
    });
    return &gSelectorPlayerSubSchedulerHookshotClass;
}

extern "C" const void* const selectorPlayerSubSchedulerHookshotMethods[];

SelectorPlayerSubSchedulerHookshot* SelectorPlayerSubSchedulerHookshot::create(sead::Heap* heap) {
    return createWeaponSelector(heap, &SelectorPlayerSubSchedulerHookshot::mChildren,
                                selectorPlayerSubSchedulerHookshotMethods);
}

}  // namespace game::ai
