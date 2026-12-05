#include "game/param/sound/I3DL2ReverbParam.h"

namespace pp {
template <> struct ParamParent<game::sound::I3DL2ReverbParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) I3DL2ReverbParamKeys {
inline constexpr char RoomGain[] = "RoomGain";
inline constexpr char RoomHfGain[] = "RoomHfGain";
inline constexpr char LateReverbDecayTime[] = "LateReverbDecayTime";
inline constexpr char LateReverbHfDecayRatio[] = "LateReverbHfDecayRatio";
inline constexpr char ReflectionsGain[] = "ReflectionsGain";
inline constexpr char ReflectionsDelayTime[] = "ReflectionsDelayTime";
inline constexpr char ReverbGain[] = "ReverbGain";
inline constexpr char LateReverbDelayTime[] = "LateReverbDelayTime";
inline constexpr char LateReverbDiffusion[] = "LateReverbDiffusion";
inline constexpr char LateReverbDensity[] = "LateReverbDensity";
inline constexpr char HfReference[] = "HfReference";
inline constexpr char DryGain[] = "DryGain";
}  // namespace I3DL2ReverbParamKeys

namespace __attribute__((visibility("hidden"))) I3DL2ReverbParamDefaults {
extern const float RoomGain;  // retail default: 0.0f (@ 0x83f305d0)
extern const float RoomHfGain;  // retail default: 0.0f (@ 0x83f305d4)
extern const unsigned int LateReverbDecayTime;  // retail default: 10000u (@ 0x83f305d8)
extern const float LateReverbHfDecayRatio;  // retail default: 1.0f (@ 0x83f305dc)
extern const float ReflectionsGain;  // retail default: 0.0f (@ 0x83f305e0)
extern const unsigned int ReflectionsDelayTime;  // retail default: 0u (@ 0x83f305e4)
extern const float ReverbGain;  // retail default: 0.0f (@ 0x83f305e8)
extern const unsigned int LateReverbDelayTime;  // retail default: 0u (@ 0x83f305ec)
extern const float LateReverbDiffusion;  // retail default: 0.0f (@ 0x83f305f0)
extern const float LateReverbDensity;  // retail default: 0.0f (@ 0x83f305f4)
extern const float HfReference;  // retail default: 5000.0f (@ 0x83f305f8)
extern const float DryGain;  // retail default: 0.0f (@ 0x83f305fc)
}  // namespace I3DL2ReverbParamDefaults

pp::VisitResult I3DL2ReverbParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, I3DL2ReverbParamKeys::Key, m##Key, &I3DL2ReverbParam::m##Key##Override, \
                             Index, I3DL2ReverbParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(I3DL2ReverbParam, RoomGain, 0);
    VISIT_FIELD(I3DL2ReverbParam, RoomHfGain, 1);
    VISIT_FIELD(I3DL2ReverbParam, LateReverbDecayTime, 2);
    VISIT_FIELD(I3DL2ReverbParam, LateReverbHfDecayRatio, 3);
    VISIT_FIELD(I3DL2ReverbParam, ReflectionsGain, 4);
    VISIT_FIELD(I3DL2ReverbParam, ReflectionsDelayTime, 5);
    VISIT_FIELD(I3DL2ReverbParam, ReverbGain, 6);
    VISIT_FIELD(I3DL2ReverbParam, LateReverbDelayTime, 7);
    VISIT_FIELD(I3DL2ReverbParam, LateReverbDiffusion, 8);
    VISIT_FIELD(I3DL2ReverbParam, LateReverbDensity, 9);
    VISIT_FIELD(I3DL2ReverbParam, HfReference, 10);
    VISIT_FIELD(I3DL2ReverbParam, DryGain, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
