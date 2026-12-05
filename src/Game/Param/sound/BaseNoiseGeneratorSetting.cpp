#include "game/param/sound/BaseNoiseGeneratorSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::sound::BaseNoiseGeneratorSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::sound::BaseNoiseGeneratorSettingNoiseTimbreFilterTypeValue>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BaseNoiseGeneratorSettingKeys {
inline constexpr char NoiseGain[] = "NoiseGain";
inline constexpr char RoomExpance[] = "RoomExpance";
inline constexpr char DecayTime[] = "DecayTime";
inline constexpr char DecayHfRatio[] = "DecayHfRatio";
inline constexpr char HfReference[] = "HfReference";
inline constexpr char NoiseCutoffLow[] = "NoiseCutoffLow";
inline constexpr char NoiseCutoffHigh[] = "NoiseCutoffHigh";
inline constexpr char NoiseCenterFreqModulationPeriod[] = "NoiseCenterFreqModulationPeriod";
inline constexpr char NoiseCenterFreqModulationDepth[] = "NoiseCenterFreqModulationDepth";
inline constexpr char NoiseLowerFreqWidthModPeriod[] = "NoiseLowerFreqWidthModPeriod";
inline constexpr char NoiseLowerFreqWidthModDepth[] = "NoiseLowerFreqWidthModDepth";
inline constexpr char NoiseUpperFreqWidthModPeriod[] = "NoiseUpperFreqWidthModPeriod";
inline constexpr char NoiseUpperFreqWidthModDepth[] = "NoiseUpperFreqWidthModDepth";
inline constexpr char NoiseBpfThru[] = "NoiseBpfThru";
inline constexpr char NoiseTimbreFilterType[] = "NoiseTimbreFilterType";
inline constexpr char NoiseTimbreFilterFreq0[] = "NoiseTimbreFilterFreq0";
inline constexpr char NoiseTimbreFilterFreq1[] = "NoiseTimbreFilterFreq1";
inline constexpr char NoiseTimbreFilterQ[] = "NoiseTimbreFilterQ";
inline constexpr char NoiseTimbreFilterGain[] = "NoiseTimbreFilterGain";
}  // namespace BaseNoiseGeneratorSettingKeys

namespace __attribute__((visibility("hidden"))) BaseNoiseGeneratorSettingDefaults {
extern const float NoiseGain;  // retail default: 0.075f (@ 0x83f2fe14)
extern const float RoomExpance;  // retail default: 1.0f (@ 0x83f2fe18)
extern const float DecayTime;  // retail default: 6.0f (@ 0x83f2fe1c)
extern const float DecayHfRatio;  // retail default: 0.5f (@ 0x83f2fe20)
extern const float HfReference;  // retail default: 2000.0f (@ 0x83f2fe24)
extern const float NoiseCutoffLow;  // retail default: 75.0f (@ 0x83f2fe28)
extern const float NoiseCutoffHigh;  // retail default: 180.0f (@ 0x83f2fe2c)
extern const float NoiseCenterFreqModulationPeriod;  // retail default: 10.0f (@ 0x83f2fe30)
extern const float NoiseCenterFreqModulationDepth;  // retail default: 0.1f (@ 0x83f2fe34)
extern const float NoiseLowerFreqWidthModPeriod;  // retail default: 15.0f (@ 0x83f2fe38)
extern const float NoiseLowerFreqWidthModDepth;  // retail default: 0.1f (@ 0x83f2fe3c)
extern const float NoiseUpperFreqWidthModPeriod;  // retail default: 18.0f (@ 0x83f2fe40)
extern const float NoiseUpperFreqWidthModDepth;  // retail default: 0.1f (@ 0x83f2fe44)
extern const bool NoiseBpfThru;  // retail default: false (@ 0x83f2fe48)
extern const BaseNoiseGeneratorSettingNoiseTimbreFilterTypeValue NoiseTimbreFilterType;
extern const float NoiseTimbreFilterFreq0;  // retail default: 400.0f (@ 0x83f2fe50)
extern const float NoiseTimbreFilterFreq1;  // retail default: 1000.0f (@ 0x83f2fe54)
extern const float NoiseTimbreFilterQ;  // retail default: 8.0f (@ 0x83f2fe58)
extern const float NoiseTimbreFilterGain;  // retail default: -20.0f (@ 0x83f2fe5c)
}  // namespace BaseNoiseGeneratorSettingDefaults

pp::VisitResult BaseNoiseGeneratorSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BaseNoiseGeneratorSettingKeys::Key, m##Key, &BaseNoiseGeneratorSetting::m##Key##Override, \
                             Index, BaseNoiseGeneratorSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseGain, 0);
    VISIT_FIELD(BaseNoiseGeneratorSetting, RoomExpance, 1);
    VISIT_FIELD(BaseNoiseGeneratorSetting, DecayTime, 2);
    VISIT_FIELD(BaseNoiseGeneratorSetting, DecayHfRatio, 3);
    VISIT_FIELD(BaseNoiseGeneratorSetting, HfReference, 4);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseCutoffLow, 5);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseCutoffHigh, 6);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseCenterFreqModulationPeriod, 7);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseCenterFreqModulationDepth, 8);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseLowerFreqWidthModPeriod, 9);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseLowerFreqWidthModDepth, 10);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseUpperFreqWidthModPeriod, 11);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseUpperFreqWidthModDepth, 12);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseBpfThru, 13);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseTimbreFilterType, 14);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseTimbreFilterFreq0, 15);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseTimbreFilterFreq1, 16);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseTimbreFilterQ, 17);
    VISIT_FIELD(BaseNoiseGeneratorSetting, NoiseTimbreFilterGain, 18);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
