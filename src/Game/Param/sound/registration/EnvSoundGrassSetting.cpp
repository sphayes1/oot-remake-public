#include "game/param/sound/EnvSoundGrassSetting.h"
#include "pp/ppCurveRegistration.h"

namespace pp { class TypedParamBase; }

namespace pp {
template <> struct ParamParent<game::sound::EnvSoundGrassSetting> { using Type = pp::TypedParamBase; };
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::sound::EnvSoundGrassSetting>();
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::sound {

namespace EnvSoundGrassSettingKeys {
__attribute__((visibility("hidden"))) inline constexpr char GrassDensityMin[] = "GrassDensityMin";
__attribute__((visibility("hidden"))) inline constexpr char BurningVolumeSmoothingTime[] = "BurningVolumeSmoothingTime";
__attribute__((visibility("hidden"))) inline constexpr char LargeBurningSoundForceMin[] = "LargeBurningSoundForceMin";
__attribute__((visibility("hidden"))) inline constexpr char LargeBurningSoundForceMax[] = "LargeBurningSoundForceMax";
__attribute__((visibility("hidden"))) inline constexpr char BurningPlayContextSmoothingTime[] = "BurningPlayContextSmoothingTime";
__attribute__((visibility("hidden"))) inline constexpr char OccupancySmoothingTime[] = "OccupancySmoothingTime";
__attribute__((visibility("hidden"))) inline constexpr char OccupancyAdjustCoef[] = "OccupancyAdjustCoef";
__attribute__((visibility("hidden"))) inline constexpr char MaxExpanceDistance[] = "MaxExpanceDistance";
__attribute__((visibility("hidden"))) inline constexpr char MinExpanceDistance[] = "MinExpanceDistance";
__attribute__((visibility("hidden"))) inline constexpr char GrassSwingPlayCtxSmoothingTime[] = "GrassSwingPlayCtxSmoothingTime";
__attribute__((visibility("hidden"))) inline constexpr char OccpancyScoreWeight0[] = "OccpancyScoreWeight0";
__attribute__((visibility("hidden"))) inline constexpr char OccpancyScoreWeight1[] = "OccpancyScoreWeight1";
__attribute__((visibility("hidden"))) inline constexpr char OccpancyScoreWeight2[] = "OccpancyScoreWeight2";
__attribute__((visibility("hidden"))) inline constexpr char OccpancyScoreWeight3[] = "OccpancyScoreWeight3";
__attribute__((visibility("hidden"))) inline constexpr char OccpancyScoreWeight4[] = "OccpancyScoreWeight4";
__attribute__((visibility("hidden"))) inline constexpr char OcclusionVolumeMinNear[] = "OcclusionVolumeMinNear";
__attribute__((visibility("hidden"))) inline constexpr char OcclusionFilterMaxNear[] = "OcclusionFilterMaxNear";
__attribute__((visibility("hidden"))) inline constexpr char OcclusionVolumeMinFar[] = "OcclusionVolumeMinFar";
__attribute__((visibility("hidden"))) inline constexpr char OcclusionFilterMaxFar[] = "OcclusionFilterMaxFar";
__attribute__((visibility("hidden"))) inline constexpr char FoliageIntensitySpeed[] = "FoliageIntensitySpeed";
__attribute__((visibility("hidden"))) inline constexpr char FoliageIntensityIn[] = "FoliageIntensityIn";
__attribute__((visibility("hidden"))) inline constexpr char FoliageIntensityOut[] = "FoliageIntensityOut";
__attribute__((visibility("hidden"))) inline constexpr char FoliageImpactAcceleration[] = "FoliageImpactAcceleration";
__attribute__((visibility("hidden"))) inline constexpr char FoliageImpactEnterSpeed[] = "FoliageImpactEnterSpeed";
__attribute__((visibility("hidden"))) inline constexpr char FoliageLeafIntervalCurve[] = "FoliageLeafIntervalCurve";
__attribute__((visibility("hidden"))) inline constexpr char FoliageBunchIntervalCurve[] = "FoliageBunchIntervalCurve";
__attribute__((visibility("hidden"))) inline constexpr char FoliageBreakSoundInterval[] = "FoliageBreakSoundInterval";
}

namespace EnvSoundGrassSettingDefaults {
extern __attribute__((visibility("hidden"))) const float GrassDensityMin;
extern __attribute__((visibility("hidden"))) const float BurningVolumeSmoothingTime;
extern __attribute__((visibility("hidden"))) const float LargeBurningSoundForceMin;
extern __attribute__((visibility("hidden"))) const float LargeBurningSoundForceMax;
extern __attribute__((visibility("hidden"))) const float BurningPlayContextSmoothingTime;
extern __attribute__((visibility("hidden"))) const float OccupancySmoothingTime;
extern __attribute__((visibility("hidden"))) const float OccupancyAdjustCoef;
extern __attribute__((visibility("hidden"))) const float MaxExpanceDistance;
extern __attribute__((visibility("hidden"))) const float MinExpanceDistance;
extern __attribute__((visibility("hidden"))) const float GrassSwingPlayCtxSmoothingTime;
extern __attribute__((visibility("hidden"))) const float OccpancyScoreWeight0;
extern __attribute__((visibility("hidden"))) const float OccpancyScoreWeight1;
extern __attribute__((visibility("hidden"))) const float OccpancyScoreWeight2;
extern __attribute__((visibility("hidden"))) const float OccpancyScoreWeight3;
extern __attribute__((visibility("hidden"))) const float OccpancyScoreWeight4;
extern __attribute__((visibility("hidden"))) const float OcclusionVolumeMinNear;
extern __attribute__((visibility("hidden"))) const float OcclusionFilterMaxNear;
extern __attribute__((visibility("hidden"))) const float OcclusionVolumeMinFar;
extern __attribute__((visibility("hidden"))) const float OcclusionFilterMaxFar;
extern __attribute__((visibility("hidden"))) const float FoliageIntensitySpeed;
extern __attribute__((visibility("hidden"))) const float FoliageIntensityIn;
extern __attribute__((visibility("hidden"))) const float FoliageIntensityOut;
extern __attribute__((visibility("hidden"))) const float FoliageImpactAcceleration;
extern __attribute__((visibility("hidden"))) const float FoliageImpactEnterSpeed;
extern __attribute__((visibility("hidden"))) const float FoliageLeafIntervalCurvePoints[2];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getFoliageLeafIntervalCurve() {
    static const pp::Curve curve{0ul, 6.0f, 2, FoliageLeafIntervalCurvePoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const float FoliageBunchIntervalCurvePoints[2];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getFoliageBunchIntervalCurve() {
    static const pp::Curve curve{0ul, 6.0f, 2, FoliageBunchIntervalCurvePoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const float FoliageBreakSoundInterval;
}

pp::VisitResult EnvSoundGrassSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (__builtin_expect_with_probability(pp::registerParameter<true>(visitor, this, EnvSoundGrassSettingKeys::GrassDensityMin, mGrassDensityMin, &EnvSoundGrassSetting::mGrassDensityMinOverride, 0, EnvSoundGrassSettingDefaults::GrassDensityMin), true, 0.6))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::BurningVolumeSmoothingTime, mBurningVolumeSmoothingTime, &EnvSoundGrassSetting::mBurningVolumeSmoothingTimeOverride, 1, EnvSoundGrassSettingDefaults::BurningVolumeSmoothingTime), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::LargeBurningSoundForceMin, mLargeBurningSoundForceMin, &EnvSoundGrassSetting::mLargeBurningSoundForceMinOverride, 2, EnvSoundGrassSettingDefaults::LargeBurningSoundForceMin), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::LargeBurningSoundForceMax, mLargeBurningSoundForceMax, &EnvSoundGrassSetting::mLargeBurningSoundForceMaxOverride, 3, EnvSoundGrassSettingDefaults::LargeBurningSoundForceMax), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::BurningPlayContextSmoothingTime, mBurningPlayContextSmoothingTime, &EnvSoundGrassSetting::mBurningPlayContextSmoothingTimeOverride, 4, EnvSoundGrassSettingDefaults::BurningPlayContextSmoothingTime), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::OccupancySmoothingTime, mOccupancySmoothingTime, &EnvSoundGrassSetting::mOccupancySmoothingTimeOverride, 5, EnvSoundGrassSettingDefaults::OccupancySmoothingTime), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::OccupancyAdjustCoef, mOccupancyAdjustCoef, &EnvSoundGrassSetting::mOccupancyAdjustCoefOverride, 6, EnvSoundGrassSettingDefaults::OccupancyAdjustCoef), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::MaxExpanceDistance, mMaxExpanceDistance, &EnvSoundGrassSetting::mMaxExpanceDistanceOverride, 7, EnvSoundGrassSettingDefaults::MaxExpanceDistance), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::MinExpanceDistance, mMinExpanceDistance, &EnvSoundGrassSetting::mMinExpanceDistanceOverride, 8, EnvSoundGrassSettingDefaults::MinExpanceDistance), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::GrassSwingPlayCtxSmoothingTime, mGrassSwingPlayCtxSmoothingTime, &EnvSoundGrassSetting::mGrassSwingPlayCtxSmoothingTimeOverride, 9, EnvSoundGrassSettingDefaults::GrassSwingPlayCtxSmoothingTime), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::OccpancyScoreWeight0, mOccpancyScoreWeight0, &EnvSoundGrassSetting::mOccpancyScoreWeight0Override, 10, EnvSoundGrassSettingDefaults::OccpancyScoreWeight0), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::OccpancyScoreWeight1, mOccpancyScoreWeight1, &EnvSoundGrassSetting::mOccpancyScoreWeight1Override, 11, EnvSoundGrassSettingDefaults::OccpancyScoreWeight1), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::OccpancyScoreWeight2, mOccpancyScoreWeight2, &EnvSoundGrassSetting::mOccpancyScoreWeight2Override, 12, EnvSoundGrassSettingDefaults::OccpancyScoreWeight2), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::OccpancyScoreWeight3, mOccpancyScoreWeight3, &EnvSoundGrassSetting::mOccpancyScoreWeight3Override, 13, EnvSoundGrassSettingDefaults::OccpancyScoreWeight3), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::OccpancyScoreWeight4, mOccpancyScoreWeight4, &EnvSoundGrassSetting::mOccpancyScoreWeight4Override, 14, EnvSoundGrassSettingDefaults::OccpancyScoreWeight4), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::OcclusionVolumeMinNear, mOcclusionVolumeMinNear, &EnvSoundGrassSetting::mOcclusionVolumeMinNearOverride, 15, EnvSoundGrassSettingDefaults::OcclusionVolumeMinNear), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::OcclusionFilterMaxNear, mOcclusionFilterMaxNear, &EnvSoundGrassSetting::mOcclusionFilterMaxNearOverride, 16, EnvSoundGrassSettingDefaults::OcclusionFilterMaxNear), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::OcclusionVolumeMinFar, mOcclusionVolumeMinFar, &EnvSoundGrassSetting::mOcclusionVolumeMinFarOverride, 17, EnvSoundGrassSettingDefaults::OcclusionVolumeMinFar), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::OcclusionFilterMaxFar, mOcclusionFilterMaxFar, &EnvSoundGrassSetting::mOcclusionFilterMaxFarOverride, 18, EnvSoundGrassSettingDefaults::OcclusionFilterMaxFar), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::FoliageIntensitySpeed, mFoliageIntensitySpeed, &EnvSoundGrassSetting::mFoliageIntensitySpeedOverride, 19, EnvSoundGrassSettingDefaults::FoliageIntensitySpeed), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::FoliageIntensityIn, mFoliageIntensityIn, &EnvSoundGrassSetting::mFoliageIntensityInOverride, 20, EnvSoundGrassSettingDefaults::FoliageIntensityIn), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::FoliageIntensityOut, mFoliageIntensityOut, &EnvSoundGrassSetting::mFoliageIntensityOutOverride, 21, EnvSoundGrassSettingDefaults::FoliageIntensityOut), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::FoliageImpactAcceleration, mFoliageImpactAcceleration, &EnvSoundGrassSetting::mFoliageImpactAccelerationOverride, 22, EnvSoundGrassSettingDefaults::FoliageImpactAcceleration), true, 0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::FoliageImpactEnterSpeed, mFoliageImpactEnterSpeed, &EnvSoundGrassSetting::mFoliageImpactEnterSpeedOverride, 23, EnvSoundGrassSettingDefaults::FoliageImpactEnterSpeed), true, 0.44))
        return pp::VisitResult::Stop;
    const auto& defaultFoliageLeafIntervalCurve = EnvSoundGrassSettingDefaults::getFoliageLeafIntervalCurve();
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::FoliageLeafIntervalCurve, mFoliageLeafIntervalCurve, &EnvSoundGrassSetting::mFoliageLeafIntervalCurveOverride, 24, defaultFoliageLeafIntervalCurve), true, 0.44))
        return pp::VisitResult::Stop;
    const auto& defaultFoliageBunchIntervalCurve = EnvSoundGrassSettingDefaults::getFoliageBunchIntervalCurve();
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::FoliageBunchIntervalCurve, mFoliageBunchIntervalCurve, &EnvSoundGrassSetting::mFoliageBunchIntervalCurveOverride, 25, defaultFoliageBunchIntervalCurve), true, 0.44))
        return pp::VisitResult::Stop;
    return pp::registerParameter(visitor, this, EnvSoundGrassSettingKeys::FoliageBreakSoundInterval, mFoliageBreakSoundInterval, &EnvSoundGrassSetting::mFoliageBreakSoundIntervalOverride, 26, EnvSoundGrassSettingDefaults::FoliageBreakSoundInterval) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::sound
