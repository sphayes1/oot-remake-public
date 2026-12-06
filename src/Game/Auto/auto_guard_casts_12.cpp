#include "game/cls/autoGuardCasts12.h"
#include "game/cls/autoClassDescriptors12.h"
#include "game/cls/autoClassDescriptors18.h"
#include "game/cls/autoClassDescriptors11.h"
#include "game/cls/autoClassDescriptors14.h"
#include "game/cls/autoClassDescriptors16.h"
#include "game/cls/autoClassDescriptors15.h"
#include "game/cls/autoClassDescriptors13.h"
#include "game/cls/autoClassDescriptors20.h"
#include "game/cls/autoClassDescriptors23.h"
#include "game/cls/autoClassDescriptors26.h"

extern "C" {
extern long long gQueryActorMakeTargetPosFromRotClassGuard;
extern game::cls::ClassDescriptor gQueryActorMakeTargetPosFromRotClass;
extern const void* const* const gQueryActorMakeTargetPosFromRotClassMethods;
void* castNode_8063d8e0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gQueryASIsPlayingSameClassGuard;
extern game::cls::ClassDescriptor gQueryASIsPlayingSameClass;
extern const void* const* const gQueryASIsPlayingSameClassMethods;
extern long long gQueryTargetGetTargetInfoPositionClassGuard;
extern game::cls::ClassDescriptor gQueryTargetGetTargetInfoPositionClass;
extern const void* const* const gQueryTargetGetTargetInfoPositionClassMethods;
extern long long gQueryAIScheduleGetAnchorClassGuard;
extern game::cls::ClassDescriptor gQueryAIScheduleGetAnchorClass;
extern const void* const* const gQueryAIScheduleGetAnchorClassMethods;
extern long long gQueryGenericIsSleepOrReadyClassGuard;
extern game::cls::ClassDescriptor gQueryGenericIsSleepOrReadyClass;
extern const void* const* const gQueryGenericIsSleepOrReadyClassMethods;
extern long long gQueryMathVector3fGetElementsClassGuard;
extern game::cls::ClassDescriptor gQueryMathVector3fGetElementsClass;
extern const void* const* const gQueryMathVector3fGetElementsClassMethods;
extern long long gQueryInvertBoolClassGuard;
extern game::cls::ClassDescriptor gQueryInvertBoolClass;
extern const void* const* const gQueryInvertBoolClassMethods;
extern long long gQueryEventPerformerGetTimelineClipInfoClassGuard;
extern game::cls::ClassDescriptor gQueryEventPerformerGetTimelineClipInfoClass;
extern const void* const* const gQueryEventPerformerGetTimelineClipInfoClassMethods;
extern long long gQueryGenericGetEventMemberOrPerformerLinkPtrByActorNameClassGuard;
extern game::cls::ClassDescriptor gQueryGenericGetEventMemberOrPerformerLinkPtrByActorNameClass;
extern const void* const* const gQueryGenericGetEventMemberOrPerformerLinkPtrByActorNameClassMethods;
extern long long gQueryGenericGetOwnActorLinkClassGuard;
extern game::cls::ClassDescriptor gQueryGenericGetOwnActorLinkClass;
extern const void* const* const gQueryGenericGetOwnActorLinkClassMethods;
extern long long gQueryFindActorPositionByNameClassGuard;
extern game::cls::ClassDescriptor gQueryFindActorPositionByNameClass;
extern const void* const* const gQueryFindActorPositionByNameClassMethods;
extern long long gQueryGenericGetActorNameClassGuard;
extern game::cls::ClassDescriptor gQueryGenericGetActorNameClass;
extern const void* const* const gQueryGenericGetActorNameClassMethods;
extern long long gQueryAttentionSenderHasComponentClassGuard;
extern game::cls::ClassDescriptor gQueryAttentionSenderHasComponentClass;
extern const void* const* const gQueryAttentionSenderHasComponentClassMethods;
extern long long gQueryActorIsTagOnClassGuard;
extern game::cls::ClassDescriptor gQueryActorIsTagOnClass;
extern const void* const* const gQueryActorIsTagOnClassMethods;
extern long long gQueryMathLerpF32ClassGuard;
extern game::cls::ClassDescriptor gQueryMathLerpF32Class;
extern const void* const* const gQueryMathLerpF32ClassMethods;
extern long long gQueryTargetGetTargetInfoActorClassGuard;
extern game::cls::ClassDescriptor gQueryTargetGetTargetInfoActorClass;
extern const void* const* const gQueryTargetGetTargetInfoActorClassMethods;
extern long long gQueryActorGetPositionClassGuard;
extern game::cls::ClassDescriptor gQueryActorGetPositionClass;
extern const void* const* const gQueryActorGetPositionClassMethods;
extern long long gQueryGenericMultiBoolClassGuard;
extern game::cls::ClassDescriptor gQueryGenericMultiBoolClass;
extern const void* const* const gQueryGenericMultiBoolClassMethods;
extern long long gQueryASSearchPartialSlotClassGuard;
extern game::cls::ClassDescriptor gQueryASSearchPartialSlotClass;
extern const void* const* const gQueryASSearchPartialSlotClassMethods;
extern long long gNode_82c5ee40ClassGuard;
extern game::cls::ClassDescriptor gNode_82c5ee40Class;
extern const void* const* const gNode_82c5ee40ClassMethods;
void* castNode_8077d180(void* node, const game::cls::ClassDescriptor* requested);
extern long long gAnimalFollowOffsetClassGuard;
extern game::cls::ClassDescriptor gAnimalFollowOffsetClass;
extern const void* const* const gAnimalFollowOffsetClassMethods;
void* castNode_80864a20(void* node, const game::cls::ClassDescriptor* requested);
extern long long gActionSeq_RailMoveToDefaultClassGuard;
extern game::cls::ClassDescriptor gActionSeq_RailMoveToDefaultClass;
extern const void* const* const gActionSeq_RailMoveToDefaultClassMethods;
void* castNode_80a80eb0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gRollingRockParamClassGuard;
extern game::cls::ClassDescriptor gRollingRockParamClass;
extern const void* const* const gRollingRockParamClassMethods;
void* castNode_80ef7310(void* node, const game::cls::ClassDescriptor* requested);
extern long long gAreaBgmOverrideParamClassGuard;
extern game::cls::ClassDescriptor gAreaBgmOverrideParamClass;
extern const void* const* const gAreaBgmOverrideParamClassMethods;
extern long long gKnockBackParamClassGuard;
extern game::cls::ClassDescriptor gKnockBackParamClass;
extern const void* const* const gKnockBackParamClassMethods;
extern long long gNpcKokiriDekuTreeParamClassGuard;
extern game::cls::ClassDescriptor gNpcKokiriDekuTreeParamClass;
extern const void* const* const gNpcKokiriDekuTreeParamClassMethods;
extern long long gGoronClassGuard;
extern game::cls::ClassDescriptor gGoronClass;
extern const void* const* const gGoronClassMethods;
}

namespace game::cls {

[[gnu::noinline]] void* QueryActorMakeTargetPosFromRot::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorMakeTargetPosFromRotClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryActorMakeTargetPosFromRotClassGuard)) {
            gQueryActorMakeTargetPosFromRotClass.methods = gQueryActorMakeTargetPosFromRotClassMethods + 2;
            __cxa_guard_release(&gQueryActorMakeTargetPosFromRotClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorMakeTargetPosFromRotClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryASIsPlayingSame::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASIsPlayingSameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryASIsPlayingSameClassGuard)) {
            gQueryASIsPlayingSameClass.methods = gQueryASIsPlayingSameClassMethods + 2;
            __cxa_guard_release(&gQueryASIsPlayingSameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASIsPlayingSameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryTargetGetTargetInfoPosition::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryTargetGetTargetInfoPositionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryTargetGetTargetInfoPositionClassGuard)) {
            gQueryTargetGetTargetInfoPositionClass.methods = gQueryTargetGetTargetInfoPositionClassMethods + 2;
            __cxa_guard_release(&gQueryTargetGetTargetInfoPositionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryTargetGetTargetInfoPositionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAIScheduleGetAnchor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAIScheduleGetAnchorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryAIScheduleGetAnchorClassGuard)) {
            gQueryAIScheduleGetAnchorClass.methods = gQueryAIScheduleGetAnchorClassMethods + 2;
            __cxa_guard_release(&gQueryAIScheduleGetAnchorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAIScheduleGetAnchorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericIsSleepOrReady::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericIsSleepOrReadyClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryGenericIsSleepOrReadyClassGuard)) {
            gQueryGenericIsSleepOrReadyClass.methods = gQueryGenericIsSleepOrReadyClassMethods + 2;
            __cxa_guard_release(&gQueryGenericIsSleepOrReadyClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericIsSleepOrReadyClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathVector3fGetElements::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathVector3fGetElementsClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryMathVector3fGetElementsClassGuard)) {
            gQueryMathVector3fGetElementsClass.methods = gQueryMathVector3fGetElementsClassMethods + 2;
            __cxa_guard_release(&gQueryMathVector3fGetElementsClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathVector3fGetElementsClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryInvertBool::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryInvertBoolClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryInvertBoolClassGuard)) {
            gQueryInvertBoolClass.methods = gQueryInvertBoolClassMethods + 2;
            __cxa_guard_release(&gQueryInvertBoolClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryInvertBoolClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryEventPerformerGetTimelineClipInfo::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryEventPerformerGetTimelineClipInfoClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryEventPerformerGetTimelineClipInfoClassGuard)) {
            gQueryEventPerformerGetTimelineClipInfoClass.methods = gQueryEventPerformerGetTimelineClipInfoClassMethods + 2;
            __cxa_guard_release(&gQueryEventPerformerGetTimelineClipInfoClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryEventPerformerGetTimelineClipInfoClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericGetEventMemberOrPerformerLinkPtrByActorName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericGetEventMemberOrPerformerLinkPtrByActorNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryGenericGetEventMemberOrPerformerLinkPtrByActorNameClassGuard)) {
            gQueryGenericGetEventMemberOrPerformerLinkPtrByActorNameClass.methods = gQueryGenericGetEventMemberOrPerformerLinkPtrByActorNameClassMethods + 2;
            __cxa_guard_release(&gQueryGenericGetEventMemberOrPerformerLinkPtrByActorNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericGetEventMemberOrPerformerLinkPtrByActorNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericGetOwnActorLink::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericGetOwnActorLinkClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryGenericGetOwnActorLinkClassGuard)) {
            gQueryGenericGetOwnActorLinkClass.methods = gQueryGenericGetOwnActorLinkClassMethods + 2;
            __cxa_guard_release(&gQueryGenericGetOwnActorLinkClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericGetOwnActorLinkClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryFindActorPositionByName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryFindActorPositionByNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryFindActorPositionByNameClassGuard)) {
            gQueryFindActorPositionByNameClass.methods = gQueryFindActorPositionByNameClassMethods + 2;
            __cxa_guard_release(&gQueryFindActorPositionByNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryFindActorPositionByNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericGetActorName::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericGetActorNameClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryGenericGetActorNameClassGuard)) {
            gQueryGenericGetActorNameClass.methods = gQueryGenericGetActorNameClassMethods + 2;
            __cxa_guard_release(&gQueryGenericGetActorNameClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericGetActorNameClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryAttentionSenderHasComponent::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryAttentionSenderHasComponentClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryAttentionSenderHasComponentClassGuard)) {
            gQueryAttentionSenderHasComponentClass.methods = gQueryAttentionSenderHasComponentClassMethods + 2;
            __cxa_guard_release(&gQueryAttentionSenderHasComponentClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryAttentionSenderHasComponentClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorIsTagOn::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorIsTagOnClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryActorIsTagOnClassGuard)) {
            gQueryActorIsTagOnClass.methods = gQueryActorIsTagOnClassMethods + 2;
            __cxa_guard_release(&gQueryActorIsTagOnClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorIsTagOnClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryMathLerpF32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryMathLerpF32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryMathLerpF32ClassGuard)) {
            gQueryMathLerpF32Class.methods = gQueryMathLerpF32ClassMethods + 2;
            __cxa_guard_release(&gQueryMathLerpF32ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryMathLerpF32Class, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryTargetGetTargetInfoActor::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryTargetGetTargetInfoActorClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryTargetGetTargetInfoActorClassGuard)) {
            gQueryTargetGetTargetInfoActorClass.methods = gQueryTargetGetTargetInfoActorClassMethods + 2;
            __cxa_guard_release(&gQueryTargetGetTargetInfoActorClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryTargetGetTargetInfoActorClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryActorGetPosition::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryActorGetPositionClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryActorGetPositionClassGuard)) {
            gQueryActorGetPositionClass.methods = gQueryActorGetPositionClassMethods + 2;
            __cxa_guard_release(&gQueryActorGetPositionClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryActorGetPositionClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryGenericMultiBool::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryGenericMultiBoolClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryGenericMultiBoolClassGuard)) {
            gQueryGenericMultiBoolClass.methods = gQueryGenericMultiBoolClassMethods + 2;
            __cxa_guard_release(&gQueryGenericMultiBoolClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryGenericMultiBoolClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* QueryASSearchPartialSlot::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gQueryASSearchPartialSlotClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gQueryASSearchPartialSlotClassGuard)) {
            gQueryASSearchPartialSlotClass.methods = gQueryASSearchPartialSlotClassMethods + 2;
            __cxa_guard_release(&gQueryASSearchPartialSlotClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gQueryASSearchPartialSlotClass, true, 0.00001))
        return node;
    return castNode_8063d8e0(node, requested);
}

[[gnu::noinline]] void* Node_82c5ee40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_82c5ee40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_82c5ee40ClassGuard)) {
            gNode_82c5ee40Class.methods = gNode_82c5ee40ClassMethods + 2;
            __cxa_guard_release(&gNode_82c5ee40ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNode_82c5ee40Class, true, 0.00001))
        return node;
    return castNode_8077d180(node, requested);
}

[[gnu::noinline]] void* AnimalFollowOffset::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gAnimalFollowOffsetClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gAnimalFollowOffsetClassGuard)) {
            gAnimalFollowOffsetClass.methods = gAnimalFollowOffsetClassMethods + 2;
            __cxa_guard_release(&gAnimalFollowOffsetClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gAnimalFollowOffsetClass, true, 0.00001))
        return node;
    return castNode_80864a20(node, requested);
}

[[gnu::noinline]] void* ActionSeq_RailMoveToDefault::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gActionSeq_RailMoveToDefaultClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gActionSeq_RailMoveToDefaultClassGuard)) {
            gActionSeq_RailMoveToDefaultClass.methods = gActionSeq_RailMoveToDefaultClassMethods + 2;
            __cxa_guard_release(&gActionSeq_RailMoveToDefaultClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gActionSeq_RailMoveToDefaultClass, true, 0.00001))
        return node;
    return castNode_80a80eb0(node, requested);
}

[[gnu::noinline]] void* RollingRockParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gRollingRockParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gRollingRockParamClassGuard)) {
            gRollingRockParamClass.methods = gRollingRockParamClassMethods + 2;
            __cxa_guard_release(&gRollingRockParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gRollingRockParamClass, true, 0.00001))
        return node;
    return castNode_80ef7310(node, requested);
}

[[gnu::noinline]] void* AreaBgmOverrideParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gAreaBgmOverrideParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gAreaBgmOverrideParamClassGuard)) {
            gAreaBgmOverrideParamClass.methods = gAreaBgmOverrideParamClassMethods + 2;
            __cxa_guard_release(&gAreaBgmOverrideParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gAreaBgmOverrideParamClass, true, 0.00001))
        return node;
    return castNode_80ef7310(node, requested);
}

[[gnu::noinline]] void* KnockBackParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gKnockBackParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gKnockBackParamClassGuard)) {
            gKnockBackParamClass.methods = gKnockBackParamClassMethods + 2;
            __cxa_guard_release(&gKnockBackParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gKnockBackParamClass, true, 0.00001))
        return node;
    return castNode_80ef7310(node, requested);
}

[[gnu::noinline]] void* NpcKokiriDekuTreeParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNpcKokiriDekuTreeParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNpcKokiriDekuTreeParamClassGuard)) {
            gNpcKokiriDekuTreeParamClass.methods = gNpcKokiriDekuTreeParamClassMethods + 2;
            __cxa_guard_release(&gNpcKokiriDekuTreeParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gNpcKokiriDekuTreeParamClass, true, 0.00001))
        return node;
    return castNode_80ef7310(node, requested);
}

[[gnu::noinline]] void* Goron::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gGoronClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gGoronClassGuard)) {
            gGoronClass.methods = gGoronClassMethods + 2;
            __cxa_guard_release(&gGoronClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gGoronClass, true, 0.00001))
        return node;
    return castNode_80ef7310(node, requested);
}

}  // namespace game::cls
