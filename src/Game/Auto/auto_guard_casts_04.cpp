#include "game/cls/autoGuardCasts04.h"

extern "C" {
extern long long ggame_ai__QueryIsBrainVerbAttributeOnClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QueryIsBrainVerbAttributeOnClass;
extern const void* const* const ggame_ai__QueryIsBrainVerbAttributeOnClassMethods;
void* castNode_8063d8e0(void* node, const ::game::cls::ClassDescriptor* requested);
extern long long ggame_ai__QueryIsExistBottleItemInPouchClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QueryIsExistBottleItemInPouchClass;
extern const void* const* const ggame_ai__QueryIsExistBottleItemInPouchClassMethods;
extern long long ggame_ai__QueryIsFairyClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QueryIsFairyClass;
extern const void* const* const ggame_ai__QueryIsFairyClassMethods;
extern long long ggame_ai__QueryIsNeedControllerRumbleForRollingRockClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QueryIsNeedControllerRumbleForRollingRockClass;
extern const void* const* const ggame_ai__QueryIsNeedControllerRumbleForRollingRockClassMethods;
extern long long ggame_ai__QueryIsRecoverHeartOrMpActorClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QueryIsRecoverHeartOrMpActorClass;
extern const void* const* const ggame_ai__QueryIsRecoverHeartOrMpActorClassMethods;
extern long long ggame_ai__QueryIsRequestLoseRunningRaceAfterBancChangedClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QueryIsRequestLoseRunningRaceAfterBancChangedClass;
extern const void* const* const ggame_ai__QueryIsRequestLoseRunningRaceAfterBancChangedClassMethods;
extern long long ggame_ai__QueryIsRequestVanishExchangeItemAfterBancChangedClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QueryIsRequestVanishExchangeItemAfterBancChangedClass;
extern const void* const* const ggame_ai__QueryIsRequestVanishExchangeItemAfterBancChangedClassMethods;
extern long long ggame_ai__QueryIsRupeeClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QueryIsRupeeClass;
extern const void* const* const ggame_ai__QueryIsRupeeClassMethods;
extern long long ggame_ai__QueryIsSmallKeyClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QueryIsSmallKeyClass;
extern const void* const* const ggame_ai__QueryIsSmallKeyClassMethods;
extern long long ggame_ai__QueryPhysicsHasContactWithinAnyLayerClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QueryPhysicsHasContactWithinAnyLayerClass;
extern const void* const* const ggame_ai__QueryPhysicsHasContactWithinAnyLayerClassMethods;
extern long long ggame_ai__QueryPouchContentGetTypeClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QueryPouchContentGetTypeClass;
extern const void* const* const ggame_ai__QueryPouchContentGetTypeClassMethods;
extern long long ggame_ai__QuerySoundIsActiveBgmClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QuerySoundIsActiveBgmClass;
extern const void* const* const ggame_ai__QuerySoundIsActiveBgmClassMethods;
extern long long ggame_ai__QuerySoundIsInGameBgmSuspendClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QuerySoundIsInGameBgmSuspendClass;
extern const void* const* const ggame_ai__QuerySoundIsInGameBgmSuspendClassMethods;
extern long long ggame_ai__QuerySoundIsPlayableEventBGMPlayingClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QuerySoundIsPlayableEventBGMPlayingClass;
extern const void* const* const ggame_ai__QuerySoundIsPlayableEventBGMPlayingClassMethods;
extern long long ggame_ai__QueryTargetGetTargetAffiliationClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QueryTargetGetTargetAffiliationClass;
extern const void* const* const ggame_ai__QueryTargetGetTargetAffiliationClassMethods;
extern long long ggame_ai__QueryTargetIsGuardingClassGuard;
extern ::game::cls::ClassDescriptor ggame_ai__QueryTargetIsGuardingClass;
extern const void* const* const ggame_ai__QueryTargetIsGuardingClassMethods;
}

namespace game::ai {
[[gnu::noinline]] void* QueryIsBrainVerbAttributeOn::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QueryIsBrainVerbAttributeOnClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QueryIsBrainVerbAttributeOnClassGuard)) {
            ggame_ai__QueryIsBrainVerbAttributeOnClass.methods = ggame_ai__QueryIsBrainVerbAttributeOnClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QueryIsBrainVerbAttributeOnClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QueryIsBrainVerbAttributeOnClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QueryIsExistBottleItemInPouch::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QueryIsExistBottleItemInPouchClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QueryIsExistBottleItemInPouchClassGuard)) {
            ggame_ai__QueryIsExistBottleItemInPouchClass.methods = ggame_ai__QueryIsExistBottleItemInPouchClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QueryIsExistBottleItemInPouchClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QueryIsExistBottleItemInPouchClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QueryIsFairy::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QueryIsFairyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QueryIsFairyClassGuard)) {
            ggame_ai__QueryIsFairyClass.methods = ggame_ai__QueryIsFairyClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QueryIsFairyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QueryIsFairyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QueryIsNeedControllerRumbleForRollingRock::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QueryIsNeedControllerRumbleForRollingRockClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QueryIsNeedControllerRumbleForRollingRockClassGuard)) {
            ggame_ai__QueryIsNeedControllerRumbleForRollingRockClass.methods = ggame_ai__QueryIsNeedControllerRumbleForRollingRockClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QueryIsNeedControllerRumbleForRollingRockClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QueryIsNeedControllerRumbleForRollingRockClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QueryIsRecoverHeartOrMpActor::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QueryIsRecoverHeartOrMpActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QueryIsRecoverHeartOrMpActorClassGuard)) {
            ggame_ai__QueryIsRecoverHeartOrMpActorClass.methods = ggame_ai__QueryIsRecoverHeartOrMpActorClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QueryIsRecoverHeartOrMpActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QueryIsRecoverHeartOrMpActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QueryIsRequestLoseRunningRaceAfterBancChanged::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QueryIsRequestLoseRunningRaceAfterBancChangedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QueryIsRequestLoseRunningRaceAfterBancChangedClassGuard)) {
            ggame_ai__QueryIsRequestLoseRunningRaceAfterBancChangedClass.methods = ggame_ai__QueryIsRequestLoseRunningRaceAfterBancChangedClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QueryIsRequestLoseRunningRaceAfterBancChangedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QueryIsRequestLoseRunningRaceAfterBancChangedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QueryIsRequestVanishExchangeItemAfterBancChanged::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QueryIsRequestVanishExchangeItemAfterBancChangedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QueryIsRequestVanishExchangeItemAfterBancChangedClassGuard)) {
            ggame_ai__QueryIsRequestVanishExchangeItemAfterBancChangedClass.methods = ggame_ai__QueryIsRequestVanishExchangeItemAfterBancChangedClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QueryIsRequestVanishExchangeItemAfterBancChangedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QueryIsRequestVanishExchangeItemAfterBancChangedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QueryIsRupee::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QueryIsRupeeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QueryIsRupeeClassGuard)) {
            ggame_ai__QueryIsRupeeClass.methods = ggame_ai__QueryIsRupeeClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QueryIsRupeeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QueryIsRupeeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QueryIsSmallKey::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QueryIsSmallKeyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QueryIsSmallKeyClassGuard)) {
            ggame_ai__QueryIsSmallKeyClass.methods = ggame_ai__QueryIsSmallKeyClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QueryIsSmallKeyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QueryIsSmallKeyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QueryPhysicsHasContactWithinAnyLayer::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QueryPhysicsHasContactWithinAnyLayerClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QueryPhysicsHasContactWithinAnyLayerClassGuard)) {
            ggame_ai__QueryPhysicsHasContactWithinAnyLayerClass.methods = ggame_ai__QueryPhysicsHasContactWithinAnyLayerClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QueryPhysicsHasContactWithinAnyLayerClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QueryPhysicsHasContactWithinAnyLayerClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QueryPouchContentGetType::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QueryPouchContentGetTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QueryPouchContentGetTypeClassGuard)) {
            ggame_ai__QueryPouchContentGetTypeClass.methods = ggame_ai__QueryPouchContentGetTypeClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QueryPouchContentGetTypeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QueryPouchContentGetTypeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QuerySoundIsActiveBgm::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QuerySoundIsActiveBgmClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QuerySoundIsActiveBgmClassGuard)) {
            ggame_ai__QuerySoundIsActiveBgmClass.methods = ggame_ai__QuerySoundIsActiveBgmClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QuerySoundIsActiveBgmClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QuerySoundIsActiveBgmClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QuerySoundIsInGameBgmSuspend::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QuerySoundIsInGameBgmSuspendClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QuerySoundIsInGameBgmSuspendClassGuard)) {
            ggame_ai__QuerySoundIsInGameBgmSuspendClass.methods = ggame_ai__QuerySoundIsInGameBgmSuspendClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QuerySoundIsInGameBgmSuspendClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QuerySoundIsInGameBgmSuspendClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QuerySoundIsPlayableEventBGMPlaying::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QuerySoundIsPlayableEventBGMPlayingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QuerySoundIsPlayableEventBGMPlayingClassGuard)) {
            ggame_ai__QuerySoundIsPlayableEventBGMPlayingClass.methods = ggame_ai__QuerySoundIsPlayableEventBGMPlayingClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QuerySoundIsPlayableEventBGMPlayingClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QuerySoundIsPlayableEventBGMPlayingClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QueryTargetGetTargetAffiliation::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QueryTargetGetTargetAffiliationClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QueryTargetGetTargetAffiliationClassGuard)) {
            ggame_ai__QueryTargetGetTargetAffiliationClass.methods = ggame_ai__QueryTargetGetTargetAffiliationClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QueryTargetGetTargetAffiliationClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QueryTargetGetTargetAffiliationClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai

namespace game::ai {
[[gnu::noinline]] void* QueryTargetIsGuarding::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_ai__QueryTargetIsGuardingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&ggame_ai__QueryTargetIsGuardingClassGuard)) {
            ggame_ai__QueryTargetIsGuardingClass.methods = ggame_ai__QueryTargetIsGuardingClassMethods + 2;
            __cxa_guard_release(&ggame_ai__QueryTargetIsGuardingClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_ai__QueryTargetIsGuardingClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}
}  // namespace game::ai
