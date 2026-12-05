#include "game/param/phive/FootIKParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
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

pp::VisitResult FootIKParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FootIKParamKeys::RayCastLayer, getRayCastLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::RayCastLayerValue, getRayCastLayerValue())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::RayCastSubLayer, getRayCastSubLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::RayCastSubLayerValue, getRayCastSubLayerValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::RayCastLayerMask, getRayCastLayerMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::RayCastLayerMaskValue, getRayCastLayerMaskValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::RayCastSubLayerMask, getRayCastSubLayerMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::RayCastSubLayerMaskValue, getRayCastSubLayerMaskValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::WaistControlBone, getWaistControlBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::WaistControlMaxRate, getWaistControlMaxRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::WaistLerpRate, getWaistLerpRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::GroundPositionLerpFacror, getGroundPositionLerpFacror()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::GroundNormalLerpFacror, getGroundNormalLerpFacror()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::DefaultOn, getDefaultOn()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::SklRootlBone, getSklRootlBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::WaistBone, getWaistBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::EnableTwoBoneIK, getEnableTwoBoneIK()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::EnableOnlyTransIK, getEnableOnlyTransIK()))
        return pp::VisitResult::Stop;
    if (visitor.field(FootIKParamKeys::GroundContactThreshold, getGroundContactThreshold()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
