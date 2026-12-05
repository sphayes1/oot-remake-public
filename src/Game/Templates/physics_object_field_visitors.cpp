#include "phive/phiveObjectFieldVisitors.h"

namespace pp {

template <> struct ParamParent<phive::ChainControllerConstraintsParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::ConstraintManualJointBaseParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::WaterReactionParam> { using Type = pp::TypedParamBase; };

extern template struct ParamTypeSlot<phive::ChainControllerConstraintsParam>;
extern template struct ParamTypeSlot<phive::ConstraintManualJointBaseParam>;
extern template struct ParamTypeSlot<phive::WaterReactionParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] BoneModifierParamKeys {
inline constexpr char kBoneModifierSet[] = "BoneModifierSet";
inline constexpr char kBoneAxisRotationModifierParams[] = "BoneAxisRotationModifierParams";
inline constexpr char kBoneAxisTranslationParams[] = "BoneAxisTranslationParams";
inline constexpr char kBoneChaseModifierParams[] = "BoneChaseModifierParams";
inline constexpr char kBoneRotateInertialParams[] = "BoneRotateInertialParams";
inline constexpr char kBoneRotateInertialLimitParams[] = "BoneRotateInertialLimitParams";
inline constexpr char kBoneRotateBouncingParams[] = "BoneRotateBouncingParams";
inline constexpr char kBoneTranslateInertialParams[] = "BoneTranslateInertialParams";
inline constexpr char kBoneRotationStabilizerParams[] = "BoneRotationStabilizerParams";
inline constexpr char kBoneRotationLimitParams[] = "BoneRotationLimitParams";
inline constexpr char kBonePositionStabilizerParams[] = "BonePositionStabilizerParams";
inline constexpr char kBonePositionLimitParams[] = "BonePositionLimitParams";
inline constexpr char kBoneVelocityStabilizerParams[] = "BoneVelocityStabilizerParams";
inline constexpr char kBonePenetrationAvoidingParams[] = "BonePenetrationAvoidingParams";
inline constexpr char kBoneWindReactionParams[] = "BoneWindReactionParams";
inline constexpr char kBoneAxisAlignmentParams[] = "BoneAxisAlignmentParams";
inline constexpr char kBoneInputPoseKeepParams[] = "BoneInputPoseKeepParams";
}  // namespace BoneModifierParamKeys

pp::VisitResult BoneModifierParam::visitObjects(pp::ObjectVisitor& visitor) {
    namespace keys = BoneModifierParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneModifierSet, getBoneModifierSet())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneAxisRotationModifierParams, getBoneAxisRotationModifierParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneAxisTranslationParams, getBoneAxisTranslationParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneChaseModifierParams, getBoneChaseModifierParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneRotateInertialParams, getBoneRotateInertialParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneRotateInertialLimitParams, getBoneRotateInertialLimitParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneRotateBouncingParams, getBoneRotateBouncingParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneTranslateInertialParams, getBoneTranslateInertialParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneRotationStabilizerParams, getBoneRotationStabilizerParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneRotationLimitParams, getBoneRotationLimitParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBonePositionStabilizerParams, getBonePositionStabilizerParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBonePositionLimitParams, getBonePositionLimitParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneVelocityStabilizerParams, getBoneVelocityStabilizerParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBonePenetrationAvoidingParams, getBonePenetrationAvoidingParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneWindReactionParams, getBoneWindReactionParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneAxisAlignmentParams, getBoneAxisAlignmentParams())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBoneInputPoseKeepParams, getBoneInputPoseKeepParams())))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ChainControllerConstraintsParamKeys {
inline constexpr char kBaseParam[] = "BaseParam";
inline constexpr char kPerBoneSettings[] = "PerBoneSettings";
}  // namespace ChainControllerConstraintsParamKeys

pp::VisitResult ChainControllerConstraintsParam::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ChainControllerConstraintsParam;
    namespace keys = ChainControllerConstraintsParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kBaseParam,
            &Self::mBaseParam, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kPerBoneSettings,
            &Self::mPerBoneSettings, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ConstraintControllerBoneJointParamKeys {
inline constexpr char kGeneralFixedArray[] = "GeneralFixedArray";
inline constexpr char kFixedArray[] = "FixedArray";
inline constexpr char kBallAndSocketArray[] = "BallAndSocketArray";
inline constexpr char kHingeArray[] = "HingeArray";
inline constexpr char kSliderArray[] = "SliderArray";
inline constexpr char kSpringDamperArray[] = "SpringDamperArray";
}  // namespace ConstraintControllerBoneJointParamKeys

pp::VisitResult ConstraintControllerBoneJointParam::visitObjects(pp::ObjectVisitor& visitor) {
    namespace keys = ConstraintControllerBoneJointParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kGeneralFixedArray, getGeneralFixedArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kFixedArray, getFixedArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBallAndSocketArray, getBallAndSocketArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kHingeArray, getHingeArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kSliderArray, getSliderArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kSpringDamperArray, getSpringDamperArray())))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ConstraintControllerManualJointParamKeys {
inline constexpr char kFixedArray[] = "FixedArray";
inline constexpr char kBallAndSocketArray[] = "BallAndSocketArray";
inline constexpr char kHingeArray[] = "HingeArray";
inline constexpr char kSliderArray[] = "SliderArray";
inline constexpr char kSpringDamperArray[] = "SpringDamperArray";
inline constexpr char kRangeArray[] = "RangeArray";
inline constexpr char kFreeSliderArray[] = "FreeSliderArray";
}  // namespace ConstraintControllerManualJointParamKeys

pp::VisitResult ConstraintControllerManualJointParam::visitObjects(pp::ObjectVisitor& visitor) {
    namespace keys = ConstraintControllerManualJointParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kFixedArray, getFixedArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBallAndSocketArray, getBallAndSocketArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kHingeArray, getHingeArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kSliderArray, getSliderArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kSpringDamperArray, getSpringDamperArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kRangeArray, getRangeArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kFreeSliderArray, getFreeSliderArray())))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ConstraintManualJointBaseParamKeys {
inline constexpr char kBodyParam[] = "BodyParam";
inline constexpr char kBreakableParam[] = "BreakableParam";
inline constexpr char kClusterParam[] = "ClusterParam";
inline constexpr char kCommonParam[] = "CommonParam";
}  // namespace ConstraintManualJointBaseParamKeys

pp::VisitResult ConstraintManualJointBaseParam::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = ConstraintManualJointBaseParam;
    namespace keys = ConstraintManualJointBaseParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBodyParam,
            pp::resolveObject(*this, &Self::mParent, &Self::mBodyParam, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBreakableParam,
            pp::resolveObject(*this, &Self::mParent, &Self::mBreakableParam, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kClusterParam,
            pp::resolveObject(*this, &Self::mParent, &Self::mClusterParam, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCommonParam,
            pp::resolveObject(*this, &Self::mParent, &Self::mCommonParam, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult ConstraintManualJointBaseParam::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ConstraintManualJointBaseParam;
    namespace keys = ConstraintManualJointBaseParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kBodyParam,
            &Self::mBodyParam, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kBreakableParam,
            &Self::mBreakableParam, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kClusterParam,
            &Self::mClusterParam, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCommonParam,
            &Self::mCommonParam, &Self::mOverrideFlags, 5)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] PoseFeatureRecognizingSet_H36M_MPH_ParamKeys {
inline constexpr char kRefinerSmoothingLandmarksParam[] = "RefinerSmoothingLandmarksParam";
inline constexpr char kRecognizerRootOffsetParam[] = "RecognizerRootOffsetParam";
inline constexpr char kRecognizerFootContactParam[] = "RecognizerFootContactParam";
}  // namespace PoseFeatureRecognizingSet_H36M_MPH_ParamKeys

pp::VisitResult PoseFeatureRecognizingSet_H36M_MPH_Param::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = PoseFeatureRecognizingSet_H36M_MPH_Param;
    namespace keys = PoseFeatureRecognizingSet_H36M_MPH_ParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kRefinerSmoothingLandmarksParam,
            pp::resolveObject(*this, &Self::mParent, &Self::mRefinerSmoothingLandmarksParam, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kRecognizerRootOffsetParam,
            pp::resolveObject(*this, &Self::mParent, &Self::mRecognizerRootOffsetParam, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kRecognizerFootContactParam,
            pp::resolveObject(*this, &Self::mParent, &Self::mRecognizerFootContactParam, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] PoseFeatureRefinerParamKeys {
inline constexpr char kSmoothingParam[] = "SmoothingParam";
inline constexpr char kExaggerationParam[] = "ExaggerationParam";
inline constexpr char kClampParam[] = "ClampParam";
}  // namespace PoseFeatureRefinerParamKeys

pp::VisitResult PoseFeatureRefinerParam::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = PoseFeatureRefinerParam;
    namespace keys = PoseFeatureRefinerParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kSmoothingParam,
            pp::resolveObject(*this, &Self::mParent, &Self::mSmoothingParam, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kExaggerationParam,
            pp::resolveObject(*this, &Self::mParent, &Self::mExaggerationParam, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kClampParam,
            pp::resolveObject(*this, &Self::mParent, &Self::mClampParam, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] WaterReactionParamKeys {
inline constexpr char kReactionParam[] = "ReactionParam";
inline constexpr char kFluctuationParam[] = "FluctuationParam";
}  // namespace WaterReactionParamKeys

pp::VisitResult WaterReactionParam::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = WaterReactionParam;
    namespace keys = WaterReactionParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kReactionParam,
            &Self::mReactionParam, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kFluctuationParam,
            &Self::mFluctuationParam, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
