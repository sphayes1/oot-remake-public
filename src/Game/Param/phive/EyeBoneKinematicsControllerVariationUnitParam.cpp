#include "game/param/phive/EyeBoneKinematicsControllerVariationUnitParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::EyeBoneKinematicsControllerVariationUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) EyeBoneKinematicsControllerVariationUnitParamDefaults {
extern const bool Is_ManualMovementRange;  // retail default: false (@ 0x83f8a3e0)
extern const float ManualEyeCenterRotateVertical;  // retail default: 0.0f (@ 0x83f8a3e4)
extern const float ManualEyeCenterRotateHorizontal;  // retail default: 0.0f (@ 0x83f8a3e8)
extern const EyeBoneKinematicsControllerVariationUnitParamEyeBoneForwardAxisValue EyeBoneForwardAxis;
extern const EyeBoneKinematicsControllerVariationUnitParamEyeBoneForwardAxisValue EyeBoneUpAxis;
extern const float ManualBoneRangeUpMax;  // retail default: 0.0f (@ 0x83f8a3f4)
extern const float ManualBoneRangeDownMax;  // retail default: 0.0f (@ 0x83f8a3f8)
extern const float ManualBoneRangeLeftMax;  // retail default: 0.0f (@ 0x83f8a3fc)
extern const float ManualBoneRangeRightMax;  // retail default: 0.0f (@ 0x83f8a400)
extern const sead::SafeString SkeletalAnimKeyScroll;
extern const sead::SafeString SkeletalAnimKeyCenter;
extern const bool DisableEyeControl;  // retail default: false (@ 0x83f8a404)
}  // namespace EyeBoneKinematicsControllerVariationUnitParamDefaults

pp::VisitResult EyeBoneKinematicsControllerVariationUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EyeBoneKinematicsControllerVariationUnitParamKeys::Key, m##Key, &EyeBoneKinematicsControllerVariationUnitParam::m##Key##Override, \
                             Index, EyeBoneKinematicsControllerVariationUnitParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EyeBoneKinematicsControllerVariationUnitParam, Is_ManualMovementRange, 0);
    VISIT_FIELD(EyeBoneKinematicsControllerVariationUnitParam, ManualEyeCenterRotateVertical, 1);
    VISIT_FIELD(EyeBoneKinematicsControllerVariationUnitParam, ManualEyeCenterRotateHorizontal, 2);
    VISIT_FIELD(EyeBoneKinematicsControllerVariationUnitParam, EyeBoneForwardAxis, 3);
    VISIT_FIELD(EyeBoneKinematicsControllerVariationUnitParam, EyeBoneUpAxis, 4);
    VISIT_FIELD(EyeBoneKinematicsControllerVariationUnitParam, ManualBoneRangeUpMax, 5);
    VISIT_FIELD(EyeBoneKinematicsControllerVariationUnitParam, ManualBoneRangeDownMax, 6);
    VISIT_FIELD(EyeBoneKinematicsControllerVariationUnitParam, ManualBoneRangeLeftMax, 7);
    VISIT_FIELD(EyeBoneKinematicsControllerVariationUnitParam, ManualBoneRangeRightMax, 8);
    VISIT_FIELD(EyeBoneKinematicsControllerVariationUnitParam, SkeletalAnimKeyScroll, 9);
    VISIT_FIELD(EyeBoneKinematicsControllerVariationUnitParam, SkeletalAnimKeyCenter, 10);
    VISIT_FIELD(EyeBoneKinematicsControllerVariationUnitParam, DisableEyeControl, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
