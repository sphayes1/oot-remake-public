#include "game/param/phive/CharacterUpdateBounceSuppressorParam.h"

namespace pp {
extern template class TypedParam<phive::CharacterUpdateBounceSuppressorParamSuppressorTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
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

pp::VisitResult CharacterUpdateBounceSuppressorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(CharacterUpdateBounceSuppressorParamKeys::SuppressorType, getSuppressorType()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateBounceSuppressorParamKeys::ThresholdDeg, getThresholdDeg()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateBounceSuppressorParamKeys::ThresholdVelY, getThresholdVelY()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateBounceSuppressorParamKeys::RayScaleOnCheckGround, getRayScaleOnCheckGround()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateBounceSuppressorParamKeys::IsEnableCheckGround, getIsEnableCheckGround()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateBounceSuppressorParamKeys::IsEnableForceSuppress, getIsEnableForceSuppress()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateBounceSuppressorParamKeys::IsEnableDownhill, getIsEnableDownhill()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateBounceSuppressorParamKeys::IsEnableCustomQuerySelfLayer, getIsEnableCustomQuerySelfLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateBounceSuppressorParamKeys::QuerySelfLayerCustom, getQuerySelfLayerCustom()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateBounceSuppressorParamKeys::IsEnableCustomQueryLayerHitMask, getIsEnableCustomQueryLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterUpdateBounceSuppressorParamKeys::QueryLayerHitMaskCustom, getQueryLayerHitMaskCustom()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
