#include "game/param/phive/EyeKinematicsControllerCommonParam.h"

namespace pp {
template <> struct ParamParent<phive::EyeKinematicsControllerCommonParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::EyeKinematicsControllerCommonParamCalcBaseBoneForwardAxisValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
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

namespace __attribute__((visibility("hidden"))) EyeKinematicsControllerCommonParamDefaults {
extern const float MaxEyeAngleUp;  // retail default: 0.0f (@ 0x83f8a368)
extern const float MaxEyeAngleDown;  // retail default: 0.0f (@ 0x83f8a36c)
extern const float MaxEyeAngleLeft;  // retail default: 0.0f (@ 0x83f8a370)
extern const float MaxEyeAngleRight;  // retail default: 0.0f (@ 0x83f8a374)
extern const float TargetChangeRate;  // retail default: 1.0f (@ 0x83f8a378)
extern const float TargetFollowRate;  // retail default: 1.0f (@ 0x83f8a37c)
extern const float TargetAdaptLerpFactor;  // retail default: 0.5f (@ 0x83f8a380)
extern const float TargetFollowSpeedMax;  // retail default: 10.0f (@ 0x83f8a384)
extern const float TargetFollowSpeedMin;  // retail default: 0.1f (@ 0x83f8a388)
extern const sead::SafeString CalcBaseBoneName;
extern const EyeKinematicsControllerCommonParamCalcBaseBoneForwardAxisValue CalcBaseBoneForwardAxis;
extern const EyeKinematicsControllerCommonParamCalcBaseBoneForwardAxisValue CalcBaseBoneUpAxis;
extern const sead::Vector3f CalcBaseBonePositionOffset;
extern const sead::Vector3f CalcBaseBoneRotationOffset;
extern const bool EnableCrossEyeSuppression;  // retail default: false (@ 0x83f8a3ac)
extern const float CrossEyeSupperssionDist;  // retail default: 0.5f (@ 0x83f8a3b0)
extern const float CrossEyeBlendMarginRatio;  // retail default: 0.2f (@ 0x83f8a3b4)
extern const float CrossEyeMaxBlendRate;  // retail default: 1.0f (@ 0x83f8a3b8)
extern const sead::Vector3f CrossEyePositionOffset;
extern const float CrossEyeAngleUp;  // retail default: 20.0f (@ 0x83f8a3c8)
extern const float CrossEyeAngleDown;  // retail default: 20.0f (@ 0x83f8a3cc)
extern const float CrossEyeAngleLeft;  // retail default: 20.0f (@ 0x83f8a3d0)
extern const float CrossEyeAngleRight;  // retail default: 20.0f (@ 0x83f8a3d4)
extern const sead::SafeString MaterialKeyMirrorPair;
}  // namespace EyeKinematicsControllerCommonParamDefaults

pp::VisitResult EyeKinematicsControllerCommonParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, EyeKinematicsControllerCommonParamKeys::Key, m##Key, &EyeKinematicsControllerCommonParam::m##Key##Override, \
                             Index, EyeKinematicsControllerCommonParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(EyeKinematicsControllerCommonParam, MaxEyeAngleUp, 0);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, MaxEyeAngleDown, 1);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, MaxEyeAngleLeft, 2);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, MaxEyeAngleRight, 3);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, TargetChangeRate, 4);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, TargetFollowRate, 5);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, TargetAdaptLerpFactor, 6);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, TargetFollowSpeedMax, 7);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, TargetFollowSpeedMin, 8);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, CalcBaseBoneName, 9);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, CalcBaseBoneForwardAxis, 10);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, CalcBaseBoneUpAxis, 11);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, CalcBaseBonePositionOffset, 12);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, CalcBaseBoneRotationOffset, 13);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, EnableCrossEyeSuppression, 14);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, CrossEyeSupperssionDist, 15);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, CrossEyeBlendMarginRatio, 16);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, CrossEyeMaxBlendRate, 17);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, CrossEyePositionOffset, 18);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, CrossEyeAngleUp, 19);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, CrossEyeAngleDown, 20);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, CrossEyeAngleLeft, 21);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, CrossEyeAngleRight, 22);
    VISIT_FIELD(EyeKinematicsControllerCommonParam, MaterialKeyMirrorPair, 23);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
