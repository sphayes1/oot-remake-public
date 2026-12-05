#include "game/param/engine/component/NavVolumeCharacterParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) NavVolumeCharacterParamKeys {
inline constexpr char CharacterType[] = "CharacterType";
inline constexpr char GoalReachedDistance[] = "GoalReachedDistance";
}  // namespace NavVolumeCharacterParamKeys

pp::VisitResult NavVolumeCharacterParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(NavVolumeCharacterParamKeys::CharacterType, getCharacterType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(NavVolumeCharacterParamKeys::GoalReachedDistance, getGoalReachedDistance()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
