#include "game/param/bsa/MovementControlSequnceParameters.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) MovementControlSequnceParametersKeys {
inline constexpr char MoveControlSeqAinPath[] = "MoveControlSeqAinPath";
inline constexpr char UseTargetPosForNowFunctionNoLOS[] = "UseTargetPosForNowFunctionNoLOS";
inline constexpr char UseTargetPosForNowArriveDist[] = "UseTargetPosForNowArriveDist";
inline constexpr char IsWaitUseTargetPosForNowArrive[] = "IsWaitUseTargetPosForNowArrive";
inline constexpr char InvalidOverwriteTurn[] = "InvalidOverwriteTurn";
inline constexpr char RotateStartAngle[] = "RotateStartAngle";
inline constexpr char RotateStartFrames[] = "RotateStartFrames";
inline constexpr char IsUseRotateEndAngle[] = "IsUseRotateEndAngle";
inline constexpr char RotateEndAngle[] = "RotateEndAngle";
inline constexpr char AfterRotateEndIntervalFrames[] = "AfterRotateEndIntervalFrames";
inline constexpr char IsLOSBeforeFinishOverwriteTurn[] = "IsLOSBeforeFinishOverwriteTurn";
inline constexpr char CheckDist[] = "CheckDist";
inline constexpr char WalkStartSpeed[] = "WalkStartSpeed";
inline constexpr char WallHitLimitTime[] = "WallHitLimitTime";
inline constexpr char AddCharaCheckOnStackEndCheck[] = "AddCharaCheckOnStackEndCheck";
inline constexpr char EnableDecelerationStackCheck[] = "EnableDecelerationStackCheck";
inline constexpr char GoalDiffOutSearchRadiusTgtMain[] = "GoalDiffOutSearchRadiusTgtMain";
inline constexpr char SearchRadiusToReturnHomePos[] = "SearchRadiusToReturnHomePos";
inline constexpr char ForceWaitWhenGoalReached[] = "ForceWaitWhenGoalReached";
inline constexpr char ContinueOverwriteWaitWhenStuck[] = "ContinueOverwriteWaitWhenStuck";
inline constexpr char ForceTurnByCliffAndNoDecele[] = "ForceTurnByCliffAndNoDecele";
inline constexpr char IsUseGoalDifferenceLevel[] = "IsUseGoalDifferenceLevel";
inline constexpr char IsUseEquipWeaponTypeBySlot[] = "IsUseEquipWeaponTypeBySlot";
}  // namespace MovementControlSequnceParametersKeys

pp::VisitResult MovementControlSequnceParameters::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MovementControlSequnceParametersKeys::MoveControlSeqAinPath, getMoveControlSeqAinPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::UseTargetPosForNowFunctionNoLOS, getUseTargetPosForNowFunctionNoLOS()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::UseTargetPosForNowArriveDist, getUseTargetPosForNowArriveDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::IsWaitUseTargetPosForNowArrive, getIsWaitUseTargetPosForNowArrive()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::InvalidOverwriteTurn, getInvalidOverwriteTurn()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::RotateStartAngle, getRotateStartAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::RotateStartFrames, getRotateStartFrames()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::IsUseRotateEndAngle, getIsUseRotateEndAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::RotateEndAngle, getRotateEndAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::AfterRotateEndIntervalFrames, getAfterRotateEndIntervalFrames()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::IsLOSBeforeFinishOverwriteTurn, getIsLOSBeforeFinishOverwriteTurn()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::CheckDist, getCheckDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::WalkStartSpeed, getWalkStartSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::WallHitLimitTime, getWallHitLimitTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::AddCharaCheckOnStackEndCheck, getAddCharaCheckOnStackEndCheck()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::EnableDecelerationStackCheck, getEnableDecelerationStackCheck()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::GoalDiffOutSearchRadiusTgtMain, getGoalDiffOutSearchRadiusTgtMain()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::SearchRadiusToReturnHomePos, getSearchRadiusToReturnHomePos()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::ForceWaitWhenGoalReached, getForceWaitWhenGoalReached()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::ContinueOverwriteWaitWhenStuck, getContinueOverwriteWaitWhenStuck()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::ForceTurnByCliffAndNoDecele, getForceTurnByCliffAndNoDecele()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::IsUseGoalDifferenceLevel, getIsUseGoalDifferenceLevel()))
        return pp::VisitResult::Stop;
    if (visitor.field(MovementControlSequnceParametersKeys::IsUseEquipWeaponTypeBySlot, getIsUseEquipWeaponTypeBySlot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
