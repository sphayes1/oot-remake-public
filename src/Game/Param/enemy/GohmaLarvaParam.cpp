#include "game/param/enemy/GohmaLarvaParam.h"
#include "pp/ppFieldRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::GohmaLarvaParam> { using Type = engine::actor::GameParameterBase; };
extern template struct __attribute__((visibility("hidden"))) ParamTypeSlot<game::enemy::GohmaLarvaParam>;
extern template class TypedParam<float>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) GohmaLarvaParamKeys {
inline constexpr char JumpHeight[] = "JumpHeight";
inline constexpr char InitSpeed[] = "InitSpeed";
inline constexpr char ChargeTime[] = "ChargeTime";
inline constexpr char LandingStiffnessTime[] = "LandingStiffnessTime";
inline constexpr char PreAttackTurnRotateSpeed[] = "PreAttackTurnRotateSpeed";
inline constexpr char KnockBackLinearVel[] = "KnockBackLinearVel";
inline constexpr char KnockBackReduceRotVelRate[] = "KnockBackReduceRotVelRate";
inline constexpr char KBReduceLinearVelRateOnGround[] = "KBReduceLinearVelRateOnGround";
inline constexpr char KBReduceLinearVelRateInAir[] = "KBReduceLinearVelRateInAir";
inline constexpr char KnockBackTime[] = "KnockBackTime";
inline constexpr char EscapeTurnRotateSpeed[] = "EscapeTurnRotateSpeed";
inline constexpr char EscapeTurnRotateApproachSpeed[] = "EscapeTurnRotateApproachSpeed";
}

namespace __attribute__((visibility("hidden"))) GohmaLarvaParamDefaults {
extern const float JumpHeight;  // retail default: 1.0f (@ 0x83f233c0)
extern const float InitSpeed;  // retail default: 7.0f (@ 0x83f233c4)
extern const float ChargeTime;  // retail default: 0.0f (@ 0x83f233c8)
extern const float LandingStiffnessTime;  // retail default: 0.0f (@ 0x83f233cc)
extern const float PreAttackTurnRotateSpeed;  // retail default: 90.0f (@ 0x83f233d0)
extern const float KnockBackLinearVel;  // retail default: 0.0f (@ 0x83f233d4)
extern const float KnockBackReduceRotVelRate;  // retail default: 0.0f (@ 0x83f233d8)
extern const float KBReduceLinearVelRateOnGround;  // retail default: 0.0f (@ 0x83f233dc)
extern const float KBReduceLinearVelRateInAir;  // retail default: 0.0f (@ 0x83f233e0)
extern const float KnockBackTime;  // retail default: 0.0f (@ 0x83f233e4)
extern const float EscapeTurnRotateSpeed;  // retail default: 360.0f (@ 0x83f233e8)
extern const float EscapeTurnRotateApproachSpeed;  // retail default: 0.2f (@ 0x83f233ec)
}

pp::VisitResult GohmaLarvaParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define REGISTER_FIELD(Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, \
            (pp::visitFieldRegistration<GohmaLarvaParam, (Index == 0)>(\
                visitor, this, GohmaLarvaParamKeys::Key, m##Key, \
                &GohmaLarvaParam::m##Key##Override, Index, GohmaLarvaParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    REGISTER_FIELD(JumpHeight, 0);
    REGISTER_FIELD(InitSpeed, 1);
    REGISTER_FIELD(ChargeTime, 2);
    REGISTER_FIELD(LandingStiffnessTime, 3);
    REGISTER_FIELD(PreAttackTurnRotateSpeed, 4);
    REGISTER_FIELD(KnockBackLinearVel, 5);
    REGISTER_FIELD(KnockBackReduceRotVelRate, 6);
    REGISTER_FIELD(KBReduceLinearVelRateOnGround, 7);
    REGISTER_FIELD(KBReduceLinearVelRateInAir, 8);
    REGISTER_FIELD(KnockBackTime, 9);
    REGISTER_FIELD(EscapeTurnRotateSpeed, 10);
    REGISTER_FIELD(EscapeTurnRotateApproachSpeed, 11);

#undef REGISTER_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
