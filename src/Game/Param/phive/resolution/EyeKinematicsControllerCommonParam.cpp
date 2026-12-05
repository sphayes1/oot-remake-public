#include "game/param/phive/EyeKinematicsControllerCommonParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<phive::EyeKinematicsControllerCommonParamCalcBaseBoneForwardAxisValue>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeKinematicsControllerCommonParamKeys {
inline constexpr char MaxEyeAngleUp[] = "MaxEyeAngleUp";
inline constexpr char MaxEyeAngleDown[] = "MaxEyeAngleDown";
inline constexpr char MaxEyeAngleLeft[] = "MaxEyeAngleLeft";
inline constexpr char MaxEyeAngleRight[] = "MaxEyeAngleRight";
inline constexpr char TargetChangeRate[] = "TargetChangeRate";
inline constexpr char TargetFollowRate[] = "TargetFollowRate";
inline constexpr char TargetAdaptLerpFactor[] = "TargetAdaptLerpFactor";
inline constexpr char TargetFollowSpeedMax[] = "TargetFollowSpeedMax";
inline constexpr char TargetFollowSpeedMin[] = "TargetFollowSpeedMin";
inline constexpr char CalcBaseBoneName[] = "CalcBaseBoneName";
inline constexpr char CalcBaseBoneForwardAxis[] = "CalcBaseBoneForwardAxis";
inline constexpr char CalcBaseBoneUpAxis[] = "CalcBaseBoneUpAxis";
inline constexpr char CalcBaseBonePositionOffset[] = "CalcBaseBonePositionOffset";
inline constexpr char CalcBaseBoneRotationOffset[] = "CalcBaseBoneRotationOffset";
inline constexpr char EnableCrossEyeSuppression[] = "EnableCrossEyeSuppression";
inline constexpr char CrossEyeSupperssionDist[] = "CrossEyeSupperssionDist";
inline constexpr char CrossEyeBlendMarginRatio[] = "CrossEyeBlendMarginRatio";
inline constexpr char CrossEyeMaxBlendRate[] = "CrossEyeMaxBlendRate";
inline constexpr char CrossEyePositionOffset[] = "CrossEyePositionOffset";
inline constexpr char CrossEyeAngleUp[] = "CrossEyeAngleUp";
inline constexpr char CrossEyeAngleDown[] = "CrossEyeAngleDown";
inline constexpr char CrossEyeAngleLeft[] = "CrossEyeAngleLeft";
inline constexpr char CrossEyeAngleRight[] = "CrossEyeAngleRight";
inline constexpr char MaterialKeyMirrorPair[] = "MaterialKeyMirrorPair";
}  // namespace EyeKinematicsControllerCommonParamKeys

pp::VisitResult EyeKinematicsControllerCommonParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::MaxEyeAngleUp, getMaxEyeAngleUp())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::MaxEyeAngleDown, getMaxEyeAngleDown()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::MaxEyeAngleLeft, getMaxEyeAngleLeft()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::MaxEyeAngleRight, getMaxEyeAngleRight()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::TargetChangeRate, getTargetChangeRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::TargetFollowRate, getTargetFollowRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::TargetAdaptLerpFactor, getTargetAdaptLerpFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::TargetFollowSpeedMax, getTargetFollowSpeedMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::TargetFollowSpeedMin, getTargetFollowSpeedMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::CalcBaseBoneName, getCalcBaseBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::CalcBaseBoneForwardAxis, getCalcBaseBoneForwardAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::CalcBaseBoneUpAxis, getCalcBaseBoneUpAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::CalcBaseBonePositionOffset, getCalcBaseBonePositionOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::CalcBaseBoneRotationOffset, getCalcBaseBoneRotationOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::EnableCrossEyeSuppression, getEnableCrossEyeSuppression()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::CrossEyeSupperssionDist, getCrossEyeSupperssionDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::CrossEyeBlendMarginRatio, getCrossEyeBlendMarginRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::CrossEyeMaxBlendRate, getCrossEyeMaxBlendRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::CrossEyePositionOffset, getCrossEyePositionOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::CrossEyeAngleUp, getCrossEyeAngleUp()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::CrossEyeAngleDown, getCrossEyeAngleDown()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::CrossEyeAngleLeft, getCrossEyeAngleLeft()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::CrossEyeAngleRight, getCrossEyeAngleRight()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeKinematicsControllerCommonParamKeys::MaterialKeyMirrorPair, getMaterialKeyMirrorPair()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
