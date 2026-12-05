#include "engine/component/EventMemberParam.h"

#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<engine::component::EventMemberParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::component::EventMemberParamNonEventMemberHideTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) EventMemberParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char AlwaysEventMember[] = "AlwaysEventMember";
inline constexpr char DisableHideNonEventMember[] = "DisableHideNonEventMember";
inline constexpr char NoPauseASOnNotParticipate[] = "NoPauseASOnNotParticipate";
inline constexpr char NonEventMemberHideType[] = "NonEventMemberHideType";
}  // namespace EventMemberParamKeys

namespace __attribute__((visibility("hidden"))) EventMemberParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const bool AlwaysEventMember;
extern const bool DisableHideNonEventMember;
extern const bool NoPauseASOnNotParticipate;
extern const EventMemberParamNonEventMemberHideTypeValue NonEventMemberHideType;
}  // namespace EventMemberParamDefaults

pp::VisitResult EventMemberParam::registerFields(pp::ParamVisitor& visitor) {
    using Self = EventMemberParam;
    namespace keys = EventMemberParamKeys;
    namespace defaults = EventMemberParamDefaults;

    if (pp::visitRegisteredField<ComponentParamBase>(
            visitor, this, keys::BlackboardTableRef, mBlackboardTableRef,
            &Self::mBlackboardTableRefOverride, 0, defaults::BlackboardTableRef)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self, true>(
            visitor, this, keys::AlwaysEventMember, mAlwaysEventMember,
            &Self::mAlwaysEventMemberOverride, 0, defaults::AlwaysEventMember)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::DisableHideNonEventMember, mDisableHideNonEventMember,
            &Self::mDisableHideNonEventMemberOverride, 1, defaults::DisableHideNonEventMember)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::NoPauseASOnNotParticipate, mNoPauseASOnNotParticipate,
            &Self::mNoPauseASOnNotParticipateOverride, 2, defaults::NoPauseASOnNotParticipate)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::visitRegisteredField<Self>(
            visitor, this, keys::NonEventMemberHideType, mNonEventMemberHideType,
            &Self::mNonEventMemberHideTypeOverride, 3, defaults::NonEventMemberHideType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace engine::component
