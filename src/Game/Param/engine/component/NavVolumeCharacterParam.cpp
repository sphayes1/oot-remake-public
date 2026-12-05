#include "game/param/engine/component/NavVolumeCharacterParam.h"

namespace pp {
template <> struct ParamParent<engine::component::NavVolumeCharacterParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) NavVolumeCharacterParamKeys {
inline constexpr char CharacterType[] = "CharacterType";
inline constexpr char GoalReachedDistance[] = "GoalReachedDistance";
}  // namespace NavVolumeCharacterParamKeys

namespace __attribute__((visibility("hidden"))) NavVolumeCharacterParamDefaults {
extern const sead::SafeString CharacterType;
extern const float GoalReachedDistance;  // retail default: 1.0f (@ 0x83f90cb0)
}  // namespace NavVolumeCharacterParamDefaults

pp::VisitResult NavVolumeCharacterParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<NavVolumeCharacterParam>(this, NavVolumeCharacterParamKeys::CharacterType, mCharacterType,
            &NavVolumeCharacterParam::mCharacterTypeOverride, 0, NavVolumeCharacterParamDefaults::CharacterType))
        return pp::VisitResult::Stop;
    if (visitor.field<NavVolumeCharacterParam>(this, NavVolumeCharacterParamKeys::GoalReachedDistance, mGoalReachedDistance,
            &NavVolumeCharacterParam::mGoalReachedDistanceOverride, 1, NavVolumeCharacterParamDefaults::GoalReachedDistance))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
