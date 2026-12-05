#include "game/param/enemy/PoeParam.h"
#include "pp/ppCurveRegistration.h"

namespace pp {
template <> struct ParamParent<game::enemy::PoeParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) PoeParamKeys {
inline constexpr char ChargeAttackTime[] = "ChargeAttackTime";
inline constexpr char ChargeAttackMoveSpeed[] = "ChargeAttackMoveSpeed";
inline constexpr char ChargeAttackSpeedApproachRate[] = "ChargeAttackSpeedApproachRate";
inline constexpr char ChargeAttackChargeTime[] = "ChargeAttackChargeTime";
inline constexpr char ChargeAttackChargeTurnSpeed[] = "ChargeAttackChargeTurnSpeed";
inline constexpr char BackwardsWalkMinSpeed[] = "BackwardsWalkMinSpeed";
inline constexpr char BackwardsWalkMaxSpeed[] = "BackwardsWalkMaxSpeed";
inline constexpr char WarpDistToTarget[] = "WarpDistToTarget";
inline constexpr char VanishTime[] = "VanishTime";
inline constexpr char VanishDistToBattleTarget[] = "VanishDistToBattleTarget";
inline constexpr char RangedAttackKeepDist[] = "RangedAttackKeepDist";
inline constexpr char RangedAttackInterval[] = "RangedAttackInterval";
inline constexpr char MoveSpeedContactToForbid[] = "MoveSpeedContactToForbid";
inline constexpr char KnockBackAfterAttackVelocity[] = "KnockBackAfterAttackVelocity";
inline constexpr char KnockBackReduceLinearVelRate[] = "KnockBackReduceLinearVelRate";
inline constexpr char GetUpFadeInFrame[] = "GetUpFadeInFrame";
inline constexpr char AppearFadeInFrame[] = "AppearFadeInFrame";
inline constexpr char DisappearFadeOutFrame[] = "DisappearFadeOutFrame";
inline constexpr char RangedAttackInitSpeed[] = "RangedAttackInitSpeed";
inline constexpr char ChargeAttackRotApproachRate[] = "ChargeAttackRotApproachRate";
inline constexpr char RushAttackMaxContineNum[] = "RushAttackMaxContineNum";
inline constexpr char ModelAlpha[] = "ModelAlpha";
inline constexpr char BattleTargetFacingAngleAtAppear[] = "BattleTargetFacingAngleAtAppear";
inline constexpr char GetUpFadeInCurve[] = "GetUpFadeInCurve";
inline constexpr char AppearFadeInCurve[] = "AppearFadeInCurve";
inline constexpr char DisappearFadeOutCurve[] = "DisappearFadeOutCurve";
inline constexpr char ChargeAttackGuardableAngle[] = "ChargeAttackGuardableAngle";
inline constexpr char RushAttackStartDist[] = "RushAttackStartDist";
inline constexpr char AppearAfterAttackFadeInCurve[] = "AppearAfterAttackFadeInCurve";
inline constexpr char RushAttackEndSpeedApproachRate[] = "RushAttackEndSpeedApproachRate";
inline constexpr char RushAttackMidSpeedApproachRate[] = "RushAttackMidSpeedApproachRate";
inline constexpr char DisappearShortStartFrame[] = "DisappearShortStartFrame";
inline constexpr char IsChangeHintOnVisibility[] = "IsChangeHintOnVisibility";
inline constexpr char StartMoveApproachRatio[] = "StartMoveApproachRatio";
inline constexpr char StopMoveCurve[] = "StopMoveCurve";
inline constexpr char BasicAttackHeightOffset[] = "BasicAttackHeightOffset";
inline constexpr char ModelAlphaZeroDistFromCamera[] = "ModelAlphaZeroDistFromCamera";
inline constexpr char KeepDistance[] = "KeepDistance";
inline constexpr char RandomWalkStartFrameMin[] = "RandomWalkStartFrameMin";
inline constexpr char RandomWalkStartFrameMax[] = "RandomWalkStartFrameMax";
inline constexpr char IsGuardableForBomb[] = "IsGuardableForBomb";
}

namespace __attribute__((visibility("hidden"))) PoeParamDefaults {
extern const float ChargeAttackTime;  // retail default: 180.0f (@ 0x83f1e828)
extern const float ChargeAttackMoveSpeed;  // retail default: 3.5f (@ 0x83f1e82c)
extern const float ChargeAttackSpeedApproachRate;  // retail default: 1.0f (@ 0x83f1e830)
extern const float ChargeAttackChargeTime;  // retail default: 30.0f (@ 0x83f1e834)
extern const float ChargeAttackChargeTurnSpeed;  // retail default: 180.0f (@ 0x83f1e838)
extern const float BackwardsWalkMinSpeed;  // retail default: -1.0f (@ 0x83f1e83c)
extern const float BackwardsWalkMaxSpeed;  // retail default: -1.0f (@ 0x83f1e840)
extern const float WarpDistToTarget;  // retail default: 6.0f (@ 0x83f1e844)
extern const float VanishTime;  // retail default: 900.0f (@ 0x83f1e848)
extern const float VanishDistToBattleTarget;  // retail default: -1.0f (@ 0x83f1e84c)
extern const float RangedAttackKeepDist;  // retail default: 5.0f (@ 0x83f1e850)
extern const float RangedAttackInterval;  // retail default: 180.0f (@ 0x83f1e854)
extern const float MoveSpeedContactToForbid;  // retail default: 3.5f (@ 0x83f1e858)
extern const float KnockBackAfterAttackVelocity;  // retail default: 0.0f (@ 0x83f1e85c)
extern const float KnockBackReduceLinearVelRate;  // retail default: 0.0f (@ 0x83f1e860)
extern const int GetUpFadeInFrame;  // retail default: 50 (@ 0x83f1e864)
extern const int AppearFadeInFrame;  // retail default: 135 (@ 0x83f1e868)
extern const int DisappearFadeOutFrame;  // retail default: 135 (@ 0x83f1e86c)
extern const float RangedAttackInitSpeed;  // retail default: 1.0f (@ 0x83f1e870)
extern const float ChargeAttackRotApproachRate;  // retail default: 0.0f (@ 0x83f1e874)
extern const int RushAttackMaxContineNum;  // retail default: 1 (@ 0x83f1e878)
extern const float ModelAlpha;  // retail default: 1.0f (@ 0x83f1e87c)
extern const float BattleTargetFacingAngleAtAppear;  // retail default: 60.0f (@ 0x83f1e880)
extern const float GetUpFadeInCurvePoints[8];
__attribute__((always_inline)) inline const pp::Curve& getGetUpFadeInCurve() {
    static const pp::Curve curve{11ul, 25.0f, 8, GetUpFadeInCurvePoints};
    return curve;
}
extern const float AppearFadeInCurvePoints[8];
__attribute__((always_inline)) inline const pp::Curve& getAppearFadeInCurve() {
    static const pp::Curve curve{11ul, 60.0f, 8, AppearFadeInCurvePoints};
    return curve;
}
extern const float DisappearFadeOutCurvePoints[8];
__attribute__((always_inline)) inline const pp::Curve& getDisappearFadeOutCurve() {
    static const pp::Curve curve{11ul, 60.0f, 8, DisappearFadeOutCurvePoints};
    return curve;
}
extern const float ChargeAttackGuardableAngle;  // retail default: -1.0f (@ 0x83f1e884)
extern const float RushAttackStartDist;  // retail default: 3.0f (@ 0x83f1e888)
extern const float AppearAfterAttackFadeInCurvePoints[2];
__attribute__((always_inline)) inline const pp::Curve& getAppearAfterAttackFadeInCurve() {
    static const pp::Curve curve{0ul, 1.0f, 2, AppearAfterAttackFadeInCurvePoints};
    return curve;
}
extern const float RushAttackEndSpeedApproachRate;  // retail default: 0.14f (@ 0x83f1e88c)
extern const float RushAttackMidSpeedApproachRate;  // retail default: 0.01f (@ 0x83f1e890)
extern const float DisappearShortStartFrame;  // retail default: 32.0f (@ 0x83f1e894)
extern const bool IsChangeHintOnVisibility;  // retail default: false (@ 0x83f1e898)
extern const float StartMoveApproachRatio;  // retail default: 0.05f (@ 0x83f1e89c)
extern const float StopMoveCurvePoints[2];
__attribute__((always_inline)) inline const pp::Curve& getStopMoveCurve() {
    static const pp::Curve curve{0ul, 60.0f, 2, StopMoveCurvePoints};
    return curve;
}
extern const float BasicAttackHeightOffset;  // retail default: 0.5f (@ 0x83f1e8a0)
extern const float ModelAlphaZeroDistFromCamera;  // retail default: 1.0f (@ 0x83f1e8a4)
extern const float KeepDistance;  // retail default: 10.0f (@ 0x83f1e8a8)
extern const int RandomWalkStartFrameMin;  // retail default: 0 (@ 0x83f1e8ac)
extern const int RandomWalkStartFrameMax;  // retail default: 90 (@ 0x83f1e8b0)
extern const bool IsGuardableForBomb;  // retail default: true (@ 0x83f1e8b4)
}

pp::VisitResult PoeParam::vfn_18(pp::ParamVisitor& visitor) {
#define REGISTER_PARAM(Key, Index, Default) \
    pp::registerParameter<(Index == 0)>(visitor, this, PoeParamKeys::Key, m##Key, \
        &PoeParam::m##Key##Override, Index, Default)

    if (__builtin_expect_with_probability(registerFields(visitor) == pp::VisitResult::Stop, true, 0.85))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(ChargeAttackTime, 0, PoeParamDefaults::ChargeAttackTime)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(ChargeAttackMoveSpeed, 1, PoeParamDefaults::ChargeAttackMoveSpeed)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(ChargeAttackSpeedApproachRate, 2, PoeParamDefaults::ChargeAttackSpeedApproachRate)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(ChargeAttackChargeTime, 3, PoeParamDefaults::ChargeAttackChargeTime)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(ChargeAttackChargeTurnSpeed, 4, PoeParamDefaults::ChargeAttackChargeTurnSpeed)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(BackwardsWalkMinSpeed, 5, PoeParamDefaults::BackwardsWalkMinSpeed)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(BackwardsWalkMaxSpeed, 6, PoeParamDefaults::BackwardsWalkMaxSpeed)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(WarpDistToTarget, 7, PoeParamDefaults::WarpDistToTarget)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(VanishTime, 8, PoeParamDefaults::VanishTime)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(VanishDistToBattleTarget, 9, PoeParamDefaults::VanishDistToBattleTarget)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(RangedAttackKeepDist, 10, PoeParamDefaults::RangedAttackKeepDist)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(RangedAttackInterval, 11, PoeParamDefaults::RangedAttackInterval)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(MoveSpeedContactToForbid, 12, PoeParamDefaults::MoveSpeedContactToForbid)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(KnockBackAfterAttackVelocity, 13, PoeParamDefaults::KnockBackAfterAttackVelocity)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(KnockBackReduceLinearVelRate, 14, PoeParamDefaults::KnockBackReduceLinearVelRate)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(GetUpFadeInFrame, 15, PoeParamDefaults::GetUpFadeInFrame)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(AppearFadeInFrame, 16, PoeParamDefaults::AppearFadeInFrame)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(DisappearFadeOutFrame, 17, PoeParamDefaults::DisappearFadeOutFrame)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(RangedAttackInitSpeed, 18, PoeParamDefaults::RangedAttackInitSpeed)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(ChargeAttackRotApproachRate, 19, PoeParamDefaults::ChargeAttackRotApproachRate)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(RushAttackMaxContineNum, 20, PoeParamDefaults::RushAttackMaxContineNum)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(ModelAlpha, 21, PoeParamDefaults::ModelAlpha)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(BattleTargetFacingAngleAtAppear, 22, PoeParamDefaults::BattleTargetFacingAngleAtAppear)))
        return pp::VisitResult::Stop;
    const auto& defaultGetUpFadeInCurve = PoeParamDefaults::getGetUpFadeInCurve();
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(GetUpFadeInCurve, 23, defaultGetUpFadeInCurve)))
        return pp::VisitResult::Stop;
    const auto& defaultAppearFadeInCurve = PoeParamDefaults::getAppearFadeInCurve();
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(AppearFadeInCurve, 24, defaultAppearFadeInCurve)))
        return pp::VisitResult::Stop;
    const auto& defaultDisappearFadeOutCurve = PoeParamDefaults::getDisappearFadeOutCurve();
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(DisappearFadeOutCurve, 25, defaultDisappearFadeOutCurve)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(ChargeAttackGuardableAngle, 26, PoeParamDefaults::ChargeAttackGuardableAngle)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(RushAttackStartDist, 27, PoeParamDefaults::RushAttackStartDist)))
        return pp::VisitResult::Stop;
    const auto& defaultAppearAfterAttackFadeInCurve = PoeParamDefaults::getAppearAfterAttackFadeInCurve();
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(AppearAfterAttackFadeInCurve, 28, defaultAppearAfterAttackFadeInCurve)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(RushAttackEndSpeedApproachRate, 29, PoeParamDefaults::RushAttackEndSpeedApproachRate)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(RushAttackMidSpeedApproachRate, 30, PoeParamDefaults::RushAttackMidSpeedApproachRate)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(DisappearShortStartFrame, 31, PoeParamDefaults::DisappearShortStartFrame)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(IsChangeHintOnVisibility, 32, PoeParamDefaults::IsChangeHintOnVisibility)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(StartMoveApproachRatio, 33, PoeParamDefaults::StartMoveApproachRatio)))
        return pp::VisitResult::Stop;
    const auto& defaultStopMoveCurve = PoeParamDefaults::getStopMoveCurve();
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(StopMoveCurve, 34, defaultStopMoveCurve)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(BasicAttackHeightOffset, 35, PoeParamDefaults::BasicAttackHeightOffset)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(ModelAlphaZeroDistFromCamera, 36, PoeParamDefaults::ModelAlphaZeroDistFromCamera)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(KeepDistance, 37, PoeParamDefaults::KeepDistance)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(RandomWalkStartFrameMin, 38, PoeParamDefaults::RandomWalkStartFrameMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(REGISTER_PARAM(RandomWalkStartFrameMax, 39, PoeParamDefaults::RandomWalkStartFrameMax)))
        return pp::VisitResult::Stop;
    return REGISTER_PARAM(IsGuardableForBomb, 40, PoeParamDefaults::IsGuardableForBomb)
        ? pp::VisitResult::Stop : pp::VisitResult::Continue;
#undef REGISTER_PARAM
}

}  // namespace game::enemy
