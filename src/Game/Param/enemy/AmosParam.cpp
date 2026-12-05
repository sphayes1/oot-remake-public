#include "game/param/enemy/AmosParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) AmosParamKeys {
inline constexpr char ForceWaitTime[] = "ForceWaitTime";
inline constexpr char MoveIntervalFrame[] = "MoveIntervalFrame";
inline constexpr char AttackHitIntervalFrame[] = "AttackHitIntervalFrame";
inline constexpr char PostMoveWaitFrame[] = "PostMoveWaitFrame";
inline constexpr char JumpCuveFrame[] = "JumpCuveFrame";
inline constexpr char JumpAttackCurveFrame[] = "JumpAttackCurveFrame";
inline constexpr char JumpHeight[] = "JumpHeight";
inline constexpr char JumpMove_Y[] = "JumpMove_Y";
inline constexpr char JumpAttackHeight[] = "JumpAttackHeight";
inline constexpr char JumpAttackMove_Y[] = "JumpAttackMove_Y";
inline constexpr char JumpDistance[] = "JumpDistance";
inline constexpr char JumpMoveRate_XZ[] = "JumpMoveRate_XZ";
inline constexpr char JumpRotateAngle[] = "JumpRotateAngle";
inline constexpr char JumpMove_Rotate[] = "JumpMove_Rotate";
inline constexpr char TurnCurveFrame[] = "TurnCurveFrame";
inline constexpr char TurnCurvePostWaitFrame[] = "TurnCurvePostWaitFrame";
inline constexpr char TurnHeight[] = "TurnHeight";
inline constexpr char TurnMove_Y[] = "TurnMove_Y";
inline constexpr char TurnRotateAngle[] = "TurnRotateAngle";
inline constexpr char TurnMove_Rotate[] = "TurnMove_Rotate";
inline constexpr char FacingAngleToReference[] = "FacingAngleToReference";
inline constexpr char JumpToReferencePos[] = "JumpToReferencePos";
inline constexpr char MoveSpeedAfterDie[] = "MoveSpeedAfterDie";
inline constexpr char MoveStartFrameAfterDie[] = "MoveStartFrameAfterDie";
inline constexpr char DieKnockBackSpeed[] = "DieKnockBackSpeed";
inline constexpr char DieKnockBackReduceRate[] = "DieKnockBackReduceRate";
inline constexpr char DieHummerKnockBackSpeed[] = "DieHummerKnockBackSpeed";
inline constexpr char DieHummerKnockBackReduceRate[] = "DieHummerKnockBackReduceRate";
inline constexpr char DieNockBackFrame[] = "DieNockBackFrame";
inline constexpr char DiePreBombFrame[] = "DiePreBombFrame";
inline constexpr char KnockBackSpeed[] = "KnockBackSpeed";
inline constexpr char KnockBackReduceRate[] = "KnockBackReduceRate";
inline constexpr char JumpAttackNearDistance[] = "JumpAttackNearDistance";
inline constexpr char JumpAttackWallBackDistance[] = "JumpAttackWallBackDistance";
}  // namespace AmosParamKeys

pp::VisitResult AmosParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(AmosParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(ForceWaitTime);
    VISIT_VALUE(MoveIntervalFrame);
    VISIT_VALUE(AttackHitIntervalFrame);
    VISIT_VALUE(PostMoveWaitFrame);
    VISIT_VALUE(JumpCuveFrame);
    VISIT_VALUE(JumpAttackCurveFrame);
    VISIT_VALUE(JumpHeight);
    VISIT_VALUE(JumpMove_Y);
    VISIT_VALUE(JumpAttackHeight);
    VISIT_VALUE(JumpAttackMove_Y);
    VISIT_VALUE(JumpDistance);
    VISIT_VALUE(JumpMoveRate_XZ);
    VISIT_VALUE(JumpRotateAngle);
    VISIT_VALUE(JumpMove_Rotate);
    VISIT_VALUE(TurnCurveFrame);
    VISIT_VALUE(TurnCurvePostWaitFrame);
    VISIT_VALUE(TurnHeight);
    VISIT_VALUE(TurnMove_Y);
    VISIT_VALUE(TurnRotateAngle);
    VISIT_VALUE(TurnMove_Rotate);
    VISIT_VALUE(FacingAngleToReference);
    VISIT_VALUE(JumpToReferencePos);
    VISIT_VALUE(MoveSpeedAfterDie);
    VISIT_VALUE(MoveStartFrameAfterDie);
    VISIT_VALUE(DieKnockBackSpeed);
    VISIT_VALUE(DieKnockBackReduceRate);
    VISIT_VALUE(DieHummerKnockBackSpeed);
    VISIT_VALUE(DieHummerKnockBackReduceRate);
    VISIT_VALUE(DieNockBackFrame);
    VISIT_VALUE(DiePreBombFrame);
    VISIT_VALUE(KnockBackSpeed);
    VISIT_VALUE(KnockBackReduceRate);
    VISIT_VALUE(JumpAttackNearDistance);
    VISIT_VALUE(JumpAttackWallBackDistance);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
