#include "game/cls/autoGuardCasts04.h"
#include "game/cls/autoClassDescriptors15.h"
#include "game/cls/autoClassDescriptors17.h"
#include "game/cls/autoClassDescriptors18.h"

extern "C" {
extern long long gQueryIsBrainVerbAttributeOnClassGuard;
extern game::cls::ClassDescriptor gQueryIsBrainVerbAttributeOnClass;
extern const void* const* const gQueryIsBrainVerbAttributeOnClassMethods;
void* castNode_8063d8e0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gQueryIsExistBottleItemInPouchClassGuard;
extern game::cls::ClassDescriptor gQueryIsExistBottleItemInPouchClass;
extern const void* const* const gQueryIsExistBottleItemInPouchClassMethods;
extern long long gQueryIsFairyClassGuard;
extern game::cls::ClassDescriptor gQueryIsFairyClass;
extern const void* const* const gQueryIsFairyClassMethods;
extern long long gQueryIsNeedControllerRumbleForRollingRockClassGuard;
extern game::cls::ClassDescriptor gQueryIsNeedControllerRumbleForRollingRockClass;
extern const void* const* const gQueryIsNeedControllerRumbleForRollingRockClassMethods;
extern long long gQueryIsRecoverHeartOrMpActorClassGuard;
extern game::cls::ClassDescriptor gQueryIsRecoverHeartOrMpActorClass;
extern const void* const* const gQueryIsRecoverHeartOrMpActorClassMethods;
extern long long gQueryIsRequestLoseRunningRaceAfterBancChangedClassGuard;
extern game::cls::ClassDescriptor gQueryIsRequestLoseRunningRaceAfterBancChangedClass;
extern const void* const* const gQueryIsRequestLoseRunningRaceAfterBancChangedClassMethods;
extern long long gQueryIsRequestVanishExchangeItemAfterBancChangedClassGuard;
extern game::cls::ClassDescriptor gQueryIsRequestVanishExchangeItemAfterBancChangedClass;
extern const void* const* const gQueryIsRequestVanishExchangeItemAfterBancChangedClassMethods;
extern long long gQueryIsRupeeClassGuard;
extern game::cls::ClassDescriptor gQueryIsRupeeClass;
extern const void* const* const gQueryIsRupeeClassMethods;
extern long long gQueryIsSmallKeyClassGuard;
extern game::cls::ClassDescriptor gQueryIsSmallKeyClass;
extern const void* const* const gQueryIsSmallKeyClassMethods;
extern long long gQueryPhysicsHasContactWithinAnyLayerClassGuard;
extern game::cls::ClassDescriptor gQueryPhysicsHasContactWithinAnyLayerClass;
extern const void* const* const gQueryPhysicsHasContactWithinAnyLayerClassMethods;
extern long long gQueryPouchContentGetTypeClassGuard;
extern game::cls::ClassDescriptor gQueryPouchContentGetTypeClass;
extern const void* const* const gQueryPouchContentGetTypeClassMethods;
extern long long gQuerySoundIsActiveBgmClassGuard;
extern game::cls::ClassDescriptor gQuerySoundIsActiveBgmClass;
extern const void* const* const gQuerySoundIsActiveBgmClassMethods;
extern long long gQuerySoundIsInGameBgmSuspendClassGuard;
extern game::cls::ClassDescriptor gQuerySoundIsInGameBgmSuspendClass;
extern const void* const* const gQuerySoundIsInGameBgmSuspendClassMethods;
extern long long gQuerySoundIsPlayableEventBGMPlayingClassGuard;
extern game::cls::ClassDescriptor gQuerySoundIsPlayableEventBGMPlayingClass;
extern const void* const* const gQuerySoundIsPlayableEventBGMPlayingClassMethods;
extern long long gQueryTargetGetTargetAffiliationClassGuard;
extern game::cls::ClassDescriptor gQueryTargetGetTargetAffiliationClass;
extern const void* const* const gQueryTargetGetTargetAffiliationClassMethods;
extern long long gQueryTargetIsGuardingClassGuard;
extern game::cls::ClassDescriptor gQueryTargetIsGuardingClass;
extern const void* const* const gQueryTargetIsGuardingClassMethods;
}

namespace game::cls {

[[gnu::noinline]] void* QueryIsBrainVerbAttributeOn::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsBrainVerbAttributeOnClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsBrainVerbAttributeOnClassGuard)) {
            gQueryIsBrainVerbAttributeOnClass.methods = gQueryIsBrainVerbAttributeOnClassMethods + 2;
            __cxa_guard_release(&gQueryIsBrainVerbAttributeOnClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsBrainVerbAttributeOnClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsExistBottleItemInPouch::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsExistBottleItemInPouchClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsExistBottleItemInPouchClassGuard)) {
            gQueryIsExistBottleItemInPouchClass.methods = gQueryIsExistBottleItemInPouchClassMethods + 2;
            __cxa_guard_release(&gQueryIsExistBottleItemInPouchClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsExistBottleItemInPouchClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsFairy::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsFairyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsFairyClassGuard)) {
            gQueryIsFairyClass.methods = gQueryIsFairyClassMethods + 2;
            __cxa_guard_release(&gQueryIsFairyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsFairyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsNeedControllerRumbleForRollingRock::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsNeedControllerRumbleForRollingRockClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsNeedControllerRumbleForRollingRockClassGuard)) {
            gQueryIsNeedControllerRumbleForRollingRockClass.methods = gQueryIsNeedControllerRumbleForRollingRockClassMethods + 2;
            __cxa_guard_release(&gQueryIsNeedControllerRumbleForRollingRockClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsNeedControllerRumbleForRollingRockClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsRecoverHeartOrMpActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsRecoverHeartOrMpActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsRecoverHeartOrMpActorClassGuard)) {
            gQueryIsRecoverHeartOrMpActorClass.methods = gQueryIsRecoverHeartOrMpActorClassMethods + 2;
            __cxa_guard_release(&gQueryIsRecoverHeartOrMpActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsRecoverHeartOrMpActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsRequestLoseRunningRaceAfterBancChanged::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsRequestLoseRunningRaceAfterBancChangedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsRequestLoseRunningRaceAfterBancChangedClassGuard)) {
            gQueryIsRequestLoseRunningRaceAfterBancChangedClass.methods = gQueryIsRequestLoseRunningRaceAfterBancChangedClassMethods + 2;
            __cxa_guard_release(&gQueryIsRequestLoseRunningRaceAfterBancChangedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsRequestLoseRunningRaceAfterBancChangedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsRequestVanishExchangeItemAfterBancChanged::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsRequestVanishExchangeItemAfterBancChangedClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsRequestVanishExchangeItemAfterBancChangedClassGuard)) {
            gQueryIsRequestVanishExchangeItemAfterBancChangedClass.methods = gQueryIsRequestVanishExchangeItemAfterBancChangedClassMethods + 2;
            __cxa_guard_release(&gQueryIsRequestVanishExchangeItemAfterBancChangedClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsRequestVanishExchangeItemAfterBancChangedClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsRupee::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsRupeeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsRupeeClassGuard)) {
            gQueryIsRupeeClass.methods = gQueryIsRupeeClassMethods + 2;
            __cxa_guard_release(&gQueryIsRupeeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsRupeeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryIsSmallKey::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryIsSmallKeyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryIsSmallKeyClassGuard)) {
            gQueryIsSmallKeyClass.methods = gQueryIsSmallKeyClassMethods + 2;
            __cxa_guard_release(&gQueryIsSmallKeyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryIsSmallKeyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPhysicsHasContactWithinAnyLayer::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPhysicsHasContactWithinAnyLayerClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPhysicsHasContactWithinAnyLayerClassGuard)) {
            gQueryPhysicsHasContactWithinAnyLayerClass.methods = gQueryPhysicsHasContactWithinAnyLayerClassMethods + 2;
            __cxa_guard_release(&gQueryPhysicsHasContactWithinAnyLayerClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPhysicsHasContactWithinAnyLayerClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryPouchContentGetType::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryPouchContentGetTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryPouchContentGetTypeClassGuard)) {
            gQueryPouchContentGetTypeClass.methods = gQueryPouchContentGetTypeClassMethods + 2;
            __cxa_guard_release(&gQueryPouchContentGetTypeClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryPouchContentGetTypeClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QuerySoundIsActiveBgm::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQuerySoundIsActiveBgmClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQuerySoundIsActiveBgmClassGuard)) {
            gQuerySoundIsActiveBgmClass.methods = gQuerySoundIsActiveBgmClassMethods + 2;
            __cxa_guard_release(&gQuerySoundIsActiveBgmClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQuerySoundIsActiveBgmClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QuerySoundIsInGameBgmSuspend::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQuerySoundIsInGameBgmSuspendClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQuerySoundIsInGameBgmSuspendClassGuard)) {
            gQuerySoundIsInGameBgmSuspendClass.methods = gQuerySoundIsInGameBgmSuspendClassMethods + 2;
            __cxa_guard_release(&gQuerySoundIsInGameBgmSuspendClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQuerySoundIsInGameBgmSuspendClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QuerySoundIsPlayableEventBGMPlaying::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQuerySoundIsPlayableEventBGMPlayingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQuerySoundIsPlayableEventBGMPlayingClassGuard)) {
            gQuerySoundIsPlayableEventBGMPlayingClass.methods = gQuerySoundIsPlayableEventBGMPlayingClassMethods + 2;
            __cxa_guard_release(&gQuerySoundIsPlayableEventBGMPlayingClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQuerySoundIsPlayableEventBGMPlayingClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryTargetGetTargetAffiliation::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryTargetGetTargetAffiliationClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryTargetGetTargetAffiliationClassGuard)) {
            gQueryTargetGetTargetAffiliationClass.methods = gQueryTargetGetTargetAffiliationClassMethods + 2;
            __cxa_guard_release(&gQueryTargetGetTargetAffiliationClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryTargetGetTargetAffiliationClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryTargetIsGuarding::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryTargetIsGuardingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&gQueryTargetIsGuardingClassGuard)) {
            gQueryTargetIsGuardingClass.methods = gQueryTargetIsGuardingClassMethods + 2;
            __cxa_guard_release(&gQueryTargetIsGuardingClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryTargetIsGuardingClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

}  // namespace game::cls
