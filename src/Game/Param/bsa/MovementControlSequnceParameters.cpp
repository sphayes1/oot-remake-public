#include "game/param/bsa/MovementControlSequnceParameters.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::bsa::MovementControlSequnceParameters> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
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

namespace __attribute__((visibility("hidden"))) MovementControlSequnceParametersDefaults {
extern const sead::SafeString MoveControlSeqAinPath;
extern const bool UseTargetPosForNowFunctionNoLOS;  // retail default: true (@ 0x83f14350)
extern const float UseTargetPosForNowArriveDist;  // retail default: 5.0f (@ 0x83f14354)
extern const bool IsWaitUseTargetPosForNowArrive;  // retail default: true (@ 0x83f14358)
extern const bool InvalidOverwriteTurn;  // retail default: false (@ 0x83f14359)
extern const float RotateStartAngle;  // retail default: 90.0f (@ 0x83f1435c)
extern const int RotateStartFrames;  // retail default: 15 (@ 0x83f14360)
extern const bool IsUseRotateEndAngle;  // retail default: false (@ 0x83f14364)
extern const float RotateEndAngle;  // retail default: -1.0f (@ 0x83f14368)
extern const float AfterRotateEndIntervalFrames;  // retail default: -1.0f (@ 0x83f1436c)
extern const bool IsLOSBeforeFinishOverwriteTurn;  // retail default: false (@ 0x83f14370)
extern const float CheckDist;  // retail default: 0.0f (@ 0x83f14374)
extern const float WalkStartSpeed;  // retail default: -1.0f (@ 0x83f14378)
extern const float WallHitLimitTime;  // retail default: 20.0f (@ 0x83f1437c)
extern const bool AddCharaCheckOnStackEndCheck;  // retail default: false (@ 0x83f14380)
extern const bool EnableDecelerationStackCheck;  // retail default: false (@ 0x83f14381)
extern const float GoalDiffOutSearchRadiusTgtMain;  // retail default: 10.0f (@ 0x83f14384)
extern const float SearchRadiusToReturnHomePos;  // retail default: -1.0f (@ 0x83f14388)
extern const bool ForceWaitWhenGoalReached;  // retail default: false (@ 0x83f1438c)
extern const bool ContinueOverwriteWaitWhenStuck;  // retail default: false (@ 0x83f1438d)
extern const bool ForceTurnByCliffAndNoDecele;  // retail default: false (@ 0x83f1438e)
extern const bool IsUseGoalDifferenceLevel;  // retail default: false (@ 0x83f1438f)
extern const bool IsUseEquipWeaponTypeBySlot;  // retail default: false (@ 0x83f14390)
}  // namespace MovementControlSequnceParametersDefaults

pp::VisitResult MovementControlSequnceParameters::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, MovementControlSequnceParametersKeys::Key, m##Key, &MovementControlSequnceParameters::m##Key##Override, \
                             Index, MovementControlSequnceParametersDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MovementControlSequnceParameters, MoveControlSeqAinPath, 0);
    VISIT_FIELD(MovementControlSequnceParameters, UseTargetPosForNowFunctionNoLOS, 1);
    VISIT_FIELD(MovementControlSequnceParameters, UseTargetPosForNowArriveDist, 2);
    VISIT_FIELD(MovementControlSequnceParameters, IsWaitUseTargetPosForNowArrive, 3);
    VISIT_FIELD(MovementControlSequnceParameters, InvalidOverwriteTurn, 4);
    VISIT_FIELD(MovementControlSequnceParameters, RotateStartAngle, 5);
    VISIT_FIELD(MovementControlSequnceParameters, RotateStartFrames, 6);
    VISIT_FIELD(MovementControlSequnceParameters, IsUseRotateEndAngle, 7);
    VISIT_FIELD(MovementControlSequnceParameters, RotateEndAngle, 8);
    VISIT_FIELD(MovementControlSequnceParameters, AfterRotateEndIntervalFrames, 9);
    VISIT_FIELD(MovementControlSequnceParameters, IsLOSBeforeFinishOverwriteTurn, 10);
    VISIT_FIELD(MovementControlSequnceParameters, CheckDist, 11);
    VISIT_FIELD(MovementControlSequnceParameters, WalkStartSpeed, 12);
    VISIT_FIELD(MovementControlSequnceParameters, WallHitLimitTime, 13);
    VISIT_FIELD(MovementControlSequnceParameters, AddCharaCheckOnStackEndCheck, 14);
    VISIT_FIELD(MovementControlSequnceParameters, EnableDecelerationStackCheck, 15);
    VISIT_FIELD(MovementControlSequnceParameters, GoalDiffOutSearchRadiusTgtMain, 16);
    VISIT_FIELD(MovementControlSequnceParameters, SearchRadiusToReturnHomePos, 17);
    VISIT_FIELD(MovementControlSequnceParameters, ForceWaitWhenGoalReached, 18);
    VISIT_FIELD(MovementControlSequnceParameters, ContinueOverwriteWaitWhenStuck, 19);
    VISIT_FIELD(MovementControlSequnceParameters, ForceTurnByCliffAndNoDecele, 20);
    VISIT_FIELD(MovementControlSequnceParameters, IsUseGoalDifferenceLevel, 21);
    VISIT_FIELD(MovementControlSequnceParameters, IsUseEquipWeaponTypeBySlot, 22);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
