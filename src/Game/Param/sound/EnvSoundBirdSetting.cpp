#include "game/param/sound/EnvSoundBirdSetting.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::sound::EnvSoundBirdSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) EnvSoundBirdSettingKeys {
inline constexpr char NumPlaysToChangePosition_Near[] = "NumPlaysToChangePosition_Near";
inline constexpr char MinDistance_Near[] = "MinDistance_Near";
inline constexpr char MaxDistance_Near[] = "MaxDistance_Near";
inline constexpr char NumPlaysToChangePosition_Far[] = "NumPlaysToChangePosition_Far";
inline constexpr char MinDistance_Far[] = "MinDistance_Far";
inline constexpr char MaxDistance_Far[] = "MaxDistance_Far";
inline constexpr char GenerateRate_Near[] = "GenerateRate_Near";
inline constexpr char NumNearsToRegardAFar[] = "NumNearsToRegardAFar";
inline constexpr char RadiusOfAFar[] = "RadiusOfAFar";
inline constexpr char IntervalTimeRate_Near[] = "IntervalTimeRate_Near";
inline constexpr char IntervalTimeRate_Far[] = "IntervalTimeRate_Far";
inline constexpr char NumPlaysToEnterWaitInterval[] = "NumPlaysToEnterWaitInterval";
inline constexpr char WaitIntervalTimeSec[] = "WaitIntervalTimeSec";
inline constexpr char NumPlaysRateToEnterWaitInterval[] = "NumPlaysRateToEnterWaitInterval";
inline constexpr char WaitIntervalTimeRate[] = "WaitIntervalTimeRate";
inline constexpr char PlayRateToEnterWaitInterval[] = "PlayRateToEnterWaitInterval";
inline constexpr char MinAnimalControlValue[] = "MinAnimalControlValue";
inline constexpr char IntervalTimeSec_Near_AtMin[] = "IntervalTimeSec_Near_AtMin";
inline constexpr char IntervalTimeSec_Near_AtMax[] = "IntervalTimeSec_Near_AtMax";
inline constexpr char IntervalTimeSec_Far_AtMin[] = "IntervalTimeSec_Far_AtMin";
inline constexpr char IntervalTimeSec_Far_AtMax[] = "IntervalTimeSec_Far_AtMax";
inline constexpr char GenerateMinSizeY[] = "GenerateMinSizeY";
inline constexpr char MinForestRate_Near[] = "MinForestRate_Near";
inline constexpr char TreeHeightRate[] = "TreeHeightRate";
inline constexpr char ZeroVolumeWaterDepth[] = "ZeroVolumeWaterDepth";
}  // namespace EnvSoundBirdSettingKeys

namespace __attribute__((visibility("hidden"))) EnvSoundBirdSettingDefaults {
extern const int NumPlaysToChangePosition_Near;  // retail default: 0 (@ 0x83f30184)
extern const float MinDistance_Near;  // retail default: 0.0f (@ 0x83f30188)
extern const float MaxDistance_Near;  // retail default: 0.0f (@ 0x83f3018c)
extern const int NumPlaysToChangePosition_Far;  // retail default: 0 (@ 0x83f30190)
extern const float MinDistance_Far;  // retail default: 0.0f (@ 0x83f30194)
extern const float MaxDistance_Far;  // retail default: 0.0f (@ 0x83f30198)
extern const int GenerateRate_Near;  // retail default: 0 (@ 0x83f3019c)
extern const int NumNearsToRegardAFar;  // retail default: 0 (@ 0x83f301a0)
extern const float RadiusOfAFar;  // retail default: 0.0f (@ 0x83f301a4)
extern const int IntervalTimeRate_Near;  // retail default: 0 (@ 0x83f301a8)
extern const int IntervalTimeRate_Far;  // retail default: 0 (@ 0x83f301ac)
extern const int NumPlaysToEnterWaitInterval;  // retail default: 0 (@ 0x83f301b0)
extern const float WaitIntervalTimeSec;  // retail default: 10.0f (@ 0x83f301b4)
extern const int NumPlaysRateToEnterWaitInterval;  // retail default: 0 (@ 0x83f301b8)
extern const int WaitIntervalTimeRate;  // retail default: 0 (@ 0x83f301bc)
extern const int PlayRateToEnterWaitInterval;  // retail default: 0 (@ 0x83f301c0)
extern const float MinAnimalControlValue;  // retail default: 0.0f (@ 0x83f301c4)
extern const float IntervalTimeSec_Near_AtMin;  // retail default: 1.0f (@ 0x83f301c8)
extern const float IntervalTimeSec_Near_AtMax;  // retail default: 1.0f (@ 0x83f301cc)
extern const float IntervalTimeSec_Far_AtMin;  // retail default: 1.0f (@ 0x83f301d0)
extern const float IntervalTimeSec_Far_AtMax;  // retail default: 1.0f (@ 0x83f301d4)
extern const float GenerateMinSizeY;  // retail default: 3.0f (@ 0x83f301d8)
extern const float MinForestRate_Near;  // retail default: 0.0f (@ 0x83f301dc)
extern const float TreeHeightRate;  // retail default: 1.0f (@ 0x83f301e0)
extern const float ZeroVolumeWaterDepth;  // retail default: 0.0f (@ 0x83f301e4)
}  // namespace EnvSoundBirdSettingDefaults

pp::VisitResult EnvSoundBirdSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, EnvSoundBirdSettingKeys::Key, m##Key, &EnvSoundBirdSetting::m##Key##Override, \
                             Index, EnvSoundBirdSettingDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnvSoundBirdSetting, NumPlaysToChangePosition_Near, 0);
    VISIT_FIELD(EnvSoundBirdSetting, MinDistance_Near, 1);
    VISIT_FIELD(EnvSoundBirdSetting, MaxDistance_Near, 2);
    VISIT_FIELD(EnvSoundBirdSetting, NumPlaysToChangePosition_Far, 3);
    VISIT_FIELD(EnvSoundBirdSetting, MinDistance_Far, 4);
    VISIT_FIELD(EnvSoundBirdSetting, MaxDistance_Far, 5);
    VISIT_FIELD(EnvSoundBirdSetting, GenerateRate_Near, 6);
    VISIT_FIELD(EnvSoundBirdSetting, NumNearsToRegardAFar, 7);
    VISIT_FIELD(EnvSoundBirdSetting, RadiusOfAFar, 8);
    VISIT_FIELD(EnvSoundBirdSetting, IntervalTimeRate_Near, 9);
    VISIT_FIELD(EnvSoundBirdSetting, IntervalTimeRate_Far, 10);
    VISIT_FIELD(EnvSoundBirdSetting, NumPlaysToEnterWaitInterval, 11);
    VISIT_FIELD(EnvSoundBirdSetting, WaitIntervalTimeSec, 12);
    VISIT_FIELD(EnvSoundBirdSetting, NumPlaysRateToEnterWaitInterval, 13);
    VISIT_FIELD(EnvSoundBirdSetting, WaitIntervalTimeRate, 14);
    VISIT_FIELD(EnvSoundBirdSetting, PlayRateToEnterWaitInterval, 15);
    VISIT_FIELD(EnvSoundBirdSetting, MinAnimalControlValue, 16);
    VISIT_FIELD(EnvSoundBirdSetting, IntervalTimeSec_Near_AtMin, 17);
    VISIT_FIELD(EnvSoundBirdSetting, IntervalTimeSec_Near_AtMax, 18);
    VISIT_FIELD(EnvSoundBirdSetting, IntervalTimeSec_Far_AtMin, 19);
    VISIT_FIELD(EnvSoundBirdSetting, IntervalTimeSec_Far_AtMax, 20);
    VISIT_FIELD(EnvSoundBirdSetting, GenerateMinSizeY, 21);
    VISIT_FIELD(EnvSoundBirdSetting, MinForestRate_Near, 22);
    VISIT_FIELD(EnvSoundBirdSetting, TreeHeightRate, 23);
    VISIT_FIELD(EnvSoundBirdSetting, ZeroVolumeWaterDepth, 24);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
