#include "game/param/enemy/DeadHandHand.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DeadHandHand> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::DeadHandHand>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DeadHandHandKeys {
inline constexpr char HandIKBoneName[] = "HandIKBoneName";
inline constexpr char HandIKStartDistance[] = "HandIKStartDistance";
inline constexpr char HandIKStopDistance[] = "HandIKStopDistance";
inline constexpr char HandIKStopFrame[] = "HandIKStopFrame";
inline constexpr char HandIKNoUpdateFrameForStep[] = "HandIKNoUpdateFrameForStep";
inline constexpr char HandIKStopFrameForStep[] = "HandIKStopFrameForStep";
inline constexpr char HandIKActivateSpeed[] = "HandIKActivateSpeed";
inline constexpr char HandIKDeactivateSpeed[] = "HandIKDeactivateSpeed";
inline constexpr char HandIKDeactivateSpeedFail[] = "HandIKDeactivateSpeedFail";
inline constexpr char RotateLerpRate[] = "RotateLerpRate";
inline constexpr char RotateDistance[] = "RotateDistance";
inline constexpr char AttackArmLengthChild[] = "AttackArmLengthChild";
inline constexpr char BeforeGrabOffsetHeightChild[] = "BeforeGrabOffsetHeightChild";
inline constexpr char AfterGrabOffsetHeightChild[] = "AfterGrabOffsetHeightChild";
inline constexpr char DistanceAfterGrabChild[] = "DistanceAfterGrabChild";
inline constexpr char AttackArmLengthAdult[] = "AttackArmLengthAdult";
inline constexpr char BeforeGrabOffsetHeightAdult[] = "BeforeGrabOffsetHeightAdult";
inline constexpr char AfterGrabOffsetHeightAdult[] = "AfterGrabOffsetHeightAdult";
inline constexpr char DistanceAfterGrabAdult[] = "DistanceAfterGrabAdult";
inline constexpr char IKMinHeight[] = "IKMinHeight";
inline constexpr char AddAttackPositionLerpRatio[] = "AddAttackPositionLerpRatio";
inline constexpr char AtDisableTimeDamaged[] = "AtDisableTimeDamaged";
inline constexpr char AttackAnimThresholdDistance[] = "AttackAnimThresholdDistance";
inline constexpr char IsWalkAction[] = "IsWalkAction";
inline constexpr char AppearOffsetTime[] = "AppearOffsetTime";
inline constexpr char AppearTime[] = "AppearTime";
}  // namespace DeadHandHandKeys

namespace __attribute__((visibility("hidden"))) DeadHandHandDefaults {
extern const sead::SafeString HandIKBoneName;
extern const float HandIKStartDistance;  // retail default: 0.0f (@ 0x83f226d8)
extern const float HandIKStopDistance;  // retail default: 0.0f (@ 0x83f226dc)
extern const float HandIKStopFrame;  // retail default: 0.0f (@ 0x83f226e0)
extern const float HandIKNoUpdateFrameForStep;  // retail default: 0.0f (@ 0x83f226e4)
extern const float HandIKStopFrameForStep;  // retail default: 0.0f (@ 0x83f226e8)
extern const float HandIKActivateSpeed;  // retail default: 0.0f (@ 0x83f226ec)
extern const float HandIKDeactivateSpeed;  // retail default: 0.0f (@ 0x83f226f0)
extern const float HandIKDeactivateSpeedFail;  // retail default: 0.0f (@ 0x83f226f4)
extern const float RotateLerpRate;  // retail default: 0.0f (@ 0x83f226f8)
extern const float RotateDistance;  // retail default: 7.2f (@ 0x83f226fc)
extern const float AttackArmLengthChild;  // retail default: 0.0f (@ 0x83f22700)
extern const float BeforeGrabOffsetHeightChild;  // retail default: 0.0f (@ 0x83f22704)
extern const float AfterGrabOffsetHeightChild;  // retail default: 0.0f (@ 0x83f22708)
extern const float DistanceAfterGrabChild;  // retail default: 0.0f (@ 0x83f2270c)
extern const float AttackArmLengthAdult;  // retail default: 0.0f (@ 0x83f22710)
extern const float BeforeGrabOffsetHeightAdult;  // retail default: 0.0f (@ 0x83f22714)
extern const float AfterGrabOffsetHeightAdult;  // retail default: 0.0f (@ 0x83f22718)
extern const float DistanceAfterGrabAdult;  // retail default: 0.0f (@ 0x83f2271c)
extern const float IKMinHeight;  // retail default: 0.0f (@ 0x83f22720)
extern const float AddAttackPositionLerpRatio;  // retail default: 0.03f (@ 0x83f22724)
extern const float AtDisableTimeDamaged;  // retail default: 0.0f (@ 0x83f22728)
extern const float AttackAnimThresholdDistance;  // retail default: 0.0f (@ 0x83f2272c)
extern const bool IsWalkAction;  // retail default: false (@ 0x83f22730)
extern const float AppearOffsetTime;  // retail default: 0.0f (@ 0x83f22734)
extern const float AppearTime;  // retail default: 0.0f (@ 0x83f22738)
}  // namespace DeadHandHandDefaults

pp::VisitResult DeadHandHand::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DeadHandHandKeys::Key, m##Key, &DeadHandHand::m##Key##Override, \
                             Index, DeadHandHandDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DeadHandHand, HandIKBoneName, 0);
    VISIT_FIELD(DeadHandHand, HandIKStartDistance, 1);
    VISIT_FIELD(DeadHandHand, HandIKStopDistance, 2);
    VISIT_FIELD(DeadHandHand, HandIKStopFrame, 3);
    VISIT_FIELD(DeadHandHand, HandIKNoUpdateFrameForStep, 4);
    VISIT_FIELD(DeadHandHand, HandIKStopFrameForStep, 5);
    VISIT_FIELD(DeadHandHand, HandIKActivateSpeed, 6);
    VISIT_FIELD(DeadHandHand, HandIKDeactivateSpeed, 7);
    VISIT_FIELD(DeadHandHand, HandIKDeactivateSpeedFail, 8);
    VISIT_FIELD(DeadHandHand, RotateLerpRate, 9);
    VISIT_FIELD(DeadHandHand, RotateDistance, 10);
    VISIT_FIELD(DeadHandHand, AttackArmLengthChild, 11);
    VISIT_FIELD(DeadHandHand, BeforeGrabOffsetHeightChild, 12);
    VISIT_FIELD(DeadHandHand, AfterGrabOffsetHeightChild, 13);
    VISIT_FIELD(DeadHandHand, DistanceAfterGrabChild, 14);
    VISIT_FIELD(DeadHandHand, AttackArmLengthAdult, 15);
    VISIT_FIELD(DeadHandHand, BeforeGrabOffsetHeightAdult, 16);
    VISIT_FIELD(DeadHandHand, AfterGrabOffsetHeightAdult, 17);
    VISIT_FIELD(DeadHandHand, DistanceAfterGrabAdult, 18);
    VISIT_FIELD(DeadHandHand, IKMinHeight, 19);
    VISIT_FIELD(DeadHandHand, AddAttackPositionLerpRatio, 20);
    VISIT_FIELD(DeadHandHand, AtDisableTimeDamaged, 21);
    VISIT_FIELD(DeadHandHand, AttackAnimThresholdDistance, 22);
    VISIT_FIELD(DeadHandHand, IsWalkAction, 23);
    VISIT_FIELD(DeadHandHand, AppearOffsetTime, 24);
    VISIT_FIELD(DeadHandHand, AppearTime, 25);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
