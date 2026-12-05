#include "game/param/reaction/WaterSettingParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<engine::reaction::WaterSettingParamShapeTypeValue>;
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) WaterSettingParamKeys {
inline constexpr char IsEnabledWaterIn[] = "IsEnabledWaterIn";
inline constexpr char IsEnabledWaterEnter[] = "IsEnabledWaterEnter";
inline constexpr char IsEnabledWaterOut[] = "IsEnabledWaterOut";
inline constexpr char IsEnabledWaterExit[] = "IsEnabledWaterExit";
inline constexpr char IsEnabledFloatUp[] = "IsEnabledFloatUp";
inline constexpr char IsEnabledFloatDown[] = "IsEnabledFloatDown";
inline constexpr char IsEnabledFloatMove[] = "IsEnabledFloatMove";
inline constexpr char IsEnabledFloatRotateIn[] = "IsEnabledFloatRotateIn";
inline constexpr char IsEnabledFloatRotateOut[] = "IsEnabledFloatRotateOut";
inline constexpr char ShapeType[] = "ShapeType";
inline constexpr char ShapeVertexThickness[] = "ShapeVertexThickness";
inline constexpr char IsUseExternalWaterInfo[] = "IsUseExternalWaterInfo";
inline constexpr char IsUsePriorityExternalInfo[] = "IsUsePriorityExternalInfo";
inline constexpr char IsOverwiteThresholdInWaterRate[] = "IsOverwiteThresholdInWaterRate";
inline constexpr char OverwiteThresholdInWaterRate[] = "OverwiteThresholdInWaterRate";
inline constexpr char IsEnabledQueryAtContactDist[] = "IsEnabledQueryAtContactDist";
}  // namespace WaterSettingParamKeys

pp::VisitResult WaterSettingParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(WaterSettingParamKeys::IsEnabledWaterIn, getIsEnabledWaterIn()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::IsEnabledWaterEnter, getIsEnabledWaterEnter()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::IsEnabledWaterOut, getIsEnabledWaterOut()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::IsEnabledWaterExit, getIsEnabledWaterExit()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::IsEnabledFloatUp, getIsEnabledFloatUp()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::IsEnabledFloatDown, getIsEnabledFloatDown()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::IsEnabledFloatMove, getIsEnabledFloatMove()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::IsEnabledFloatRotateIn, getIsEnabledFloatRotateIn()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::IsEnabledFloatRotateOut, getIsEnabledFloatRotateOut()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::ShapeType, getShapeType()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::ShapeVertexThickness, getShapeVertexThickness()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::IsUseExternalWaterInfo, getIsUseExternalWaterInfo()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::IsUsePriorityExternalInfo, getIsUsePriorityExternalInfo()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::IsOverwiteThresholdInWaterRate, getIsOverwiteThresholdInWaterRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::OverwiteThresholdInWaterRate, getOverwiteThresholdInWaterRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(WaterSettingParamKeys::IsEnabledQueryAtContactDist, getIsEnabledQueryAtContactDist()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
