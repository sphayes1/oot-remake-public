#include "phive/EyeTexturePatternControllerParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<phive::EyeTexturePatternControllerParamCalcBaseBoneForwardAxisValue>;
extern template class TypedParam<phive::EyeTexturePatternControllerParamEyePatternPriorityTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeTexturePatternControllerParamKeys {
inline constexpr char CalcBaseBoneName[] = "CalcBaseBoneName";
inline constexpr char CalcBaseBoneForwardAxis[] = "CalcBaseBoneForwardAxis";
inline constexpr char CalcBaseBoneUpAxis[] = "CalcBaseBoneUpAxis";
inline constexpr char CalcBaseBonePositionOffset[] = "CalcBaseBonePositionOffset";
inline constexpr char CalcBaseBoneRotationOffset[] = "CalcBaseBoneRotationOffset";
inline constexpr char HorizontalBoundaryMin[] = "HorizontalBoundaryMin";
inline constexpr char HorizontalBoundaryMax[] = "HorizontalBoundaryMax";
inline constexpr char VerticalBoundaryMin[] = "VerticalBoundaryMin";
inline constexpr char VerticalBoundaryMax[] = "VerticalBoundaryMax";
inline constexpr char SwitchingMarginH[] = "SwitchingMarginH";
inline constexpr char SwitchingMarginV[] = "SwitchingMarginV";
inline constexpr char EyePatternPriorityType[] = "EyePatternPriorityType";
}  // namespace EyeTexturePatternControllerParamKeys

pp::VisitResult EyeTexturePatternControllerParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = EyeTexturePatternControllerParamKeys;

    if (visitor.field(keys::CalcBaseBoneName, getCalcBaseBoneName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CalcBaseBoneForwardAxis, getCalcBaseBoneForwardAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CalcBaseBoneUpAxis, getCalcBaseBoneUpAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CalcBaseBonePositionOffset, getCalcBaseBonePositionOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CalcBaseBoneRotationOffset, getCalcBaseBoneRotationOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HorizontalBoundaryMin, getHorizontalBoundaryMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HorizontalBoundaryMax, getHorizontalBoundaryMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::VerticalBoundaryMin, getVerticalBoundaryMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::VerticalBoundaryMax, getVerticalBoundaryMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SwitchingMarginH, getSwitchingMarginH()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SwitchingMarginV, getSwitchingMarginV()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EyePatternPriorityType, getEyePatternPriorityType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
