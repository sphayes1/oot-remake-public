#include "game/param/phive/CharacterUpdateBounceSuppressorParam.h"

namespace phive { class CharacterControllerComponentBaseParam; }

namespace pp {
template <> struct ParamParent<phive::CharacterUpdateBounceSuppressorParam> { using Type = phive::CharacterControllerComponentBaseParam; };
extern template class ParamClassInfo<phive::CharacterControllerComponentBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::CharacterUpdateBounceSuppressorParamSuppressorTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterUpdateBounceSuppressorParamKeys {
inline constexpr char SuppressorType[] = "SuppressorType";
inline constexpr char ThresholdDeg[] = "ThresholdDeg";
inline constexpr char ThresholdVelY[] = "ThresholdVelY";
inline constexpr char RayScaleOnCheckGround[] = "RayScaleOnCheckGround";
inline constexpr char IsEnableCheckGround[] = "IsEnableCheckGround";
inline constexpr char IsEnableForceSuppress[] = "IsEnableForceSuppress";
inline constexpr char IsEnableDownhill[] = "IsEnableDownhill";
inline constexpr char IsEnableCustomQuerySelfLayer[] = "IsEnableCustomQuerySelfLayer";
inline constexpr char QuerySelfLayerCustom[] = "QuerySelfLayerCustom";
inline constexpr char IsEnableCustomQueryLayerHitMask[] = "IsEnableCustomQueryLayerHitMask";
inline constexpr char QueryLayerHitMaskCustom[] = "QueryLayerHitMaskCustom";
}  // namespace CharacterUpdateBounceSuppressorParamKeys

namespace __attribute__((visibility("hidden"))) CharacterUpdateBounceSuppressorParamDefaults {
extern const CharacterUpdateBounceSuppressorParamSuppressorTypeValue SuppressorType;
extern const float ThresholdDeg;  // retail default: 6.35f (@ 0x83f8adbc)
extern const float ThresholdVelY;  // retail default: 10.0f (@ 0x83f8adc0)
extern const float RayScaleOnCheckGround;  // retail default: 3.75f (@ 0x83f8adc4)
extern const bool IsEnableCheckGround;  // retail default: false (@ 0x83f8adc8)
extern const bool IsEnableForceSuppress;  // retail default: false (@ 0x83f8adc9)
extern const bool IsEnableDownhill;  // retail default: false (@ 0x83f8adca)
extern const bool IsEnableCustomQuerySelfLayer;  // retail default: false (@ 0x83f8adcb)
extern const sead::SafeString QuerySelfLayerCustom;
extern const bool IsEnableCustomQueryLayerHitMask;  // retail default: false (@ 0x83f8adcc)
extern const sead::SafeString QueryLayerHitMaskCustom;
}  // namespace CharacterUpdateBounceSuppressorParamDefaults

pp::VisitResult CharacterUpdateBounceSuppressorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, CharacterUpdateBounceSuppressorParamKeys::Key, m##Key, &CharacterUpdateBounceSuppressorParam::m##Key##Override, \
                             Index, CharacterUpdateBounceSuppressorParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CharacterUpdateBounceSuppressorParam, SuppressorType, 0);
    VISIT_FIELD(CharacterUpdateBounceSuppressorParam, ThresholdDeg, 2);
    VISIT_FIELD(CharacterUpdateBounceSuppressorParam, ThresholdVelY, 3);
    VISIT_FIELD(CharacterUpdateBounceSuppressorParam, RayScaleOnCheckGround, 4);
    VISIT_FIELD(CharacterUpdateBounceSuppressorParam, IsEnableCheckGround, 5);
    VISIT_FIELD(CharacterUpdateBounceSuppressorParam, IsEnableForceSuppress, 6);
    VISIT_FIELD(CharacterUpdateBounceSuppressorParam, IsEnableDownhill, 7);
    VISIT_FIELD(CharacterUpdateBounceSuppressorParam, IsEnableCustomQuerySelfLayer, 8);
    VISIT_FIELD(CharacterUpdateBounceSuppressorParam, QuerySelfLayerCustom, 9);
    VISIT_FIELD(CharacterUpdateBounceSuppressorParam, IsEnableCustomQueryLayerHitMask, 10);
    VISIT_FIELD(CharacterUpdateBounceSuppressorParam, QueryLayerHitMaskCustom, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
