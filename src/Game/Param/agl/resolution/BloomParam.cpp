#include "game/param/agl/BloomParam.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) BloomParamKeys {
inline constexpr char EditType[] = "EditType";
inline constexpr char ThreshholdBalance[] = "ThreshholdBalance";
inline constexpr char Finalblend[] = "Finalblend";
inline constexpr char EnableDepthClamp[] = "EnableDepthClamp";
inline constexpr char EnableLuminanceOffset[] = "EnableLuminanceOffset";
inline constexpr char EnableClampedLuminance[] = "EnableClampedLuminance";
inline constexpr char LuminanceIntensity[] = "LuminanceIntensity";
inline constexpr char ClampedLuminance[] = "ClampedLuminance";
inline constexpr char ComposePowerEnable[] = "ComposePowerEnable";
inline constexpr char ComposePower[] = "ComposePower";
inline constexpr char AutoExposurePowerEnable[] = "AutoExposurePowerEnable";
inline constexpr char AutoExposurePower[] = "AutoExposurePower";
inline constexpr char ExType[] = "ExType";
inline constexpr char ExIteration[] = "ExIteration";
inline constexpr char EnableOldCalc[] = "EnableOldCalc";
inline constexpr char Threshhold[] = "Threshhold";
inline constexpr char ThresholdRange[] = "ThresholdRange";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char Finalgather[] = "Finalgather";
inline constexpr char Expand[] = "Expand";
inline constexpr char ShaftThreshhold[] = "ShaftThreshhold";
inline constexpr char ShaftThresholdRange[] = "ShaftThresholdRange";
inline constexpr char ShaftIntensity[] = "ShaftIntensity";
inline constexpr char ShaftFinalgather[] = "ShaftFinalgather";
inline constexpr char ShaftExpand[] = "ShaftExpand";
inline constexpr char Color1[] = "Color1";
inline constexpr char Color2[] = "Color2";
inline constexpr char Color3[] = "Color3";
inline constexpr char Color4[] = "Color4";
inline constexpr char EnableDepthGain[] = "EnableDepthGain";
inline constexpr char DepthGainStart[] = "DepthGainStart";
inline constexpr char DepthGainEnd[] = "DepthGainEnd";
inline constexpr char DepthGainValue[] = "DepthGainValue";
inline constexpr char DepthGainValueStart[] = "DepthGainValueStart";
inline constexpr char EnableDepthOffset[] = "EnableDepthOffset";
inline constexpr char DepthOffsetStart[] = "DepthOffsetStart";
inline constexpr char DepthOffsetEnd[] = "DepthOffsetEnd";
inline constexpr char DepthOffsetValue[] = "DepthOffsetValue";
inline constexpr char DepthOffsetValueStart[] = "DepthOffsetValueStart";
inline constexpr char EnableShaftD[] = "EnableShaftD";
inline constexpr char ShaftDStart[] = "ShaftDStart";
inline constexpr char ShaftDEnd[] = "ShaftDEnd";
inline constexpr char ShaftDValue[] = "ShaftDValue";
inline constexpr char ShaftDValueStart[] = "ShaftDValueStart";
inline constexpr char Enable[] = "Enable";
}  // namespace BloomParamKeys

pp::VisitResult BloomParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BloomParamKeys::EditType, getEditType()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ThreshholdBalance, getThreshholdBalance()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::Finalblend, getFinalblend()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::EnableDepthClamp, getEnableDepthClamp()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::EnableLuminanceOffset, getEnableLuminanceOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::EnableClampedLuminance, getEnableClampedLuminance()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::LuminanceIntensity, getLuminanceIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ClampedLuminance, getClampedLuminance()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ComposePowerEnable, getComposePowerEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ComposePower, getComposePower())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::AutoExposurePowerEnable, getAutoExposurePowerEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::AutoExposurePower, getAutoExposurePower()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ExType, getExType()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ExIteration, getExIteration()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::EnableOldCalc, getEnableOldCalc()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::Threshhold, getThreshhold()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ThresholdRange, getThresholdRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::Intensity, getIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::Finalgather, getFinalgather()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::Expand, getExpand()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ShaftThreshhold, getShaftThreshhold()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ShaftThresholdRange, getShaftThresholdRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ShaftIntensity, getShaftIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ShaftFinalgather, getShaftFinalgather()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ShaftExpand, getShaftExpand()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::Color1, getColor1()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::Color2, getColor2()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::Color3, getColor3()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::Color4, getColor4()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::EnableDepthGain, getEnableDepthGain()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::DepthGainStart, getDepthGainStart()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::DepthGainEnd, getDepthGainEnd()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::DepthGainValue, getDepthGainValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::DepthGainValueStart, getDepthGainValueStart()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::EnableDepthOffset, getEnableDepthOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::DepthOffsetStart, getDepthOffsetStart()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::DepthOffsetEnd, getDepthOffsetEnd()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::DepthOffsetValue, getDepthOffsetValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::DepthOffsetValueStart, getDepthOffsetValueStart()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::EnableShaftD, getEnableShaftD()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ShaftDStart, getShaftDStart()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ShaftDEnd, getShaftDEnd()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ShaftDValue, getShaftDValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::ShaftDValueStart, getShaftDValueStart()))
        return pp::VisitResult::Stop;
    if (visitor.field(BloomParamKeys::Enable, getEnable()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
