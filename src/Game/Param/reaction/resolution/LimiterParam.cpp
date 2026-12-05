#include "game/param/reaction/LimiterParam.h"
#include "pp/ppAlignedValueField.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) LimiterParamKeys {
inline constexpr char IsEnabledLimitMaxNum[] = "IsEnabledLimitMaxNum";
inline constexpr char NumMax[] = "NumMax";
inline constexpr char FadeFrame[] = "FadeFrame";
inline constexpr char DistancePriorityCurve[] = "DistancePriorityCurve";
inline constexpr char IsEnabledDistanceCulling[] = "IsEnabledDistanceCulling";
inline constexpr char EmitDistanceMax[] = "EmitDistanceMax";
inline constexpr char IsEnabledDirectionalCulling[] = "IsEnabledDirectionalCulling";
inline constexpr char DirectionalCullingFunRad[] = "DirectionalCullingFunRad";
inline constexpr char DirectionalCullingFunDot[] = "DirectionalCullingFunDot";
inline constexpr char DirectuinalCullingSphereRadius[] = "DirectuinalCullingSphereRadius";
}  // namespace LimiterParamKeys

pp::VisitResult LimiterParam::vfn_19(pp::ValueVisitor& visitor) {
    if (pp::visitAlignedField(visitor, LimiterParamKeys::IsEnabledLimitMaxNum, getIsEnabledLimitMaxNum()))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::visitAlignedField(visitor, LimiterParamKeys::NumMax, getNumMax()), true, 0.8))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::visitAlignedField(visitor, LimiterParamKeys::FadeFrame, getFadeFrame()), true, 0.8))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::visitAlignedField(visitor, LimiterParamKeys::DistancePriorityCurve, getDistancePriorityCurve()), true, 0.75))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::visitAlignedField(visitor, LimiterParamKeys::IsEnabledDistanceCulling, getIsEnabledDistanceCulling()), true, 0.75))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::visitAlignedField(visitor, LimiterParamKeys::EmitDistanceMax, getEmitDistanceMax()), true, 0.75))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, LimiterParamKeys::IsEnabledDirectionalCulling, getIsEnabledDirectionalCulling())) [[likely]]
        return pp::VisitResult::Stop;
    auto& directionalCullingFunRadDegrees = getDirectionalCullingFunRadDegrees();
    auto& directionalCullingFunRadRadians = getDirectionalCullingFunRadRadians();
    if (pp::visitAlignedAngle(visitor, LimiterParamKeys::DirectionalCullingFunRad, directionalCullingFunRadDegrees, directionalCullingFunRadRadians))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, LimiterParamKeys::DirectionalCullingFunDot, getDirectionalCullingFunDot()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, LimiterParamKeys::DirectuinalCullingSphereRadius, getDirectuinalCullingSphereRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
