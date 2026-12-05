#include "game/param/alto/InteriorParam.h"

namespace pp {
extern template class TypedParam<alto::InteriorParamPanningModeValue>;
extern template class TypedParam<alto::InteriorParamPresetTypeValue>;
extern template class TypedParam<float>;
}  // namespace pp

namespace alto {

namespace __attribute__((visibility("hidden"))) InteriorParamKeys {
inline constexpr char PresetType[] = "PresetType";
inline constexpr char InteriorSize[] = "InteriorSize";
inline constexpr char SpreadMin[] = "SpreadMin";
inline constexpr char RearSpeakerGain[] = "RearSpeakerGain";
inline constexpr char PanningMode[] = "PanningMode";
}  // namespace InteriorParamKeys

pp::VisitResult InteriorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(InteriorParamKeys::PresetType, getPresetType()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteriorParamKeys::InteriorSize, getInteriorSize())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(InteriorParamKeys::SpreadMin, getSpreadMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteriorParamKeys::RearSpeakerGain, getRearSpeakerGain()))
        return pp::VisitResult::Stop;
    if (visitor.field(InteriorParamKeys::PanningMode, getPanningMode()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace alto
