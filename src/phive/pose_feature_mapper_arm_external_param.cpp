#include "pp/ppParamVisitProfile.h"
#include "phive/PoseFeatureMapperArmExternalParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::PoseFeatureMapperArmExternalParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) PoseFeatureMapperArmExternalParamKeys {
inline constexpr char OffsetAngle[] = "OffsetAngle";
inline constexpr char MotionDelayTime[] = "MotionDelayTime";
inline constexpr char ParentArmRootBoneNameLeft[] = "ParentArmRootBoneNameLeft";
inline constexpr char ParentArmRootBoneNameRight[] = "ParentArmRootBoneNameRight";
inline constexpr char EnableMirrorMotionLR[] = "EnableMirrorMotionLR";
inline constexpr char SpreadArmAngleMult[] = "SpreadArmAngleMult";
}  // namespace PoseFeatureMapperArmExternalParamKeys

namespace __attribute__((visibility("hidden"))) PoseFeatureMapperArmExternalParamDefaults {
extern const sead::Vector3f OffsetAngle;
extern const float MotionDelayTime;
extern const sead::SafeString ParentArmRootBoneNameLeft;
extern const sead::SafeString ParentArmRootBoneNameRight;
extern const bool EnableMirrorMotionLR;
extern const float SpreadArmAngleMult;
}  // namespace PoseFeatureMapperArmExternalParamDefaults

pp::VisitResult PoseFeatureMapperArmExternalParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = PoseFeatureMapperArmExternalParamFields;
    using pp::visitRegisteredField;
    namespace keys = PoseFeatureMapperArmExternalParamKeys;
    namespace defaults = PoseFeatureMapperArmExternalParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<PoseFeatureMapperArmExternalParam, true>(
            visitor, this, keys::OffsetAngle, mOffsetAngle, &Self::mOffsetAngleOverride,
            0, defaults::OffsetAngle))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<PoseFeatureMapperArmExternalParam>(
            visitor, this, keys::MotionDelayTime, mMotionDelayTime, &Self::mMotionDelayTimeOverride,
            1, defaults::MotionDelayTime))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<PoseFeatureMapperArmExternalParam>(
            visitor, this, keys::ParentArmRootBoneNameLeft, mParentArmRootBoneNameLeft, &Self::mParentArmRootBoneNameLeftOverride,
            2, defaults::ParentArmRootBoneNameLeft))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<PoseFeatureMapperArmExternalParam>(
            visitor, this, keys::ParentArmRootBoneNameRight, mParentArmRootBoneNameRight, &Self::mParentArmRootBoneNameRightOverride,
            3, defaults::ParentArmRootBoneNameRight))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<PoseFeatureMapperArmExternalParam>(
            visitor, this, keys::EnableMirrorMotionLR, mEnableMirrorMotionLR, &Self::mEnableMirrorMotionLROverride,
            4, defaults::EnableMirrorMotionLR))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<PoseFeatureMapperArmExternalParam>(
            visitor, this, keys::SpreadArmAngleMult, mSpreadArmAngleMult, &Self::mSpreadArmAngleMultOverride,
            5, defaults::SpreadArmAngleMult))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
