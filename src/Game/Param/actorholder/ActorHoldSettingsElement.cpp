#include "game/param/actorholder/ActorHoldSettingsElement.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::actorholder::ActorHoldSettingsElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::actorholder::ActorHoldSettingsElementAvoidFarDeleteTypeValue>;
extern template class TypedParam<game::actorholder::ActorHoldSettingsElementDbgHoldActorHotReloadTypeValue>;
extern template class TypedParam<game::actorholder::ActorHoldSettingsElementDependencyWithHolderValue>;
extern template class TypedParam<game::actorholder::ActorHoldSettingsElementPauseSyncTypeValue>;
extern template class TypedParam<game::actorholder::ActorHoldSettingsElementResidentTypeIfAlsoHolderValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::actorholder {

namespace __attribute__((visibility("hidden"))) ActorHoldSettingsElementKeys {
inline constexpr char IsWildActor[] = "IsWildActor";
inline constexpr char Actor[] = "Actor";
inline constexpr char MaxActors[] = "MaxActors";
inline constexpr char IsSetInstanceNameHoldActor[] = "IsSetInstanceNameHoldActor";
inline constexpr char InstanceNameForHoldActor[] = "InstanceNameForHoldActor";
inline constexpr char DbgHoldActorHotReloadType[] = "DbgHoldActorHotReloadType";
inline constexpr char IsAutoRecreate[] = "IsAutoRecreate";
inline constexpr char IsOverWritable[] = "IsOverWritable";
inline constexpr char IsDeleteWhenOverWrite[] = "IsDeleteWhenOverWrite";
inline constexpr char DependencyWithHolder[] = "DependencyWithHolder";
inline constexpr char IsCreateFirstWithHolder[] = "IsCreateFirstWithHolder";
inline constexpr char IsEnableWaitCreateAndIgnition[] = "IsEnableWaitCreateAndIgnition";
inline constexpr char IsEnableCancelSleepWithHolder[] = "IsEnableCancelSleepWithHolder";
inline constexpr char IsEnableSleepDeleteWithHolder[] = "IsEnableSleepDeleteWithHolder";
inline constexpr char PauseSyncType[] = "PauseSyncType";
inline constexpr char IsPropagateDeleteReason[] = "IsPropagateDeleteReason";
inline constexpr char AvoidFarDeleteType[] = "AvoidFarDeleteType";
inline constexpr char ResidentTypeIfAlsoHolder[] = "ResidentTypeIfAlsoHolder";
inline constexpr char IsModelBind[] = "IsModelBind";
inline constexpr char IsEnableModelAlphaFadeIn[] = "IsEnableModelAlphaFadeIn";
inline constexpr char IsEnableSyncModelCtrlParent[] = "IsEnableSyncModelCtrlParent";
}  // namespace ActorHoldSettingsElementKeys

namespace __attribute__((visibility("hidden"))) ActorHoldSettingsElementDefaults {
extern const bool IsWildActor;  // retail default: false (@ 0x83f10478)
extern const sead::SafeString Actor;
extern const int MaxActors;  // retail default: 1 (@ 0x83f1047c)
extern const bool IsSetInstanceNameHoldActor;  // retail default: false (@ 0x83f10480)
extern const sead::SafeString InstanceNameForHoldActor;
extern const ActorHoldSettingsElementDbgHoldActorHotReloadTypeValue DbgHoldActorHotReloadType;
extern const bool IsAutoRecreate;  // retail default: false (@ 0x83f10488)
extern const bool IsOverWritable;  // retail default: false (@ 0x83f10489)
extern const bool IsDeleteWhenOverWrite;  // retail default: true (@ 0x83f1048a)
extern const ActorHoldSettingsElementDependencyWithHolderValue DependencyWithHolder;
extern const bool IsCreateFirstWithHolder;  // retail default: true (@ 0x83f10490)
extern const bool IsEnableWaitCreateAndIgnition;  // retail default: true (@ 0x83f10491)
extern const bool IsEnableCancelSleepWithHolder;  // retail default: false (@ 0x83f10492)
extern const bool IsEnableSleepDeleteWithHolder;  // retail default: false (@ 0x83f10493)
extern const ActorHoldSettingsElementPauseSyncTypeValue PauseSyncType;
extern const bool IsPropagateDeleteReason;  // retail default: false (@ 0x83f10498)
extern const ActorHoldSettingsElementAvoidFarDeleteTypeValue AvoidFarDeleteType;
extern const ActorHoldSettingsElementResidentTypeIfAlsoHolderValue ResidentTypeIfAlsoHolder;
extern const bool IsModelBind;  // retail default: false (@ 0x83f104a4)
extern const bool IsEnableModelAlphaFadeIn;  // retail default: true (@ 0x83f104a5)
extern const bool IsEnableSyncModelCtrlParent;  // retail default: false (@ 0x83f104a6)
}  // namespace ActorHoldSettingsElementDefaults

pp::VisitResult ActorHoldSettingsElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ActorHoldSettingsElementKeys::Key, m##Key, &ActorHoldSettingsElement::m##Key##Override, \
                             Index, ActorHoldSettingsElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActorHoldSettingsElement, IsWildActor, 0);
    VISIT_FIELD(ActorHoldSettingsElement, Actor, 1);
    VISIT_FIELD(ActorHoldSettingsElement, MaxActors, 2);
    VISIT_FIELD(ActorHoldSettingsElement, IsSetInstanceNameHoldActor, 3);
    VISIT_FIELD(ActorHoldSettingsElement, InstanceNameForHoldActor, 4);
    VISIT_FIELD(ActorHoldSettingsElement, DbgHoldActorHotReloadType, 5);
    VISIT_FIELD(ActorHoldSettingsElement, IsAutoRecreate, 6);
    VISIT_FIELD(ActorHoldSettingsElement, IsOverWritable, 7);
    VISIT_FIELD(ActorHoldSettingsElement, IsDeleteWhenOverWrite, 8);
    VISIT_FIELD(ActorHoldSettingsElement, DependencyWithHolder, 9);
    VISIT_FIELD(ActorHoldSettingsElement, IsCreateFirstWithHolder, 10);
    VISIT_FIELD(ActorHoldSettingsElement, IsEnableWaitCreateAndIgnition, 11);
    VISIT_FIELD(ActorHoldSettingsElement, IsEnableCancelSleepWithHolder, 12);
    VISIT_FIELD(ActorHoldSettingsElement, IsEnableSleepDeleteWithHolder, 13);
    VISIT_FIELD(ActorHoldSettingsElement, PauseSyncType, 14);
    VISIT_FIELD(ActorHoldSettingsElement, IsPropagateDeleteReason, 15);
    VISIT_FIELD(ActorHoldSettingsElement, AvoidFarDeleteType, 16);
    VISIT_FIELD(ActorHoldSettingsElement, ResidentTypeIfAlsoHolder, 17);
    VISIT_FIELD(ActorHoldSettingsElement, IsModelBind, 18);
    VISIT_FIELD(ActorHoldSettingsElement, IsEnableModelAlphaFadeIn, 20);
    VISIT_FIELD(ActorHoldSettingsElement, IsEnableSyncModelCtrlParent, 21);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::actorholder
