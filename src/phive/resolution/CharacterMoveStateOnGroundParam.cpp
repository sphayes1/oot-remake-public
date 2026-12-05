#include "game/param/phive/CharacterMoveStateOnGroundParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<phive::CharacterMoveStateOnGroundParamSlopeLimitTypeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterMoveStateOnGroundParamKeys {
inline constexpr char SlopeLimitType[] = "SlopeLimitType";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsIgnoreGravityPushForce[] = "IsIgnoreGravityPushForce";
inline constexpr char IsEnableAccurateGapSolve[] = "IsEnableAccurateGapSolve";
}  // namespace CharacterMoveStateOnGroundParamKeys

pp::VisitResult CharacterMoveStateOnGroundParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(CharacterMoveStateOnGroundParamKeys::SlopeLimitType, getSlopeLimitType()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterMoveStateOnGroundParamKeys::IsEnable, getIsEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterMoveStateOnGroundParamKeys::IsIgnoreGravityPushForce, getIsIgnoreGravityPushForce()))
        return pp::VisitResult::Stop;
    return visitor.field(CharacterMoveStateOnGroundParamKeys::IsEnableAccurateGapSolve, getIsEnableAccurateGapSolve()) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace phive
