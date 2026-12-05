#include "game/param/sound/DirectivityParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) DirectivityParamKeys {
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char IsUsingDecibelMode[] = "IsUsingDecibelMode";
inline constexpr char InnerConeAngle[] = "InnerConeAngle";
inline constexpr char OuterConeAngle[] = "OuterConeAngle";
inline constexpr char OuterDirect[] = "OuterDirect";
inline constexpr char OuterRoom0[] = "OuterRoom0";
inline constexpr char OuterRoom1[] = "OuterRoom1";
inline constexpr char OuterDirect_dB[] = "OuterDirect_dB";
inline constexpr char OuterRoom0_dB[] = "OuterRoom0_dB";
inline constexpr char OuterRoom1_dB[] = "OuterRoom1_dB";
inline constexpr char OuterFilter0[] = "OuterFilter0";
inline constexpr char OuterFilter1[] = "OuterFilter1";
inline constexpr char ConeCompression[] = "ConeCompression";
}  // namespace DirectivityParamKeys

pp::VisitResult DirectivityParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DirectivityParamKeys::IsEnabled, getIsEnabled())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DirectivityParamKeys::IsUsingDecibelMode, getIsUsingDecibelMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(DirectivityParamKeys::InnerConeAngle, getInnerConeAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(DirectivityParamKeys::OuterConeAngle, getOuterConeAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(DirectivityParamKeys::OuterDirect, getOuterDirect()))
        return pp::VisitResult::Stop;
    if (visitor.field(DirectivityParamKeys::OuterRoom0, getOuterRoom0()))
        return pp::VisitResult::Stop;
    if (visitor.field(DirectivityParamKeys::OuterRoom1, getOuterRoom1()))
        return pp::VisitResult::Stop;
    if (visitor.field(DirectivityParamKeys::OuterDirect_dB, getOuterDirect_dB()))
        return pp::VisitResult::Stop;
    if (visitor.field(DirectivityParamKeys::OuterRoom0_dB, getOuterRoom0_dB()))
        return pp::VisitResult::Stop;
    if (visitor.field(DirectivityParamKeys::OuterRoom1_dB, getOuterRoom1_dB()))
        return pp::VisitResult::Stop;
    if (visitor.field(DirectivityParamKeys::OuterFilter0, getOuterFilter0()))
        return pp::VisitResult::Stop;
    if (visitor.field(DirectivityParamKeys::OuterFilter1, getOuterFilter1()))
        return pp::VisitResult::Stop;
    if (visitor.field(DirectivityParamKeys::ConeCompression, getConeCompression()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
