#include "game/param/gfx/VolumeFogNoiseParam.h"

namespace pp {
template <> struct ParamParent<game::gfx::VolumeFogNoiseParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) VolumeFogNoiseParamKeys {
inline constexpr char WindScale[] = "WindScale";
inline constexpr char Noise1Scale[] = "Noise1Scale";
inline constexpr char Noise1Velocity[] = "Noise1Velocity";
inline constexpr char Noise1Strength[] = "Noise1Strength";
inline constexpr char Noise1Cutoff[] = "Noise1Cutoff";
inline constexpr char Noise2Scale[] = "Noise2Scale";
inline constexpr char Noise2Velocity[] = "Noise2Velocity";
inline constexpr char Noise2Strength[] = "Noise2Strength";
inline constexpr char Noise2Cutoff[] = "Noise2Cutoff";
}  // namespace VolumeFogNoiseParamKeys

namespace __attribute__((visibility("hidden"))) VolumeFogNoiseParamDefaults {
extern const float WindScale;  // retail default: 0.0f (@ 0x83f283cc)
extern const sead::Vector3f Noise1Scale;
extern const sead::Vector3f Noise1Velocity;
extern const float Noise1Strength;  // retail default: 1.0f (@ 0x83f283e8)
extern const float Noise1Cutoff;  // retail default: 0.5f (@ 0x83f283ec)
extern const sead::Vector3f Noise2Scale;
extern const sead::Vector3f Noise2Velocity;
extern const float Noise2Strength;  // retail default: 0.0f (@ 0x83f28408)
extern const float Noise2Cutoff;  // retail default: 0.5f (@ 0x83f2840c)
}  // namespace VolumeFogNoiseParamDefaults

pp::VisitResult VolumeFogNoiseParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, VolumeFogNoiseParamKeys::Key, m##Key, &VolumeFogNoiseParam::m##Key##Override, \
                             Index, VolumeFogNoiseParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(VolumeFogNoiseParam, WindScale, 0);
    VISIT_FIELD(VolumeFogNoiseParam, Noise1Scale, 1);
    VISIT_FIELD(VolumeFogNoiseParam, Noise1Velocity, 2);
    VISIT_FIELD(VolumeFogNoiseParam, Noise1Strength, 3);
    VISIT_FIELD(VolumeFogNoiseParam, Noise1Cutoff, 4);
    VISIT_FIELD(VolumeFogNoiseParam, Noise2Scale, 5);
    VISIT_FIELD(VolumeFogNoiseParam, Noise2Velocity, 6);
    VISIT_FIELD(VolumeFogNoiseParam, Noise2Strength, 7);
    VISIT_FIELD(VolumeFogNoiseParam, Noise2Cutoff, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult VolumeFogNoiseParam::vfn_19(pp::ValueVisitor& visitor) {
#define VISIT_VALUE(Key) \
    if (visitor.field(VolumeFogNoiseParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(WindScale);
    VISIT_VALUE(Noise1Scale);
    VISIT_VALUE(Noise1Velocity);
    VISIT_VALUE(Noise1Strength);
    VISIT_VALUE(Noise1Cutoff);
    VISIT_VALUE(Noise2Scale);
    VISIT_VALUE(Noise2Velocity);
    VISIT_VALUE(Noise2Strength);
    VISIT_VALUE(Noise2Cutoff);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
