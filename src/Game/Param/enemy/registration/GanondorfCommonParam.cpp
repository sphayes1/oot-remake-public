#include "game/param/enemy/GanondorfCommonParam.h"
#include "pp/ppVisit.h"

namespace pp {
template <> struct ParamParent<game::enemy::GanondorfCommonParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::Vector3f>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) GanondorfCommonParamKeys {
inline constexpr char LightBallChargeFrame[] = "LightBallChargeFrame";
inline constexpr char LightBallSpeed[] = "LightBallSpeed";
inline constexpr char LightBallSpeedAtStrongParry[] = "LightBallSpeedAtStrongParry";
inline constexpr char LightBallTargetPosOffset[] = "LightBallTargetPosOffset";
inline constexpr char AttackInterval[] = "AttackInterval";
inline constexpr char SpecialAttackStartHealthRate[] = "SpecialAttackStartHealthRate";
inline constexpr char RecoveryToBaseHeightSpeed[] = "RecoveryToBaseHeightSpeed";
inline constexpr char IsUseStrongParrySecound[] = "IsUseStrongParrySecound";
inline constexpr char BaseHeight[] = "BaseHeight";
inline constexpr char WanderMaxRange[] = "WanderMaxRange";
inline constexpr char BattleRange[] = "BattleRange";
inline constexpr char StrongParrySecondStartHpRate[] = "StrongParrySecondStartHpRate";
inline constexpr char IsUseStrongParryThird[] = "IsUseStrongParryThird";
inline constexpr char StrongParryThirdStartHpRate[] = "StrongParryThirdStartHpRate";
inline constexpr char ParryPoseStartFrame[] = "ParryPoseStartFrame";
inline constexpr char ParryStartFrame[] = "ParryStartFrame";
inline constexpr char ParryPoseSecondStartFrame[] = "ParryPoseSecondStartFrame";
inline constexpr char ParrySecondStartFrame[] = "ParrySecondStartFrame";
inline constexpr char StrongParryPoseStartFrame[] = "StrongParryPoseStartFrame";
inline constexpr char StrongParryStartFrame[] = "StrongParryStartFrame";
inline constexpr char StrongParryPoseSecondStartFrame[] = "StrongParryPoseSecondStartFrame";
inline constexpr char StrongParrySecondStartFrame[] = "StrongParrySecondStartFrame";
inline constexpr char RallyAssumptionDist[] = "RallyAssumptionDist";
inline constexpr char MaxCorrectASPlayRate[] = "MaxCorrectASPlayRate";
inline constexpr char LongAxisMaxLength[] = "LongAxisMaxLength";
inline constexpr char LongAxisMinLength[] = "LongAxisMinLength";
inline constexpr char ShortAxisMaxLength[] = "ShortAxisMaxLength";
inline constexpr char ShortAxisMinLength[] = "ShortAxisMinLength";
inline constexpr char WanderMoveSpeed[] = "WanderMoveSpeed";
inline constexpr char EllipseMoveApproachRate[] = "EllipseMoveApproachRate";
inline constexpr char StrongParryMoveDist[] = "StrongParryMoveDist";
inline constexpr char StrongParryMoveSpeed[] = "StrongParryMoveSpeed";
inline constexpr char ReflectedBulletAddSpeed[] = "ReflectedBulletAddSpeed";
inline constexpr char ReflectedBulletAddSpeedAtStrong[] = "ReflectedBulletAddSpeedAtStrong";
inline constexpr char ReflectedBulletAddSpeedAtToHit[] = "ReflectedBulletAddSpeedAtToHit";
inline constexpr char AttackIntervalOutUserPerception[] = "AttackIntervalOutUserPerception";
inline constexpr char ThunderShockWaveRotOffsetAngle[] = "ThunderShockWaveRotOffsetAngle";
inline constexpr char ThunderShockWaveIsRotRandom[] = "ThunderShockWaveIsRotRandom";
inline constexpr char ParryLimitAngleXZ[] = "ParryLimitAngleXZ";
inline constexpr char ParryLimitAngleYZ[] = "ParryLimitAngleYZ";
inline constexpr char ParryLimitAngleXZDisabledRange[] = "ParryLimitAngleXZDisabledRange";
inline constexpr char ReflectBasePosOffset[] = "ReflectBasePosOffset";
inline constexpr char RotStartAngle[] = "RotStartAngle";
inline constexpr char EllipseMoveSpeedRateCurve[] = "EllipseMoveSpeedRateCurve";
inline constexpr char EllipseMoveEndApproachRate[] = "EllipseMoveEndApproachRate";
inline constexpr char TargetPosReachMoveSpeed[] = "TargetPosReachMoveSpeed";
inline constexpr char TargetPosReachApproachRate[] = "TargetPosReachApproachRate";
inline constexpr char BackwardMoveMaxDistBasicAttack[] = "BackwardMoveMaxDistBasicAttack";
inline constexpr char ParryCancelAngle[] = "ParryCancelAngle";
inline constexpr char BentTurnApproachRate[] = "BentTurnApproachRate";
}

namespace GanondorfCommonParamDefaults {
extern __attribute__((visibility("hidden"))) const float LightBallChargeFrame;
extern __attribute__((visibility("hidden"))) const float LightBallSpeed;
extern __attribute__((visibility("hidden"))) const float LightBallSpeedAtStrongParry;
extern __attribute__((visibility("hidden"))) const sead::Vector3f LightBallTargetPosOffset;
extern __attribute__((visibility("hidden"))) const float AttackInterval;
extern __attribute__((visibility("hidden"))) const float SpecialAttackStartHealthRate;
extern __attribute__((visibility("hidden"))) const float RecoveryToBaseHeightSpeed;
extern __attribute__((visibility("hidden"))) const bool IsUseStrongParrySecound;
extern __attribute__((visibility("hidden"))) const float BaseHeight;
extern __attribute__((visibility("hidden"))) const float WanderMaxRange;
extern __attribute__((visibility("hidden"))) const float BattleRange;
extern __attribute__((visibility("hidden"))) const float StrongParrySecondStartHpRate;
extern __attribute__((visibility("hidden"))) const bool IsUseStrongParryThird;
extern __attribute__((visibility("hidden"))) const float StrongParryThirdStartHpRate;
extern __attribute__((visibility("hidden"))) const float ParryPoseStartFrame;
extern __attribute__((visibility("hidden"))) const float ParryStartFrame;
extern __attribute__((visibility("hidden"))) const float ParryPoseSecondStartFrame;
extern __attribute__((visibility("hidden"))) const float ParrySecondStartFrame;
extern __attribute__((visibility("hidden"))) const float StrongParryPoseStartFrame;
extern __attribute__((visibility("hidden"))) const float StrongParryStartFrame;
extern __attribute__((visibility("hidden"))) const float StrongParryPoseSecondStartFrame;
extern __attribute__((visibility("hidden"))) const float StrongParrySecondStartFrame;
extern __attribute__((visibility("hidden"))) const float RallyAssumptionDist;
extern __attribute__((visibility("hidden"))) const float MaxCorrectASPlayRate;
extern __attribute__((visibility("hidden"))) const float LongAxisMaxLength;
extern __attribute__((visibility("hidden"))) const float LongAxisMinLength;
extern __attribute__((visibility("hidden"))) const float ShortAxisMaxLength;
extern __attribute__((visibility("hidden"))) const float ShortAxisMinLength;
extern __attribute__((visibility("hidden"))) const float WanderMoveSpeed;
extern __attribute__((visibility("hidden"))) const float EllipseMoveApproachRate;
extern __attribute__((visibility("hidden"))) const float StrongParryMoveDist;
extern __attribute__((visibility("hidden"))) const float StrongParryMoveSpeed;
extern __attribute__((visibility("hidden"))) const float ReflectedBulletAddSpeed;
extern __attribute__((visibility("hidden"))) const float ReflectedBulletAddSpeedAtStrong;
extern __attribute__((visibility("hidden"))) const float ReflectedBulletAddSpeedAtToHit;
extern __attribute__((visibility("hidden"))) const float AttackIntervalOutUserPerception;
extern __attribute__((visibility("hidden"))) const float ThunderShockWaveRotOffsetAngle;
extern __attribute__((visibility("hidden"))) const bool ThunderShockWaveIsRotRandom;
extern __attribute__((visibility("hidden"))) const float ParryLimitAngleXZ;
extern __attribute__((visibility("hidden"))) const float ParryLimitAngleYZ;
extern __attribute__((visibility("hidden"))) const float ParryLimitAngleXZDisabledRange;
extern __attribute__((visibility("hidden"))) const sead::Vector3f ReflectBasePosOffset;
extern __attribute__((visibility("hidden"))) const float RotStartAngle;
extern __attribute__((visibility("hidden"))) const float EllipseMoveSpeedRateCurvePoints[16];
alignas(pp::Curve) extern __attribute__((visibility("hidden"))) unsigned char EllipseMoveSpeedRateCurveStorage[sizeof(pp::Curve)];
extern __attribute__((visibility("hidden"))) long long EllipseMoveSpeedRateCurveGuard;
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getEllipseMoveSpeedRateCurve() {
    auto* ready = reinterpret_cast<const unsigned char*>(&EllipseMoveSpeedRateCurveGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.0000001)) {
        if (__cxa_guard_acquire(&EllipseMoveSpeedRateCurveGuard)) {
            ::new (EllipseMoveSpeedRateCurveStorage) pp::Curve{11ul, 1.0f, 16, EllipseMoveSpeedRateCurvePoints};
            __cxa_guard_release(&EllipseMoveSpeedRateCurveGuard);
        }
    }
    return *__builtin_launder(reinterpret_cast<const pp::Curve*>(EllipseMoveSpeedRateCurveStorage));
}
extern __attribute__((visibility("hidden"))) const float EllipseMoveEndApproachRate;
extern __attribute__((visibility("hidden"))) const float TargetPosReachMoveSpeed;
extern __attribute__((visibility("hidden"))) const float TargetPosReachApproachRate;
extern __attribute__((visibility("hidden"))) const float BackwardMoveMaxDistBasicAttack;
extern __attribute__((visibility("hidden"))) const float ParryCancelAngle;
extern __attribute__((visibility("hidden"))) const float BentTurnApproachRate;
}

namespace {
inline __attribute__((always_inline)) bool visitCurveDefault(
        pp::ParamVisitor& visitor, GanondorfCommonParam* owner, const char* name, pp::Curve& value,
        unsigned char GanondorfCommonParam::*overrideFlag, int index, const pp::Curve& defaultValue) {
    pp::TypedParam<pp::Curve> param(value);
    const auto* type = pp::registeredType<GanondorfCommonParam, GanondorfCommonParam, false>();
    pp::Registration field;
    field.name = name;
    field.ownerType = type;
    field.defaultValue = &defaultValue;
    field.index = index;
    field.value = &param;
    field.overrideFlag = &(owner->*overrideFlag);
    field.owner = owner;
    return visitor.visit(field) == pp::VisitResult::Stop;
}
}  // namespace

pp::VisitResult GanondorfCommonParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = GanondorfCommonParamKeys;
    namespace defaults = GanondorfCommonParamDefaults;

#define STOP_AFTER(call) __builtin_expect_with_probability((call), true, 0.45)
#define REGISTER_FIELD(Key, Index, Default) \
    pp::visitParameterField<(Index == 0)>(visitor, this, keys::Key, m##Key, \
            &GanondorfCommonParam::m##Key##Override, Index, Default)

    if (__builtin_expect_with_probability(registerFields(visitor) == pp::VisitResult::Stop, true, .75))
        return pp::VisitResult::Stop;

    if (STOP_AFTER(REGISTER_FIELD(LightBallChargeFrame, 0, defaults::LightBallChargeFrame)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(LightBallSpeed, 1, defaults::LightBallSpeed)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(LightBallSpeedAtStrongParry, 2, defaults::LightBallSpeedAtStrongParry)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(LightBallTargetPosOffset, 3, defaults::LightBallTargetPosOffset)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(AttackInterval, 4, defaults::AttackInterval)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(SpecialAttackStartHealthRate, 5, defaults::SpecialAttackStartHealthRate)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(RecoveryToBaseHeightSpeed, 6, defaults::RecoveryToBaseHeightSpeed)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(IsUseStrongParrySecound, 7, defaults::IsUseStrongParrySecound)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(BaseHeight, 8, defaults::BaseHeight)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(WanderMaxRange, 9, defaults::WanderMaxRange)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(BattleRange, 10, defaults::BattleRange)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(StrongParrySecondStartHpRate, 11, defaults::StrongParrySecondStartHpRate)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(IsUseStrongParryThird, 12, defaults::IsUseStrongParryThird)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(StrongParryThirdStartHpRate, 13, defaults::StrongParryThirdStartHpRate)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ParryPoseStartFrame, 14, defaults::ParryPoseStartFrame)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ParryStartFrame, 15, defaults::ParryStartFrame)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ParryPoseSecondStartFrame, 16, defaults::ParryPoseSecondStartFrame)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ParrySecondStartFrame, 17, defaults::ParrySecondStartFrame)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(StrongParryPoseStartFrame, 18, defaults::StrongParryPoseStartFrame)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(StrongParryStartFrame, 19, defaults::StrongParryStartFrame)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(StrongParryPoseSecondStartFrame, 20, defaults::StrongParryPoseSecondStartFrame)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(StrongParrySecondStartFrame, 21, defaults::StrongParrySecondStartFrame)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(RallyAssumptionDist, 22, defaults::RallyAssumptionDist)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(MaxCorrectASPlayRate, 23, defaults::MaxCorrectASPlayRate)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(LongAxisMaxLength, 24, defaults::LongAxisMaxLength)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(LongAxisMinLength, 25, defaults::LongAxisMinLength)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ShortAxisMaxLength, 26, defaults::ShortAxisMaxLength)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ShortAxisMinLength, 27, defaults::ShortAxisMinLength)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(WanderMoveSpeed, 28, defaults::WanderMoveSpeed)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(EllipseMoveApproachRate, 29, defaults::EllipseMoveApproachRate)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(StrongParryMoveDist, 30, defaults::StrongParryMoveDist)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(StrongParryMoveSpeed, 31, defaults::StrongParryMoveSpeed)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ReflectedBulletAddSpeed, 32, defaults::ReflectedBulletAddSpeed)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ReflectedBulletAddSpeedAtStrong, 33, defaults::ReflectedBulletAddSpeedAtStrong)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ReflectedBulletAddSpeedAtToHit, 34, defaults::ReflectedBulletAddSpeedAtToHit)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(AttackIntervalOutUserPerception, 35, defaults::AttackIntervalOutUserPerception)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ThunderShockWaveRotOffsetAngle, 36, defaults::ThunderShockWaveRotOffsetAngle)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ThunderShockWaveIsRotRandom, 37, defaults::ThunderShockWaveIsRotRandom)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ParryLimitAngleXZ, 38, defaults::ParryLimitAngleXZ)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ParryLimitAngleYZ, 39, defaults::ParryLimitAngleYZ)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ParryLimitAngleXZDisabledRange, 40, defaults::ParryLimitAngleXZDisabledRange)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ReflectBasePosOffset, 42, defaults::ReflectBasePosOffset)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(RotStartAngle, 43, defaults::RotStartAngle)))
        return pp::VisitResult::Stop;
    const auto& defaultEllipseMoveSpeedRateCurve = defaults::getEllipseMoveSpeedRateCurve();
    if (__builtin_expect_with_probability(visitCurveDefault(visitor, this, keys::EllipseMoveSpeedRateCurve,
            mEllipseMoveSpeedRateCurve, &GanondorfCommonParam::mEllipseMoveSpeedRateCurveOverride,
            44, defaultEllipseMoveSpeedRateCurve), true, .45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(EllipseMoveEndApproachRate, 45, defaults::EllipseMoveEndApproachRate)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(TargetPosReachMoveSpeed, 46, defaults::TargetPosReachMoveSpeed)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(TargetPosReachApproachRate, 47, defaults::TargetPosReachApproachRate)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(BackwardMoveMaxDistBasicAttack, 48, defaults::BackwardMoveMaxDistBasicAttack)))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ParryCancelAngle, 49, defaults::ParryCancelAngle)))
        return pp::VisitResult::Stop;
    return REGISTER_FIELD(BentTurnApproachRate, 50, defaults::BentTurnApproachRate) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
#undef STOP_AFTER
#undef REGISTER_FIELD
}

}  // namespace game::enemy
