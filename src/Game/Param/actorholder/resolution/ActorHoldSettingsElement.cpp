#include "game/param/actorholder/ActorHoldSettingsElement.h"

namespace pp {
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

pp::VisitResult ActorHoldSettingsElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ActorHoldSettingsElementKeys::IsWildActor, getIsWildActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::Actor, getActor())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::MaxActors, getMaxActors())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::IsSetInstanceNameHoldActor, getIsSetInstanceNameHoldActor())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::InstanceNameForHoldActor, getInstanceNameForHoldActor())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::DbgHoldActorHotReloadType, getDbgHoldActorHotReloadType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::IsAutoRecreate, getIsAutoRecreate())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::IsOverWritable, getIsOverWritable())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::IsDeleteWhenOverWrite, getIsDeleteWhenOverWrite())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::DependencyWithHolder, getDependencyWithHolder())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::IsCreateFirstWithHolder, getIsCreateFirstWithHolder())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::IsEnableWaitCreateAndIgnition, getIsEnableWaitCreateAndIgnition())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::IsEnableCancelSleepWithHolder, getIsEnableCancelSleepWithHolder())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::IsEnableSleepDeleteWithHolder, getIsEnableSleepDeleteWithHolder())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::PauseSyncType, getPauseSyncType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::IsPropagateDeleteReason, getIsPropagateDeleteReason())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::AvoidFarDeleteType, getAvoidFarDeleteType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::ResidentTypeIfAlsoHolder, getResidentTypeIfAlsoHolder())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::IsModelBind, getIsModelBind())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::IsEnableModelAlphaFadeIn, getIsEnableModelAlphaFadeIn())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorHoldSettingsElementKeys::IsEnableSyncModelCtrlParent, getIsEnableSyncModelCtrlParent())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::actorholder
