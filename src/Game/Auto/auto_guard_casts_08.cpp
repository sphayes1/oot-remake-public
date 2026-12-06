#include "game/cls/autoGuardCasts08.h"

extern "C" {
extern const void* const gMethodTable_84c9dbd8[];
extern long long gengine_event__ActorPosSettingClassGuard;
extern ::game::cls::ClassDescriptor gengine_event__ActorPosSettingClass;
void* castNode_809b90b0(void* node, const ::game::cls::ClassDescriptor* requested);
extern long long gengine_event__EventOrderActorPosParamClassGuard;
extern ::game::cls::ClassDescriptor gengine_event__EventOrderActorPosParamClass;
extern long long ggame_param__Class_84eb3e80ClassGuard;
extern ::game::cls::ClassDescriptor ggame_param__Class_84eb3e80Class;
extern long long ggame_param__GameDataParams__vfn_0ClassGuard;
extern ::game::cls::ClassDescriptor ggame_param__GameDataParams__vfn_0Class;
extern long long ggame_param__Class_84e41c00ClassGuard;
extern ::game::cls::ClassDescriptor ggame_param__Class_84e41c00Class;
extern long long ggame_param__Class_84e41c10ClassGuard;
extern ::game::cls::ClassDescriptor ggame_param__Class_84e41c10Class;
extern long long gengine_event__TraverseSettingObjectMembersClassGuard;
extern ::game::cls::ClassDescriptor gengine_event__TraverseSettingObjectMembersClass;
extern long long gengine_infmap__InfluenceMapMixtureElementSettingClassGuard;
extern ::game::cls::ClassDescriptor gengine_infmap__InfluenceMapMixtureElementSettingClass;
extern const void* const gMethodTable_84ca2258[];
extern long long ggame_cls__Class_84eb9ba8ClassGuard;
extern ::game::cls::ClassDescriptor ggame_cls__Class_84eb9ba8Class;
void* castNode_80fdf980(void* node, const ::game::cls::ClassDescriptor* requested);
extern long long gengine_infmap__InfluenceMapMixtureSettingClassGuard;
extern ::game::cls::ClassDescriptor gengine_infmap__InfluenceMapMixtureSettingClass;
extern long long gengine_lua__AllowStartScriptListElementClassGuard;
extern ::game::cls::ClassDescriptor gengine_lua__AllowStartScriptListElementClass;
extern long long ggame_param__CellParam__vfn_0ClassGuard;
extern ::game::cls::ClassDescriptor ggame_param__CellParam__vfn_0Class;
extern long long gengine_reaction__TriggerParamClassGuard;
extern ::game::cls::ClassDescriptor gengine_reaction__TriggerParamClass;
extern long long gengine_reaction__TablePropertyDefinitionParamClassGuard;
extern ::game::cls::ClassDescriptor gengine_reaction__TablePropertyDefinitionParamClass;
extern long long gengine_sound__VolumeCheckParameterClassGuard;
extern ::game::cls::ClassDescriptor gengine_sound__VolumeCheckParameterClass;
extern long long gengine_xlink__PropertyEnumEntryClassGuard;
extern ::game::cls::ClassDescriptor gengine_xlink__PropertyEnumEntryClass;
extern long long gengine_xlink__PropertyEnumParamClassGuard;
extern ::game::cls::ClassDescriptor gengine_xlink__PropertyEnumParamClass;
extern long long gengine_xlink__PropertyParamClassGuard;
extern ::game::cls::ClassDescriptor gengine_xlink__PropertyParamClass;
extern long long ggame_param__Class_84eb84d8ClassGuard;
extern ::game::cls::ClassDescriptor ggame_param__Class_84eb84d8Class;
extern long long ggame_param__PropertyTableParam__vfn_0ClassGuard;
extern ::game::cls::ClassDescriptor ggame_param__PropertyTableParam__vfn_0Class;
}

namespace engine::event {
[[gnu::noinline]] void* ActorPosSetting::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gengine_event__ActorPosSettingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gengine_event__ActorPosSettingClassGuard)) {
            gengine_event__ActorPosSettingClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gengine_event__ActorPosSettingClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gengine_event__ActorPosSettingClass, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace engine::event

namespace engine::event {
[[gnu::noinline]] void* EventOrderActorPosParam::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gengine_event__EventOrderActorPosParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gengine_event__EventOrderActorPosParamClassGuard)) {
            gengine_event__EventOrderActorPosParamClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gengine_event__EventOrderActorPosParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gengine_event__EventOrderActorPosParamClass, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace engine::event

namespace game::param {
[[gnu::noinline]] void* Class_84eb3e80::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_param__Class_84eb3e80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&ggame_param__Class_84eb3e80ClassGuard)) {
            ggame_param__Class_84eb3e80Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&ggame_param__Class_84eb3e80ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_param__Class_84eb3e80Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace game::param

namespace game::param {
[[gnu::noinline]] void* GameDataParams__vfn_0::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_param__GameDataParams__vfn_0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&ggame_param__GameDataParams__vfn_0ClassGuard)) {
            ggame_param__GameDataParams__vfn_0Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&ggame_param__GameDataParams__vfn_0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_param__GameDataParams__vfn_0Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace game::param

namespace game::param {
[[gnu::noinline]] void* Class_84e41c00::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_param__Class_84e41c00ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&ggame_param__Class_84e41c00ClassGuard)) {
            ggame_param__Class_84e41c00Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&ggame_param__Class_84e41c00ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_param__Class_84e41c00Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace game::param

namespace game::param {
[[gnu::noinline]] void* Class_84e41c10::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_param__Class_84e41c10ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&ggame_param__Class_84e41c10ClassGuard)) {
            ggame_param__Class_84e41c10Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&ggame_param__Class_84e41c10ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_param__Class_84e41c10Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace game::param

namespace engine::event {
[[gnu::noinline]] void* TraverseSettingObjectMembers::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gengine_event__TraverseSettingObjectMembersClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gengine_event__TraverseSettingObjectMembersClassGuard)) {
            gengine_event__TraverseSettingObjectMembersClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gengine_event__TraverseSettingObjectMembersClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gengine_event__TraverseSettingObjectMembersClass, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace engine::event

namespace engine::infmap {
[[gnu::noinline]] void* InfluenceMapMixtureElementSetting::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gengine_infmap__InfluenceMapMixtureElementSettingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gengine_infmap__InfluenceMapMixtureElementSettingClassGuard)) {
            gengine_infmap__InfluenceMapMixtureElementSettingClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gengine_infmap__InfluenceMapMixtureElementSettingClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gengine_infmap__InfluenceMapMixtureElementSettingClass, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace engine::infmap

namespace game::cls {
[[gnu::noinline]] void* Class_84eb9ba8::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_cls__Class_84eb9ba8ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&ggame_cls__Class_84eb9ba8ClassGuard)) {
            ggame_cls__Class_84eb9ba8Class.methods = gMethodTable_84ca2258 + 2;
            __cxa_guard_release(&ggame_cls__Class_84eb9ba8ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_cls__Class_84eb9ba8Class, true, 0.01))
        return node;
    return castNode_80fdf980(node, requested);
}
}  // namespace game::cls

namespace engine::infmap {
[[gnu::noinline]] void* InfluenceMapMixtureSetting::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gengine_infmap__InfluenceMapMixtureSettingClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gengine_infmap__InfluenceMapMixtureSettingClassGuard)) {
            gengine_infmap__InfluenceMapMixtureSettingClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gengine_infmap__InfluenceMapMixtureSettingClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gengine_infmap__InfluenceMapMixtureSettingClass, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace engine::infmap

namespace engine::lua {
[[gnu::noinline]] void* AllowStartScriptListElement::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gengine_lua__AllowStartScriptListElementClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gengine_lua__AllowStartScriptListElementClassGuard)) {
            gengine_lua__AllowStartScriptListElementClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gengine_lua__AllowStartScriptListElementClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gengine_lua__AllowStartScriptListElementClass, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace engine::lua

namespace game::param {
[[gnu::noinline]] void* CellParam__vfn_0::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_param__CellParam__vfn_0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&ggame_param__CellParam__vfn_0ClassGuard)) {
            ggame_param__CellParam__vfn_0Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&ggame_param__CellParam__vfn_0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_param__CellParam__vfn_0Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace game::param

namespace engine::reaction {
[[gnu::noinline]] void* TriggerParam::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gengine_reaction__TriggerParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gengine_reaction__TriggerParamClassGuard)) {
            gengine_reaction__TriggerParamClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gengine_reaction__TriggerParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gengine_reaction__TriggerParamClass, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace engine::reaction

namespace engine::reaction {
[[gnu::noinline]] void* TablePropertyDefinitionParam::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gengine_reaction__TablePropertyDefinitionParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gengine_reaction__TablePropertyDefinitionParamClassGuard)) {
            gengine_reaction__TablePropertyDefinitionParamClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gengine_reaction__TablePropertyDefinitionParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gengine_reaction__TablePropertyDefinitionParamClass, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace engine::reaction

namespace engine::sound {
[[gnu::noinline]] void* VolumeCheckParameter::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gengine_sound__VolumeCheckParameterClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gengine_sound__VolumeCheckParameterClassGuard)) {
            gengine_sound__VolumeCheckParameterClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gengine_sound__VolumeCheckParameterClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gengine_sound__VolumeCheckParameterClass, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace engine::sound

namespace engine::xlink {
[[gnu::noinline]] void* PropertyEnumEntry::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gengine_xlink__PropertyEnumEntryClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gengine_xlink__PropertyEnumEntryClassGuard)) {
            gengine_xlink__PropertyEnumEntryClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gengine_xlink__PropertyEnumEntryClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gengine_xlink__PropertyEnumEntryClass, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace engine::xlink

namespace engine::xlink {
[[gnu::noinline]] void* PropertyEnumParam::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gengine_xlink__PropertyEnumParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gengine_xlink__PropertyEnumParamClassGuard)) {
            gengine_xlink__PropertyEnumParamClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gengine_xlink__PropertyEnumParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gengine_xlink__PropertyEnumParamClass, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace engine::xlink

namespace engine::xlink {
[[gnu::noinline]] void* PropertyParam::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gengine_xlink__PropertyParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gengine_xlink__PropertyParamClassGuard)) {
            gengine_xlink__PropertyParamClass.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&gengine_xlink__PropertyParamClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &gengine_xlink__PropertyParamClass, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace engine::xlink

namespace game::param {
[[gnu::noinline]] void* Class_84eb84d8::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_param__Class_84eb84d8ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&ggame_param__Class_84eb84d8ClassGuard)) {
            ggame_param__Class_84eb84d8Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&ggame_param__Class_84eb84d8ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_param__Class_84eb84d8Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace game::param

namespace game::param {
[[gnu::noinline]] void* PropertyTableParam__vfn_0::cast(void* node, const ::game::cls::ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&ggame_param__PropertyTableParam__vfn_0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&ggame_param__PropertyTableParam__vfn_0ClassGuard)) {
            ggame_param__PropertyTableParam__vfn_0Class.methods = gMethodTable_84c9dbd8 + 2;
            __cxa_guard_release(&ggame_param__PropertyTableParam__vfn_0ClassGuard);
        }
    }
    if (__builtin_expect_with_probability(requested == &ggame_param__PropertyTableParam__vfn_0Class, true, 0.01))
        return node;
    return castNode_809b90b0(node, requested);
}
}  // namespace game::param
