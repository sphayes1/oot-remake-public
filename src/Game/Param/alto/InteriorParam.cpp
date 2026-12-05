#include "game/param/alto/InteriorParam.h"

namespace pp {
template <> struct ParamParent<alto::InteriorParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) InteriorParamDefaults {
extern const InteriorParamPresetTypeValue PresetType;
extern const float InteriorSize;  // retail default: 1.0f (@ 0x83f86214)
extern const float SpreadMin;  // retail default: 0.0f (@ 0x83f86218)
extern const float RearSpeakerGain;  // retail default: 1.0f (@ 0x83f8621c)
extern const InteriorParamPanningModeValue PanningMode;
}  // namespace InteriorParamDefaults

pp::VisitResult InteriorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, InteriorParamKeys::Key, m##Key, &InteriorParam::m##Key##Override, \
                             Index, InteriorParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(InteriorParam, PresetType, 0);
    VISIT_FIELD(InteriorParam, InteriorSize, 1);
    VISIT_FIELD(InteriorParam, SpreadMin, 2);
    VISIT_FIELD(InteriorParam, RearSpeakerGain, 3);
    VISIT_FIELD(InteriorParam, PanningMode, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace alto
