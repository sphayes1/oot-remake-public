#include "game/param/sound/BaseNoiseGeneratorSetting.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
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

pp::VisitResult BaseNoiseGeneratorSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseGain, getNoiseGain())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::RoomExpance, getRoomExpance()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::DecayTime, getDecayTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::DecayHfRatio, getDecayHfRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::HfReference, getHfReference()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseCutoffLow, getNoiseCutoffLow()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseCutoffHigh, getNoiseCutoffHigh()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseCenterFreqModulationPeriod, getNoiseCenterFreqModulationPeriod()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseCenterFreqModulationDepth, getNoiseCenterFreqModulationDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseLowerFreqWidthModPeriod, getNoiseLowerFreqWidthModPeriod()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseLowerFreqWidthModDepth, getNoiseLowerFreqWidthModDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseUpperFreqWidthModPeriod, getNoiseUpperFreqWidthModPeriod()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseUpperFreqWidthModDepth, getNoiseUpperFreqWidthModDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseBpfThru, getNoiseBpfThru()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseTimbreFilterType, getNoiseTimbreFilterType()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseTimbreFilterFreq0, getNoiseTimbreFilterFreq0()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseTimbreFilterFreq1, getNoiseTimbreFilterFreq1()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseTimbreFilterQ, getNoiseTimbreFilterQ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BaseNoiseGeneratorSettingKeys::NoiseTimbreFilterGain, getNoiseTimbreFilterGain()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
