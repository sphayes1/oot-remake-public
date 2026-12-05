#include "game/param/phive/LBModifierFarthestLOSParam.h"

namespace pp {
extern template class TypedParam<phive::LBModifierFarthestLOSParamLOSCenterDirValue>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBModifierFarthestLOSParamKeys {
inline constexpr char LOSCenterDir[] = "LOSCenterDir";
inline constexpr char LOSDistance[] = "LOSDistance";
inline constexpr char RangeDeg[] = "RangeDeg";
inline constexpr char NumSideLOS[] = "NumSideLOS";
inline constexpr char DirectionApproachRate[] = "DirectionApproachRate";
inline constexpr char NoModifyRangeDeg[] = "NoModifyRangeDeg";
inline constexpr char LinVelResetModifyAngleDeg[] = "LinVelResetModifyAngleDeg";
inline constexpr char IsResetModifyAngleZero[] = "IsResetModifyAngleZero";
inline constexpr char IsModifyForwardDir[] = "IsModifyForwardDir";
inline constexpr char IsModifyLinearVelocity[] = "IsModifyLinearVelocity";
}  // namespace LBModifierFarthestLOSParamKeys

pp::VisitResult LBModifierFarthestLOSParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(LBModifierFarthestLOSParamKeys::LOSCenterDir, getLOSCenterDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBModifierFarthestLOSParamKeys::LOSDistance, getLOSDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBModifierFarthestLOSParamKeys::RangeDeg, getRangeDeg()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBModifierFarthestLOSParamKeys::NumSideLOS, getNumSideLOS()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBModifierFarthestLOSParamKeys::DirectionApproachRate, getDirectionApproachRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBModifierFarthestLOSParamKeys::NoModifyRangeDeg, getNoModifyRangeDeg()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBModifierFarthestLOSParamKeys::LinVelResetModifyAngleDeg, getLinVelResetModifyAngleDeg()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBModifierFarthestLOSParamKeys::IsResetModifyAngleZero, getIsResetModifyAngleZero()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBModifierFarthestLOSParamKeys::IsModifyForwardDir, getIsModifyForwardDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBModifierFarthestLOSParamKeys::IsModifyLinearVelocity, getIsModifyLinearVelocity()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
