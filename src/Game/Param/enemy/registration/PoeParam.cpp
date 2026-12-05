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
extern const float ChargeAttackTime;
extern const float ChargeAttackMoveSpeed;
extern const float ChargeAttackSpeedApproachRate;
extern const float ChargeAttackChargeTime;
extern const float ChargeAttackChargeTurnSpeed;
extern const float BackwardsWalkMinSpeed;
extern const float BackwardsWalkMaxSpeed;
extern const float WarpDistToTarget;
extern const float VanishTime;
extern const float VanishDistToBattleTarget;
extern const float RangedAttackKeepDist;
extern const float RangedAttackInterval;
extern const float MoveSpeedContactToForbid;
extern const float KnockBackAfterAttackVelocity;
extern const float KnockBackReduceLinearVelRate;
extern const int GetUpFadeInFrame;
extern const int AppearFadeInFrame;
extern const int DisappearFadeOutFrame;
extern const float RangedAttackInitSpeed;
extern const float ChargeAttackRotApproachRate;
extern const int RushAttackMaxContineNum;
extern const float ModelAlpha;
extern const float BattleTargetFacingAngleAtAppear;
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
extern const float ChargeAttackGuardableAngle;
extern const float RushAttackStartDist;
extern const float AppearAfterAttackFadeInCurvePoints[2];
__attribute__((always_inline)) inline const pp::Curve& getAppearAfterAttackFadeInCurve() {
    static const pp::Curve curve{0ul, 1.0f, 2, AppearAfterAttackFadeInCurvePoints};
    return curve;
}
extern const float RushAttackEndSpeedApproachRate;
extern const float RushAttackMidSpeedApproachRate;
extern const float DisappearShortStartFrame;
extern const bool IsChangeHintOnVisibility;
extern const float StartMoveApproachRatio;
extern const float StopMoveCurvePoints[2];
__attribute__((always_inline)) inline const pp::Curve& getStopMoveCurve() {
    static const pp::Curve curve{0ul, 60.0f, 2, StopMoveCurvePoints};
    return curve;
}
extern const float BasicAttackHeightOffset;
extern const float ModelAlphaZeroDistFromCamera;
extern const float KeepDistance;
extern const int RandomWalkStartFrameMin;
extern const int RandomWalkStartFrameMax;
extern const bool IsGuardableForBomb;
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
