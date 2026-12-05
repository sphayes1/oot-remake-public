#include "game/param/sound/BaseNoiseSettingParam.h"

namespace pp {
template <> struct ParamParent<game::sound::BaseNoiseSettingParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BaseNoiseSettingParamKeys {
inline constexpr char Gain[] = "Gain";
inline constexpr char BpfCutoffHigh[] = "BpfCutoffHigh";
inline constexpr char TimbreFilterFreq[] = "TimbreFilterFreq";
inline constexpr char TimbreFilterGain[] = "TimbreFilterGain";
inline constexpr char DecayTime[] = "DecayTime";
}  // namespace BaseNoiseSettingParamKeys

namespace __attribute__((visibility("hidden"))) BaseNoiseSettingParamDefaults {
extern const float Gain;  // retail default: 0.1f (@ 0x83f2feb0)
extern const float BpfCutoffHigh;  // retail default: 180.0f (@ 0x83f2feb4)
extern const float TimbreFilterFreq;  // retail default: 400.0f (@ 0x83f2feb8)
extern const float TimbreFilterGain;  // retail default: -20.0f (@ 0x83f2febc)
extern const float DecayTime;  // retail default: 6.0f (@ 0x83f2fec0)
}  // namespace BaseNoiseSettingParamDefaults

pp::VisitResult BaseNoiseSettingParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, BaseNoiseSettingParamKeys::Key, m##Key, &BaseNoiseSettingParam::m##Key##Override, \
                             Index, BaseNoiseSettingParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BaseNoiseSettingParam, Gain, 0);
    VISIT_FIELD(BaseNoiseSettingParam, BpfCutoffHigh, 1);
    VISIT_FIELD(BaseNoiseSettingParam, TimbreFilterFreq, 2);
    VISIT_FIELD(BaseNoiseSettingParam, TimbreFilterGain, 3);
    VISIT_FIELD(BaseNoiseSettingParam, DecayTime, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
