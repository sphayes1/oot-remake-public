#include "engine/event/EventBaseSetting.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::event::EventBaseSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::event::EventBaseSettingEventBaseSetTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) EventBaseSettingKeys {
inline constexpr char EventBaseSetType[] = "EventBaseSetType";
inline constexpr char EventBaseWorldPos[] = "EventBaseWorldPos";
inline constexpr char IsAlwaysPreActor[] = "IsAlwaysPreActor";
inline constexpr char EventBaseActor[] = "EventBaseActor";
inline constexpr char EventBaseActorInstanceName[] = "EventBaseActorInstanceName";
inline constexpr char EventBaseActorName[] = "EventBaseActorName";
}  // namespace EventBaseSettingKeys

namespace __attribute__((visibility("hidden"))) EventBaseSettingDefaults {
extern const EventBaseSettingEventBaseSetTypeValue EventBaseSetType;
extern const sead::Vector3f EventBaseWorldPos;
extern const bool IsAlwaysPreActor;
extern const sead::SafeString EventBaseActor;
extern const sead::SafeString EventBaseActorInstanceName;
extern const sead::SafeString EventBaseActorName;
}  // namespace EventBaseSettingDefaults

pp::VisitResult EventBaseSetting::vfn_18(pp::ParamVisitor& visitor) {
    using Self = EventBaseSetting;
    using pp::visitRegisteredField;
    namespace keys = EventBaseSettingKeys;
    namespace defaults = EventBaseSettingDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::EventBaseSetType, mEventBaseSetType, &Self::mEventBaseSetTypeOverride,
            0, defaults::EventBaseSetType)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EventBaseWorldPos, mEventBaseWorldPos, &Self::mEventBaseWorldPosOverride,
            1, defaults::EventBaseWorldPos)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsAlwaysPreActor, mIsAlwaysPreActor, &Self::mIsAlwaysPreActorOverride,
            2, defaults::IsAlwaysPreActor)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EventBaseActor, mEventBaseActor, &Self::mEventBaseActorOverride,
            3, defaults::EventBaseActor)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EventBaseActorInstanceName, mEventBaseActorInstanceName, &Self::mEventBaseActorInstanceNameOverride,
            4, defaults::EventBaseActorInstanceName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EventBaseActorName, mEventBaseActorName, &Self::mEventBaseActorNameOverride,
            5, defaults::EventBaseActorName)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
