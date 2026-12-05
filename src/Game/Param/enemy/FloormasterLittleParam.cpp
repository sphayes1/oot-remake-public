#include "game/param/enemy/FloormasterLittleParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::FloormasterLittleParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) FloormasterLittleParamKeys {
inline constexpr char AppearJumpSpeed[] = "AppearJumpSpeed";
inline constexpr char AppearJumpHeight[] = "AppearJumpHeight";
inline constexpr char GenerateInvincibleFrame[] = "GenerateInvincibleFrame";
inline constexpr char JumpAttackMinSpeed[] = "JumpAttackMinSpeed";
inline constexpr char JumpAttackMinSpeedDistance[] = "JumpAttackMinSpeedDistance";
inline constexpr char JumpAttackMaxSpeed[] = "JumpAttackMaxSpeed";
inline constexpr char JumpAttackMaxSpeedDistance[] = "JumpAttackMaxSpeedDistance";
inline constexpr char JumpAttackHeight[] = "JumpAttackHeight";
inline constexpr char WaitFrameAfterAttack[] = "WaitFrameAfterAttack";
inline constexpr char JumpAttackApproachDirRate[] = "JumpAttackApproachDirRate";
inline constexpr char ConstraintsBoneName[] = "ConstraintsBoneName";
inline constexpr char ConstraintsXZDistOffset[] = "ConstraintsXZDistOffset";
inline constexpr char ConstraintsYDistOffset[] = "ConstraintsYDistOffset";
inline constexpr char WaitTimeInWander[] = "WaitTimeInWander";
inline constexpr char KnockBackSpeed[] = "KnockBackSpeed";
inline constexpr char MinDistanceToTargetInWander[] = "MinDistanceToTargetInWander";
inline constexpr char MaxDistanceToTargetInWander[] = "MaxDistanceToTargetInWander";
inline constexpr char MetamorphoseJumpHeight[] = "MetamorphoseJumpHeight";
inline constexpr char SmallDamageFrame[] = "SmallDamageFrame";
}  // namespace FloormasterLittleParamKeys

namespace __attribute__((visibility("hidden"))) FloormasterLittleParamDefaults {
extern const float AppearJumpSpeed;  // retail default: 1.0f (@ 0x83f23168)
extern const float AppearJumpHeight;  // retail default: 4.0f (@ 0x83f2316c)
extern const float GenerateInvincibleFrame;  // retail default: 0.0f (@ 0x83f23170)
extern const float JumpAttackMinSpeed;  // retail default: 3.5f (@ 0x83f23174)
extern const float JumpAttackMinSpeedDistance;  // retail default: 1.0f (@ 0x83f23178)
extern const float JumpAttackMaxSpeed;  // retail default: 6.0f (@ 0x83f2317c)
extern const float JumpAttackMaxSpeedDistance;  // retail default: 2.5f (@ 0x83f23180)
extern const float JumpAttackHeight;  // retail default: 1.0f (@ 0x83f23184)
extern const float WaitFrameAfterAttack;  // retail default: 30.0f (@ 0x83f23188)
extern const float JumpAttackApproachDirRate;  // retail default: 0.0f (@ 0x83f2318c)
extern const sead::SafeString ConstraintsBoneName;
extern const float ConstraintsXZDistOffset;  // retail default: 0.0f (@ 0x83f23190)
extern const float ConstraintsYDistOffset;  // retail default: 0.0f (@ 0x83f23194)
extern const float WaitTimeInWander;  // retail default: 30.0f (@ 0x83f23198)
extern const float KnockBackSpeed;  // retail default: 15.0f (@ 0x83f2319c)
extern const float MinDistanceToTargetInWander;  // retail default: 0.0f (@ 0x83f231a0)
extern const float MaxDistanceToTargetInWander;  // retail default: 0.0f (@ 0x83f231a4)
extern const float MetamorphoseJumpHeight;  // retail default: 0.0f (@ 0x83f231a8)
extern const float SmallDamageFrame;  // retail default: 0.0f (@ 0x83f231ac)
}  // namespace FloormasterLittleParamDefaults

pp::VisitResult FloormasterLittleParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, FloormasterLittleParamKeys::Key, m##Key, &FloormasterLittleParam::m##Key##Override, \
                             Index, FloormasterLittleParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FloormasterLittleParam, AppearJumpSpeed, 0);
    VISIT_FIELD(FloormasterLittleParam, AppearJumpHeight, 1);
    VISIT_FIELD(FloormasterLittleParam, GenerateInvincibleFrame, 2);
    VISIT_FIELD(FloormasterLittleParam, JumpAttackMinSpeed, 3);
    VISIT_FIELD(FloormasterLittleParam, JumpAttackMinSpeedDistance, 4);
    VISIT_FIELD(FloormasterLittleParam, JumpAttackMaxSpeed, 5);
    VISIT_FIELD(FloormasterLittleParam, JumpAttackMaxSpeedDistance, 6);
    VISIT_FIELD(FloormasterLittleParam, JumpAttackHeight, 7);
    VISIT_FIELD(FloormasterLittleParam, WaitFrameAfterAttack, 8);
    VISIT_FIELD(FloormasterLittleParam, JumpAttackApproachDirRate, 9);
    VISIT_FIELD(FloormasterLittleParam, ConstraintsBoneName, 10);
    VISIT_FIELD(FloormasterLittleParam, ConstraintsXZDistOffset, 11);
    VISIT_FIELD(FloormasterLittleParam, ConstraintsYDistOffset, 12);
    VISIT_FIELD(FloormasterLittleParam, WaitTimeInWander, 13);
    VISIT_FIELD(FloormasterLittleParam, KnockBackSpeed, 14);
    VISIT_FIELD(FloormasterLittleParam, MinDistanceToTargetInWander, 15);
    VISIT_FIELD(FloormasterLittleParam, MaxDistanceToTargetInWander, 16);
    VISIT_FIELD(FloormasterLittleParam, MetamorphoseJumpHeight, 17);
    VISIT_FIELD(FloormasterLittleParam, SmallDamageFrame, 18);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
