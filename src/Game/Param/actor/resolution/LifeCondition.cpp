#include "game/param/actor/LifeCondition.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<engine::actor::LifeConditionLoadRadiusDistanceTypeValue>;
}  // namespace pp

namespace engine::actor {

namespace __attribute__((visibility("hidden"))) LifeConditionKeys {
inline constexpr char LoadRadius[] = "LoadRadius";
inline constexpr char LoadRadiusDistanceType[] = "LoadRadiusDistanceType";
inline constexpr char UnloadRadiusOffset[] = "UnloadRadiusOffset";
inline constexpr char DisplayRadius[] = "DisplayRadius";
inline constexpr char DisplayRadiusDistanceType[] = "DisplayRadiusDistanceType";
inline constexpr char DeleteRadiusOffset[] = "DeleteRadiusOffset";
inline constexpr char CalcRadius[] = "CalcRadius";
inline constexpr char CalcRadiusDistanceType[] = "CalcRadiusDistanceType";
inline constexpr char CreateRadiusOffset[] = "CreateRadiusOffset";
}  // namespace LifeConditionKeys

pp::VisitResult LifeCondition::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LifeConditionKeys::LoadRadius, getLoadRadius())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LifeConditionKeys::LoadRadiusDistanceType, getLoadRadiusDistanceType()))
        return pp::VisitResult::Stop;
    if (visitor.field(LifeConditionKeys::UnloadRadiusOffset, getUnloadRadiusOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(LifeConditionKeys::DisplayRadius, getDisplayRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(LifeConditionKeys::DisplayRadiusDistanceType, getDisplayRadiusDistanceType()))
        return pp::VisitResult::Stop;
    if (visitor.field(LifeConditionKeys::DeleteRadiusOffset, getDeleteRadiusOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(LifeConditionKeys::CalcRadius, getCalcRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(LifeConditionKeys::CalcRadiusDistanceType, getCalcRadiusDistanceType()))
        return pp::VisitResult::Stop;
    if (visitor.field(LifeConditionKeys::CreateRadiusOffset, getCreateRadiusOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::actor
