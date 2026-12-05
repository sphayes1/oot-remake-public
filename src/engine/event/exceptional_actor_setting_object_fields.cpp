#include "engine/event/ExceptionalActorSettingObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<engine::event::ExceptionalActorSetting> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<engine::event::ExceptionalActorSetting>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) ExceptionalActorSettingObjectFieldsKeys {
inline constexpr char ForceParticipateActors[] = "ForceParticipateActors";
inline constexpr char ForceHideActors[] = "ForceHideActors";
inline constexpr char WaitLoadActors[] = "WaitLoadActors";
inline constexpr char DisableApplyFarActors[] = "DisableApplyFarActors";
inline constexpr char HighPriorityTraverseActors[] = "HighPriorityTraverseActors";
inline constexpr char NoPauseWhenEventPrepareActors[] = "NoPauseWhenEventPrepareActors";
}  // namespace ExceptionalActorSettingObjectFieldsKeys

pp::VisitResult ExceptionalActorSettingObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ExceptionalActorSettingObjectFields;
    namespace keys = ExceptionalActorSettingObjectFieldsKeys;

    if (pp::registerObjectMember<ExceptionalActorSetting, true>(
            visitor, *this, keys::ForceParticipateActors, &Self::mForceParticipateActors, &Self::mForceParticipateActorsOverride, 0)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ExceptionalActorSetting, false>(
            visitor, *this, keys::ForceHideActors, &Self::mForceHideActors, &Self::mForceHideActorsOverride, 1)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ExceptionalActorSetting, false>(
            visitor, *this, keys::WaitLoadActors, &Self::mWaitLoadActors, &Self::mWaitLoadActorsOverride, 2)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ExceptionalActorSetting, false>(
            visitor, *this, keys::DisableApplyFarActors, &Self::mDisableApplyFarActors, &Self::mDisableApplyFarActorsOverride, 3)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ExceptionalActorSetting, false>(
            visitor, *this, keys::HighPriorityTraverseActors, &Self::mHighPriorityTraverseActors, &Self::mHighPriorityTraverseActorsOverride, 4)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ExceptionalActorSetting, false>(
            visitor, *this, keys::NoPauseWhenEventPrepareActors, &Self::mNoPauseWhenEventPrepareActors, &Self::mNoPauseWhenEventPrepareActorsOverride, 5)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
