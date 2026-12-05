#include "game/param/physics/CctComponentPlayerRagdollParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::physics::CctComponentPlayerRagdollParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) CctComponentPlayerRagdollParamKeys {
inline constexpr char StandardFinishSpeed[] = "StandardFinishSpeed";
inline constexpr char Overtime[] = "Overtime";
inline constexpr char OvertimeFinishSpeed[] = "OvertimeFinishSpeed";
inline constexpr char FinishSpeedForDeadFloat[] = "FinishSpeedForDeadFloat";
inline constexpr char FinishHoldTime[] = "FinishHoldTime";
inline constexpr char FinishFloatingTime[] = "FinishFloatingTime";
inline constexpr char BuoyancyDensityScaleNormal[] = "BuoyancyDensityScaleNormal";
inline constexpr char BuoyancyDensityScaleHeavy[] = "BuoyancyDensityScaleHeavy";
inline constexpr char BuoyancyDensityScaleSwimDead_N[] = "BuoyancyDensityScaleSwimDead_N";
inline constexpr char BuoyancyDensityScaleSwimDead_H[] = "BuoyancyDensityScaleSwimDead_H";
inline constexpr char RagdollPauseTimeForDeadFloat[] = "RagdollPauseTimeForDeadFloat";
inline constexpr char RagdollPauseTimeForDeadSink[] = "RagdollPauseTimeForDeadSink";
inline constexpr char StaticDragOnGround[] = "StaticDragOnGround";
inline constexpr char LinearDragOnGround[] = "LinearDragOnGround";
inline constexpr char SquaredDragOnGround[] = "SquaredDragOnGround";
inline constexpr char StaticDragOnSlope[] = "StaticDragOnSlope";
inline constexpr char LinearDragOnSlope[] = "LinearDragOnSlope";
inline constexpr char SquaredDragOnSlope[] = "SquaredDragOnSlope";
inline constexpr char MaxDragTimeOnSlope[] = "MaxDragTimeOnSlope";
inline constexpr char DragOnSlopeAngle[] = "DragOnSlopeAngle";
inline constexpr char StaticDragOnSand[] = "StaticDragOnSand";
inline constexpr char LinearDragOnSand[] = "LinearDragOnSand";
inline constexpr char SquaredDragOnSand[] = "SquaredDragOnSand";
inline constexpr char StaticDragOnLava[] = "StaticDragOnLava";
inline constexpr char LinearDragOnLava[] = "LinearDragOnLava";
inline constexpr char SquaredDragOnLava[] = "SquaredDragOnLava";
inline constexpr char UpperStandThresholdDeg[] = "UpperStandThresholdDeg";
inline constexpr char UpperStandThresholdDegInWater[] = "UpperStandThresholdDegInWater";
inline constexpr char FaceUpDownSpringFactorForFar[] = "FaceUpDownSpringFactorForFar";
inline constexpr char FaceUpDownDamperFactorForFar[] = "FaceUpDownDamperFactorForFar";
inline constexpr char FaceUpDownSpringFactorForNear[] = "FaceUpDownSpringFactorForNear";
inline constexpr char FaceUpDownDamperFactorForNear[] = "FaceUpDownDamperFactorForNear";
inline constexpr char FaceUpDownSpringFactorSink[] = "FaceUpDownSpringFactorSink";
inline constexpr char FaceUpDownDamperFactorSink[] = "FaceUpDownDamperFactorSink";
inline constexpr char FaceUpDownSpringFactorFloat[] = "FaceUpDownSpringFactorFloat";
inline constexpr char FaceUpDownDamperFactorFloat[] = "FaceUpDownDamperFactorFloat";
inline constexpr char FaceUpDownDistAttenuationRange[] = "FaceUpDownDistAttenuationRange";
inline constexpr char WallSlideAddInitSpeed[] = "WallSlideAddInitSpeed";
inline constexpr char WallSlideAddMaxSpeed[] = "WallSlideAddMaxSpeed";
inline constexpr char WallSlideApproachRate[] = "WallSlideApproachRate";
inline constexpr char WallSlideFrictionScale[] = "WallSlideFrictionScale";
inline constexpr char WallRestitutionMaxInnerDeg[] = "WallRestitutionMaxInnerDeg";
inline constexpr char WallRestitutionMaxDegree[] = "WallRestitutionMaxDegree";
inline constexpr char WallRestitutionAddDeg[] = "WallRestitutionAddDeg";
inline constexpr char WallRestitutionAddLinearSpeed[] = "WallRestitutionAddLinearSpeed";
inline constexpr char WallRestitutionAddLinearSpTime[] = "WallRestitutionAddLinearSpTime";
inline constexpr char WallRestitutionAddAngularSpeed[] = "WallRestitutionAddAngularSpeed";
inline constexpr char WallRestitutionAddAngularSpTime[] = "WallRestitutionAddAngularSpTime";
}  // namespace CctComponentPlayerRagdollParamKeys

namespace __attribute__((visibility("hidden"))) CctComponentPlayerRagdollParamDefaults {
extern const float StandardFinishSpeed;  // retail default: 1.39f (@ 0x83f2563c)
extern const float Overtime;  // retail default: 5.0f (@ 0x83f25640)
extern const float OvertimeFinishSpeed;  // retail default: 2.78f (@ 0x83f25644)
extern const float FinishSpeedForDeadFloat;  // retail default: 1.39f (@ 0x83f25648)
extern const float FinishHoldTime;  // retail default: 1.0f (@ 0x83f2564c)
extern const float FinishFloatingTime;  // retail default: 2.0f (@ 0x83f25650)
extern const float BuoyancyDensityScaleNormal;  // retail default: 1.0f (@ 0x83f25654)
extern const float BuoyancyDensityScaleHeavy;  // retail default: 1.0f (@ 0x83f25658)
extern const float BuoyancyDensityScaleSwimDead_N;  // retail default: 1.0f (@ 0x83f2565c)
extern const float BuoyancyDensityScaleSwimDead_H;  // retail default: 1.0f (@ 0x83f25660)
extern const float RagdollPauseTimeForDeadFloat;  // retail default: 120.0f (@ 0x83f25664)
extern const float RagdollPauseTimeForDeadSink;  // retail default: 120.0f (@ 0x83f25668)
extern const float StaticDragOnGround;  // retail default: 0.0f (@ 0x83f2566c)
extern const float LinearDragOnGround;  // retail default: 0.0f (@ 0x83f25670)
extern const float SquaredDragOnGround;  // retail default: 0.0f (@ 0x83f25674)
extern const float StaticDragOnSlope;  // retail default: 0.0f (@ 0x83f25678)
extern const float LinearDragOnSlope;  // retail default: 0.0f (@ 0x83f2567c)
extern const float SquaredDragOnSlope;  // retail default: 0.0f (@ 0x83f25680)
extern const float MaxDragTimeOnSlope;  // retail default: 0.0f (@ 0x83f25684)
extern const float DragOnSlopeAngle;  // retail default: 15.0f (@ 0x83f25688)
extern const float StaticDragOnSand;  // retail default: 0.0f (@ 0x83f2568c)
extern const float LinearDragOnSand;  // retail default: 0.0f (@ 0x83f25690)
extern const float SquaredDragOnSand;  // retail default: 0.0f (@ 0x83f25694)
extern const float StaticDragOnLava;  // retail default: 0.0f (@ 0x83f25698)
extern const float LinearDragOnLava;  // retail default: 0.0f (@ 0x83f2569c)
extern const float SquaredDragOnLava;  // retail default: 0.0f (@ 0x83f256a0)
extern const float UpperStandThresholdDeg;  // retail default: 30.0f (@ 0x83f256a4)
extern const float UpperStandThresholdDegInWater;  // retail default: 15.0f (@ 0x83f256a8)
extern const float FaceUpDownSpringFactorForFar;  // retail default: 4.0f (@ 0x83f256ac)
extern const float FaceUpDownDamperFactorForFar;  // retail default: 1.25f (@ 0x83f256b0)
extern const float FaceUpDownSpringFactorForNear;  // retail default: 0.6f (@ 0x83f256b4)
extern const float FaceUpDownDamperFactorForNear;  // retail default: 1.0f (@ 0x83f256b8)
extern const float FaceUpDownSpringFactorSink;  // retail default: 10.0f (@ 0x83f256bc)
extern const float FaceUpDownDamperFactorSink;  // retail default: 0.0f (@ 0x83f256c0)
extern const float FaceUpDownSpringFactorFloat;  // retail default: 20.0f (@ 0x83f256c4)
extern const float FaceUpDownDamperFactorFloat;  // retail default: 0.0f (@ 0x83f256c8)
extern const float FaceUpDownDistAttenuationRange;  // retail default: 1.0f (@ 0x83f256cc)
extern const float WallSlideAddInitSpeed;  // retail default: 30.0f (@ 0x83f256d0)
extern const float WallSlideAddMaxSpeed;  // retail default: 50.0f (@ 0x83f256d4)
extern const float WallSlideApproachRate;  // retail default: 0.5f (@ 0x83f256d8)
extern const float WallSlideFrictionScale;  // retail default: 1.0f (@ 0x83f256dc)
extern const float WallRestitutionMaxInnerDeg;  // retail default: 90.0f (@ 0x83f256e0)
extern const float WallRestitutionMaxDegree;  // retail default: 30.0f (@ 0x83f256e4)
extern const float WallRestitutionAddDeg;  // retail default: 30.0f (@ 0x83f256e8)
extern const float WallRestitutionAddLinearSpeed;  // retail default: 30.0f (@ 0x83f256ec)
extern const float WallRestitutionAddLinearSpTime;  // retail default: 6.0f (@ 0x83f256f0)
extern const float WallRestitutionAddAngularSpeed;  // retail default: 18.0f (@ 0x83f256f4)
extern const float WallRestitutionAddAngularSpTime;  // retail default: 6.0f (@ 0x83f256f8)
}  // namespace CctComponentPlayerRagdollParamDefaults

pp::VisitResult CctComponentPlayerRagdollParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, CctComponentPlayerRagdollParamKeys::Key, m##Key, &CctComponentPlayerRagdollParam::m##Key##Override, \
                             Index, CctComponentPlayerRagdollParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(CctComponentPlayerRagdollParam, StandardFinishSpeed, 1);
    VISIT_FIELD(CctComponentPlayerRagdollParam, Overtime, 2);
    VISIT_FIELD(CctComponentPlayerRagdollParam, OvertimeFinishSpeed, 3);
    VISIT_FIELD(CctComponentPlayerRagdollParam, FinishSpeedForDeadFloat, 4);
    VISIT_FIELD(CctComponentPlayerRagdollParam, FinishHoldTime, 5);
    VISIT_FIELD(CctComponentPlayerRagdollParam, FinishFloatingTime, 6);
    VISIT_FIELD(CctComponentPlayerRagdollParam, BuoyancyDensityScaleNormal, 7);
    VISIT_FIELD(CctComponentPlayerRagdollParam, BuoyancyDensityScaleHeavy, 8);
    VISIT_FIELD(CctComponentPlayerRagdollParam, BuoyancyDensityScaleSwimDead_N, 9);
    VISIT_FIELD(CctComponentPlayerRagdollParam, BuoyancyDensityScaleSwimDead_H, 10);
    VISIT_FIELD(CctComponentPlayerRagdollParam, RagdollPauseTimeForDeadFloat, 11);
    VISIT_FIELD(CctComponentPlayerRagdollParam, RagdollPauseTimeForDeadSink, 12);
    VISIT_FIELD(CctComponentPlayerRagdollParam, StaticDragOnGround, 13);
    VISIT_FIELD(CctComponentPlayerRagdollParam, LinearDragOnGround, 14);
    VISIT_FIELD(CctComponentPlayerRagdollParam, SquaredDragOnGround, 15);
    VISIT_FIELD(CctComponentPlayerRagdollParam, StaticDragOnSlope, 16);
    VISIT_FIELD(CctComponentPlayerRagdollParam, LinearDragOnSlope, 17);
    VISIT_FIELD(CctComponentPlayerRagdollParam, SquaredDragOnSlope, 18);
    VISIT_FIELD(CctComponentPlayerRagdollParam, MaxDragTimeOnSlope, 19);
    VISIT_FIELD(CctComponentPlayerRagdollParam, DragOnSlopeAngle, 20);
    VISIT_FIELD(CctComponentPlayerRagdollParam, StaticDragOnSand, 21);
    VISIT_FIELD(CctComponentPlayerRagdollParam, LinearDragOnSand, 22);
    VISIT_FIELD(CctComponentPlayerRagdollParam, SquaredDragOnSand, 23);
    VISIT_FIELD(CctComponentPlayerRagdollParam, StaticDragOnLava, 24);
    VISIT_FIELD(CctComponentPlayerRagdollParam, LinearDragOnLava, 25);
    VISIT_FIELD(CctComponentPlayerRagdollParam, SquaredDragOnLava, 26);
    VISIT_FIELD(CctComponentPlayerRagdollParam, UpperStandThresholdDeg, 27);
    VISIT_FIELD(CctComponentPlayerRagdollParam, UpperStandThresholdDegInWater, 28);
    VISIT_FIELD(CctComponentPlayerRagdollParam, FaceUpDownSpringFactorForFar, 29);
    VISIT_FIELD(CctComponentPlayerRagdollParam, FaceUpDownDamperFactorForFar, 30);
    VISIT_FIELD(CctComponentPlayerRagdollParam, FaceUpDownSpringFactorForNear, 31);
    VISIT_FIELD(CctComponentPlayerRagdollParam, FaceUpDownDamperFactorForNear, 32);
    VISIT_FIELD(CctComponentPlayerRagdollParam, FaceUpDownSpringFactorSink, 33);
    VISIT_FIELD(CctComponentPlayerRagdollParam, FaceUpDownDamperFactorSink, 34);
    VISIT_FIELD(CctComponentPlayerRagdollParam, FaceUpDownSpringFactorFloat, 35);
    VISIT_FIELD(CctComponentPlayerRagdollParam, FaceUpDownDamperFactorFloat, 36);
    VISIT_FIELD(CctComponentPlayerRagdollParam, FaceUpDownDistAttenuationRange, 37);
    VISIT_FIELD(CctComponentPlayerRagdollParam, WallSlideAddInitSpeed, 38);
    VISIT_FIELD(CctComponentPlayerRagdollParam, WallSlideAddMaxSpeed, 39);
    VISIT_FIELD(CctComponentPlayerRagdollParam, WallSlideApproachRate, 40);
    VISIT_FIELD(CctComponentPlayerRagdollParam, WallSlideFrictionScale, 41);
    VISIT_FIELD(CctComponentPlayerRagdollParam, WallRestitutionMaxInnerDeg, 42);
    VISIT_FIELD(CctComponentPlayerRagdollParam, WallRestitutionMaxDegree, 43);
    VISIT_FIELD(CctComponentPlayerRagdollParam, WallRestitutionAddDeg, 44);
    VISIT_FIELD(CctComponentPlayerRagdollParam, WallRestitutionAddLinearSpeed, 45);
    VISIT_FIELD(CctComponentPlayerRagdollParam, WallRestitutionAddLinearSpTime, 46);
    VISIT_FIELD(CctComponentPlayerRagdollParam, WallRestitutionAddAngularSpeed, 47);
    VISIT_FIELD(CctComponentPlayerRagdollParam, WallRestitutionAddAngularSpTime, 48);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult CctComponentPlayerRagdollParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(CctComponentPlayerRagdollParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(StandardFinishSpeed);
    VISIT_VALUE(Overtime);
    VISIT_VALUE(OvertimeFinishSpeed);
    VISIT_VALUE(FinishSpeedForDeadFloat);
    VISIT_VALUE(FinishHoldTime);
    VISIT_VALUE(FinishFloatingTime);
    VISIT_VALUE(BuoyancyDensityScaleNormal);
    VISIT_VALUE(BuoyancyDensityScaleHeavy);
    VISIT_VALUE(BuoyancyDensityScaleSwimDead_N);
    VISIT_VALUE(BuoyancyDensityScaleSwimDead_H);
    VISIT_VALUE(RagdollPauseTimeForDeadFloat);
    VISIT_VALUE(RagdollPauseTimeForDeadSink);
    VISIT_VALUE(StaticDragOnGround);
    VISIT_VALUE(LinearDragOnGround);
    VISIT_VALUE(SquaredDragOnGround);
    VISIT_VALUE(StaticDragOnSlope);
    VISIT_VALUE(LinearDragOnSlope);
    VISIT_VALUE(SquaredDragOnSlope);
    VISIT_VALUE(MaxDragTimeOnSlope);
    VISIT_VALUE(DragOnSlopeAngle);
    VISIT_VALUE(StaticDragOnSand);
    VISIT_VALUE(LinearDragOnSand);
    VISIT_VALUE(SquaredDragOnSand);
    VISIT_VALUE(StaticDragOnLava);
    VISIT_VALUE(LinearDragOnLava);
    VISIT_VALUE(SquaredDragOnLava);
    VISIT_VALUE(UpperStandThresholdDeg);
    VISIT_VALUE(UpperStandThresholdDegInWater);
    VISIT_VALUE(FaceUpDownSpringFactorForFar);
    VISIT_VALUE(FaceUpDownDamperFactorForFar);
    VISIT_VALUE(FaceUpDownSpringFactorForNear);
    VISIT_VALUE(FaceUpDownDamperFactorForNear);
    VISIT_VALUE(FaceUpDownSpringFactorSink);
    VISIT_VALUE(FaceUpDownDamperFactorSink);
    VISIT_VALUE(FaceUpDownSpringFactorFloat);
    VISIT_VALUE(FaceUpDownDamperFactorFloat);
    VISIT_VALUE(FaceUpDownDistAttenuationRange);
    VISIT_VALUE(WallSlideAddInitSpeed);
    VISIT_VALUE(WallSlideAddMaxSpeed);
    VISIT_VALUE(WallSlideApproachRate);
    VISIT_VALUE(WallSlideFrictionScale);
    VISIT_VALUE(WallRestitutionMaxInnerDeg);
    VISIT_VALUE(WallRestitutionMaxDegree);
    VISIT_VALUE(WallRestitutionAddDeg);
    VISIT_VALUE(WallRestitutionAddLinearSpeed);
    VISIT_VALUE(WallRestitutionAddLinearSpTime);
    VISIT_VALUE(WallRestitutionAddAngularSpeed);
    VISIT_VALUE(WallRestitutionAddAngularSpTime);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
