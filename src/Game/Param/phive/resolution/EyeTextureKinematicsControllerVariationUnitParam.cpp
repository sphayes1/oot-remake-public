#include "game/param/phive/EyeTextureKinematicsControllerVariationUnitParam.h"

namespace pp {
extern template class TypedParam<pp::Vector2i>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::EyeTextureKinematicsControllerVariationUnitParamManualUVUpAxisValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerVariationUnitParamKeys {
inline constexpr char EyeScaleCenterUV[] = "EyeScaleCenterUV";
inline constexpr char Is_ManualUVRange[] = "Is_ManualUVRange";
inline constexpr char ManualUVEyeCenter[] = "ManualUVEyeCenter";
inline constexpr char ManualUVUpAxis[] = "ManualUVUpAxis";
inline constexpr char ManualUVLeftAxis[] = "ManualUVLeftAxis";
inline constexpr char ManualUVRangeUpMax[] = "ManualUVRangeUpMax";
inline constexpr char ManualUVRangeDownMax[] = "ManualUVRangeDownMax";
inline constexpr char ManualUVRangeLeftMax[] = "ManualUVRangeLeftMax";
inline constexpr char ManualUVRangeRightMax[] = "ManualUVRangeRightMax";
inline constexpr char MaterialAnimKeyScroll[] = "MaterialAnimKeyScroll";
inline constexpr char MaterialAnimKeyCenter[] = "MaterialAnimKeyCenter";
inline constexpr char DisableEyeControl[] = "DisableEyeControl";
}  // namespace EyeTextureKinematicsControllerVariationUnitParamKeys

pp::VisitResult EyeTextureKinematicsControllerVariationUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EyeTextureKinematicsControllerVariationUnitParamKeys::EyeScaleCenterUV, getEyeScaleCenterUV())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerVariationUnitParamKeys::Is_ManualUVRange, getIs_ManualUVRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerVariationUnitParamKeys::ManualUVEyeCenter, getManualUVEyeCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerVariationUnitParamKeys::ManualUVUpAxis, getManualUVUpAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerVariationUnitParamKeys::ManualUVLeftAxis, getManualUVLeftAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerVariationUnitParamKeys::ManualUVRangeUpMax, getManualUVRangeUpMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerVariationUnitParamKeys::ManualUVRangeDownMax, getManualUVRangeDownMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerVariationUnitParamKeys::ManualUVRangeLeftMax, getManualUVRangeLeftMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerVariationUnitParamKeys::ManualUVRangeRightMax, getManualUVRangeRightMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerVariationUnitParamKeys::MaterialAnimKeyScroll, getMaterialAnimKeyScroll()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerVariationUnitParamKeys::MaterialAnimKeyCenter, getMaterialAnimKeyCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeTextureKinematicsControllerVariationUnitParamKeys::DisableEyeControl, getDisableEyeControl()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
