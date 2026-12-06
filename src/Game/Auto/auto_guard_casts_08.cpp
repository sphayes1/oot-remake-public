#include "game/cls/autoGuardCasts08.h"
#include "game/cls/autoClassDescriptorsPic11.h"

extern "C" {
extern const void* const gMethodTable_84c9dbd8[];
extern const void* const gMethodTable_84ca2258[];
extern long long gActorPosSetting_83c25f20ClassGuard;
extern game::cls::ClassDescriptor gActorPosSetting_83c25f20Class;
void* castNode_809b90b0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gEventOrderActorPosParam_83c27530ClassGuard;
extern game::cls::ClassDescriptor gEventOrderActorPosParam_83c27530Class;
extern long long gNode_83c2a130ClassGuard;
extern game::cls::ClassDescriptor gNode_83c2a130Class;
extern long long gGameDataParams_83c2b280ClassGuard;
extern game::cls::ClassDescriptor gGameDataParams_83c2b280Class;
extern long long gNode_83c2e2e0ClassGuard;
extern game::cls::ClassDescriptor gNode_83c2e2e0Class;
extern long long gNode_83c2f460ClassGuard;
extern game::cls::ClassDescriptor gNode_83c2f460Class;
extern long long gTraverseSetting_83c30b30ClassGuard;
extern game::cls::ClassDescriptor gTraverseSetting_83c30b30Class;
extern long long gInfluenceMapMixtureElementSetting_83c32ba0ClassGuard;
extern game::cls::ClassDescriptor gInfluenceMapMixtureElementSetting_83c32ba0Class;
extern long long gNode_83c34250ClassGuard;
extern game::cls::ClassDescriptor gNode_83c34250Class;
void* castNode_80fdf980(void* node, const game::cls::ClassDescriptor* requested);
extern long long gInfluenceMapMixtureSetting_83c340b0ClassGuard;
extern game::cls::ClassDescriptor gInfluenceMapMixtureSetting_83c340b0Class;
extern long long gAllowStartScriptListElementClassGuard;
extern game::cls::ClassDescriptor gAllowStartScriptListElementClass;
extern long long gCellParam_83c3b5d0ClassGuard;
extern game::cls::ClassDescriptor gCellParam_83c3b5d0Class;
extern long long gTriggerParam_83c3c790ClassGuard;
extern game::cls::ClassDescriptor gTriggerParam_83c3c790Class;
extern long long gNode_83c40760ClassGuard;
extern game::cls::ClassDescriptor gNode_83c40760Class;
extern long long gVolumeCheckParameter_83c42800ClassGuard;
extern game::cls::ClassDescriptor gVolumeCheckParameter_83c42800Class;
extern long long gNode_83c436a0ClassGuard;
extern game::cls::ClassDescriptor gNode_83c436a0Class;
extern long long gPropertyEnumParam_83c43d50ClassGuard;
extern game::cls::ClassDescriptor gPropertyEnumParam_83c43d50Class;
extern long long gPropertyParam_83c44a50ClassGuard;
extern game::cls::ClassDescriptor gPropertyParam_83c44a50Class;
extern long long gNode_83c45470ClassGuard;
extern game::cls::ClassDescriptor gNode_83c45470Class;
extern long long gPropertyTableParam_83c459b0ClassGuard;
extern game::cls::ClassDescriptor gPropertyTableParam_83c459b0Class;
}

namespace game::cls {

[[gnu::noinline]] void* ActorPosSetting_83c25f20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActorPosSetting_83c25f20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActorPosSetting_83c25f20ClassGuard)) {
            gActorPosSetting_83c25f20Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gActorPosSetting_83c25f20ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gActorPosSetting_83c25f20Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* EventOrderActorPosParam_83c27530::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gEventOrderActorPosParam_83c27530ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gEventOrderActorPosParam_83c27530ClassGuard)) {
            gEventOrderActorPosParam_83c27530Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gEventOrderActorPosParam_83c27530ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gEventOrderActorPosParam_83c27530Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* Node_83c2a130::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83c2a130ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83c2a130ClassGuard)) {
            gNode_83c2a130Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gNode_83c2a130ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83c2a130Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* GameDataParams_83c2b280::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gGameDataParams_83c2b280ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gGameDataParams_83c2b280ClassGuard)) {
            gGameDataParams_83c2b280Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gGameDataParams_83c2b280ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gGameDataParams_83c2b280Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* Node_83c2e2e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83c2e2e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83c2e2e0ClassGuard)) {
            gNode_83c2e2e0Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gNode_83c2e2e0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83c2e2e0Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* Node_83c2f460::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83c2f460ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83c2f460ClassGuard)) {
            gNode_83c2f460Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gNode_83c2f460ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83c2f460Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* TraverseSetting_83c30b30::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gTraverseSetting_83c30b30ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gTraverseSetting_83c30b30ClassGuard)) {
            gTraverseSetting_83c30b30Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gTraverseSetting_83c30b30ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gTraverseSetting_83c30b30Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* InfluenceMapMixtureElementSetting_83c32ba0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gInfluenceMapMixtureElementSetting_83c32ba0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gInfluenceMapMixtureElementSetting_83c32ba0ClassGuard)) {
            gInfluenceMapMixtureElementSetting_83c32ba0Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gInfluenceMapMixtureElementSetting_83c32ba0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gInfluenceMapMixtureElementSetting_83c32ba0Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* Node_83c34250::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83c34250ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83c34250ClassGuard)) {
            gNode_83c34250Class.methods = gMethodTable_84ca2258 + 2;
            __cxa_guard_release(&gNode_83c34250ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83c34250Class, true, 0.01))
        return node;
    return castNode_80fdf980(node, requested);
}

[[gnu::noinline]] void* InfluenceMapMixtureSetting_83c340b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gInfluenceMapMixtureSetting_83c340b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gInfluenceMapMixtureSetting_83c340b0ClassGuard)) {
            gInfluenceMapMixtureSetting_83c340b0Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gInfluenceMapMixtureSetting_83c340b0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gInfluenceMapMixtureSetting_83c340b0Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* AllowStartScriptListElement::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gAllowStartScriptListElementClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gAllowStartScriptListElementClassGuard)) {
            gAllowStartScriptListElementClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gAllowStartScriptListElementClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gAllowStartScriptListElementClass, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* CellParam_83c3b5d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gCellParam_83c3b5d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gCellParam_83c3b5d0ClassGuard)) {
            gCellParam_83c3b5d0Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gCellParam_83c3b5d0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gCellParam_83c3b5d0Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* TriggerParam_83c3c790::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gTriggerParam_83c3c790ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gTriggerParam_83c3c790ClassGuard)) {
            gTriggerParam_83c3c790Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gTriggerParam_83c3c790ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gTriggerParam_83c3c790Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* Node_83c40760::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83c40760ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83c40760ClassGuard)) {
            gNode_83c40760Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gNode_83c40760ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83c40760Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* VolumeCheckParameter_83c42800::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gVolumeCheckParameter_83c42800ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gVolumeCheckParameter_83c42800ClassGuard)) {
            gVolumeCheckParameter_83c42800Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gVolumeCheckParameter_83c42800ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gVolumeCheckParameter_83c42800Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* Node_83c436a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83c436a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83c436a0ClassGuard)) {
            gNode_83c436a0Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gNode_83c436a0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83c436a0Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* PropertyEnumParam_83c43d50::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPropertyEnumParam_83c43d50ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPropertyEnumParam_83c43d50ClassGuard)) {
            gPropertyEnumParam_83c43d50Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gPropertyEnumParam_83c43d50ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gPropertyEnumParam_83c43d50Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* PropertyParam_83c44a50::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPropertyParam_83c44a50ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPropertyParam_83c44a50ClassGuard)) {
            gPropertyParam_83c44a50Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gPropertyParam_83c44a50ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gPropertyParam_83c44a50Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* Node_83c45470::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83c45470ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83c45470ClassGuard)) {
            gNode_83c45470Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gNode_83c45470ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_83c45470Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

[[gnu::noinline]] void* PropertyTableParam_83c459b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gPropertyTableParam_83c459b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gPropertyTableParam_83c459b0ClassGuard)) {
            gPropertyTableParam_83c459b0Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gPropertyTableParam_83c459b0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gPropertyTableParam_83c459b0Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}

}  // namespace game::cls
