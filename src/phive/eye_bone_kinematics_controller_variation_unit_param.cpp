#include "phive/EyeBoneKinematicsControllerVariationUnitParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::EyeBoneKinematicsControllerVariationUnitParamEyeBoneForwardAxisValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeBoneKinematicsControllerVariationUnitParamKeys {
inline constexpr char Is_ManualMovementRange[] = "Is_ManualMovementRange";
inline constexpr char ManualEyeCenterRotateVertical[] = "ManualEyeCenterRotateVertical";
inline constexpr char ManualEyeCenterRotateHorizontal[] = "ManualEyeCenterRotateHorizontal";
inline constexpr char EyeBoneForwardAxis[] = "EyeBoneForwardAxis";
inline constexpr char EyeBoneUpAxis[] = "EyeBoneUpAxis";
inline constexpr char ManualBoneRangeUpMax[] = "ManualBoneRangeUpMax";
inline constexpr char ManualBoneRangeDownMax[] = "ManualBoneRangeDownMax";
inline constexpr char ManualBoneRangeLeftMax[] = "ManualBoneRangeLeftMax";
inline constexpr char ManualBoneRangeRightMax[] = "ManualBoneRangeRightMax";
inline constexpr char SkeletalAnimKeyScroll[] = "SkeletalAnimKeyScroll";
inline constexpr char SkeletalAnimKeyCenter[] = "SkeletalAnimKeyCenter";
inline constexpr char DisableEyeControl[] = "DisableEyeControl";
}  // namespace EyeBoneKinematicsControllerVariationUnitParamKeys

pp::VisitResult EyeBoneKinematicsControllerVariationUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = EyeBoneKinematicsControllerVariationUnitParamKeys;

    if (visitor.field(keys::Is_ManualMovementRange, getIs_ManualMovementRange())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ManualEyeCenterRotateVertical, getManualEyeCenterRotateVertical()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ManualEyeCenterRotateHorizontal, getManualEyeCenterRotateHorizontal()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EyeBoneForwardAxis, getEyeBoneForwardAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EyeBoneUpAxis, getEyeBoneUpAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ManualBoneRangeUpMax, getManualBoneRangeUpMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ManualBoneRangeDownMax, getManualBoneRangeDownMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ManualBoneRangeLeftMax, getManualBoneRangeLeftMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ManualBoneRangeRightMax, getManualBoneRangeRightMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SkeletalAnimKeyScroll, getSkeletalAnimKeyScroll()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SkeletalAnimKeyCenter, getSkeletalAnimKeyCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DisableEyeControl, getDisableEyeControl()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
