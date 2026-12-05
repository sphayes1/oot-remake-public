#include "game/param/phive/FootIKParam.h"

namespace pp {
template <> struct ParamParent<phive::FootIKParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) FootIKParamKeys {
inline constexpr char RayCastLayer[] = "RayCastLayer";
inline constexpr char RayCastLayerValue[] = "RayCastLayerValue";
inline constexpr char RayCastSubLayer[] = "RayCastSubLayer";
inline constexpr char RayCastSubLayerValue[] = "RayCastSubLayerValue";
inline constexpr char RayCastLayerMask[] = "RayCastLayerMask";
inline constexpr char RayCastLayerMaskValue[] = "RayCastLayerMaskValue";
inline constexpr char RayCastSubLayerMask[] = "RayCastSubLayerMask";
inline constexpr char RayCastSubLayerMaskValue[] = "RayCastSubLayerMaskValue";
inline constexpr char WaistControlBone[] = "WaistControlBone";
inline constexpr char WaistControlMaxRate[] = "WaistControlMaxRate";
inline constexpr char WaistLerpRate[] = "WaistLerpRate";
inline constexpr char GroundPositionLerpFacror[] = "GroundPositionLerpFacror";
inline constexpr char GroundNormalLerpFacror[] = "GroundNormalLerpFacror";
inline constexpr char DefaultOn[] = "DefaultOn";
inline constexpr char SklRootlBone[] = "SklRootlBone";
inline constexpr char WaistBone[] = "WaistBone";
inline constexpr char EnableTwoBoneIK[] = "EnableTwoBoneIK";
inline constexpr char EnableOnlyTransIK[] = "EnableOnlyTransIK";
inline constexpr char GroundContactThreshold[] = "GroundContactThreshold";
}  // namespace FootIKParamKeys

namespace __attribute__((visibility("hidden"))) FootIKParamDefaults {
extern const sead::SafeString RayCastLayer;
extern const int RayCastLayerValue;  // retail default: 17 (@ 0x83f88b44)
extern const sead::SafeString RayCastSubLayer;
extern const int RayCastSubLayerValue;  // retail default: 0 (@ 0x83f88b48)
extern const sead::SafeString RayCastLayerMask;
extern const int RayCastLayerMaskValue;  // retail default: 0 (@ 0x83f88b4c)
extern const sead::SafeString RayCastSubLayerMask;
extern const int RayCastSubLayerMaskValue;  // retail default: 0 (@ 0x83f88b50)
extern const sead::SafeString WaistControlBone;
extern const float WaistControlMaxRate;  // retail default: 1.0f (@ 0x83f88b54)
extern const float WaistLerpRate;  // retail default: 0.5f (@ 0x83f88b58)
extern const float GroundPositionLerpFacror;  // retail default: 0.5f (@ 0x83f88b5c)
extern const float GroundNormalLerpFacror;  // retail default: 0.5f (@ 0x83f88b60)
extern const bool DefaultOn;  // retail default: false (@ 0x83f88b64)
extern const sead::SafeString SklRootlBone;
extern const sead::SafeString WaistBone;
extern const bool EnableTwoBoneIK;  // retail default: true (@ 0x83f88b65)
extern const bool EnableOnlyTransIK;  // retail default: false (@ 0x83f88b66)
extern const float GroundContactThreshold;  // retail default: 0.01f (@ 0x83f88b68)
}  // namespace FootIKParamDefaults

pp::VisitResult FootIKParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, FootIKParamKeys::Key, m##Key, &FootIKParam::m##Key##Override, \
                             Index, FootIKParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(FootIKParam, RayCastLayer, 4);
    VISIT_FIELD(FootIKParam, RayCastLayerValue, 5);
    VISIT_FIELD(FootIKParam, RayCastSubLayer, 6);
    VISIT_FIELD(FootIKParam, RayCastSubLayerValue, 7);
    VISIT_FIELD(FootIKParam, RayCastLayerMask, 8);
    VISIT_FIELD(FootIKParam, RayCastLayerMaskValue, 9);
    VISIT_FIELD(FootIKParam, RayCastSubLayerMask, 10);
    VISIT_FIELD(FootIKParam, RayCastSubLayerMaskValue, 11);
    VISIT_FIELD(FootIKParam, WaistControlBone, 12);
    VISIT_FIELD(FootIKParam, WaistControlMaxRate, 13);
    VISIT_FIELD(FootIKParam, WaistLerpRate, 14);
    VISIT_FIELD(FootIKParam, GroundPositionLerpFacror, 15);
    VISIT_FIELD(FootIKParam, GroundNormalLerpFacror, 16);
    VISIT_FIELD(FootIKParam, DefaultOn, 17);
    VISIT_FIELD(FootIKParam, SklRootlBone, 18);
    VISIT_FIELD(FootIKParam, WaistBone, 19);
    VISIT_FIELD(FootIKParam, EnableTwoBoneIK, 20);
    VISIT_FIELD(FootIKParam, EnableOnlyTransIK, 21);
    VISIT_FIELD(FootIKParam, GroundContactThreshold, 22);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
