#include "pp/registrations/physicsObjectMembers.h"

namespace phive {
class CharacterControllerComponentBaseParam;
class ContactCollectionSuperParam;
class RigidBodySuperParam;
}  // namespace phive

namespace pp {

template <> struct ParamParent<phive::ChainControllerUnitParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::CharacterMatterRigidBodyParam> { using Type = phive::RigidBodySuperParam; };
template <> struct ParamParent<phive::CharacterMoveStateOnGroundParam> { using Type = phive::CharacterControllerComponentBaseParam; };
template <> struct ParamParent<phive::ClothReaction> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::ContactCollectionEntityParam> { using Type = phive::ContactCollectionSuperParam; };
template <> struct ParamParent<phive::ContactCollectionSensorParam> { using Type = phive::ContactCollectionSuperParam; };
template <> struct ParamParent<phive::HandIKModeParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::HandIKParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::HandIKSettingsParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::LookIKResourceHeaderParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::RagdollAnimationDriveParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::RagdollReactionParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::TailBoneResourceHeaderParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::WindReactionParam> { using Type = pp::TypedParamBase; };

extern template struct ParamTypeSlot<phive::ChainControllerUnitParam>;
extern template struct ParamTypeSlot<phive::CharacterMatterRigidBodyParam>;
extern template struct ParamTypeSlot<phive::CharacterMoveStateOnGroundParam>;
extern template struct ParamTypeSlot<phive::ClothReaction>;
extern template struct ParamTypeSlot<phive::ContactCollectionEntityParam>;
extern template struct ParamTypeSlot<phive::ContactCollectionSensorParam>;
extern template struct ParamTypeSlot<phive::HandIKModeParam>;
extern template struct ParamTypeSlot<phive::HandIKParam>;
extern template struct ParamTypeSlot<phive::HandIKSettingsParam>;
extern template struct ParamTypeSlot<phive::LookIKResourceHeaderParam>;
extern template struct ParamTypeSlot<phive::RagdollAnimationDriveParam>;
extern template struct ParamTypeSlot<phive::RagdollReactionParam>;
extern template struct ParamTypeSlot<phive::TailBoneResourceHeaderParam>;
extern template struct ParamTypeSlot<phive::WindReactionParam>;
extern template class ParamClassInfo<phive::CharacterControllerComponentBaseParam>;
extern template class ParamClassInfo<phive::ContactCollectionSuperParam>;
extern template class ParamClassInfo<phive::RigidBodySuperParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] ChainControllerUnitParamObjectKeys {
inline constexpr char kConstraintsVariationInfoArray[] = "ConstraintsVariationInfoArray";
inline constexpr char kWindReaction[] = "WindReaction";
inline constexpr char kWaterReaction[] = "WaterReaction";
}  // namespace ChainControllerUnitParamObjectKeys

pp::VisitResult ChainControllerUnitParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ChainControllerUnitParamObjectMembers;
    namespace keys = ChainControllerUnitParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ChainControllerUnitParam, true>(*this, visitor, keys::kConstraintsVariationInfoArray,
            &Self::mConstraintsVariationInfoArray, &Self::mOverrideFlags, 13))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ChainControllerUnitParam, false>(*this, visitor, keys::kWindReaction,
            &Self::mWindReaction, &Self::mOverrideFlags, 16))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ChainControllerUnitParam, false>(*this, visitor, keys::kWaterReaction,
            &Self::mWaterReaction, &Self::mOverrideFlags, 20))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] CharacterMatterRigidBodyParamObjectKeys {
inline constexpr char kShapeNames[] = "ShapeNames";
inline constexpr char kShapes[] = "Shapes";
}  // namespace CharacterMatterRigidBodyParamObjectKeys

pp::VisitResult CharacterMatterRigidBodyParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = CharacterMatterRigidBodyParamObjectMembers;
    namespace keys = CharacterMatterRigidBodyParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CharacterMatterRigidBodyParam, true>(*this, visitor, keys::kShapeNames,
            &Self::mShapeNames, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CharacterMatterRigidBodyParam, false>(*this, visitor, keys::kShapes,
            &Self::mShapes, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] CharacterMoveStateOnGroundParamObjectKeys {
inline constexpr char kSlopeLimitAccelerationParam[] = "SlopeLimitAccelerationParam";
inline constexpr char kSlopeLimitConstVelocityParam[] = "SlopeLimitConstVelocityParam";
}  // namespace CharacterMoveStateOnGroundParamObjectKeys

pp::VisitResult CharacterMoveStateOnGroundParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = CharacterMoveStateOnGroundParamObjectMembers;
    namespace keys = CharacterMoveStateOnGroundParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CharacterMoveStateOnGroundParam, true>(*this, visitor, keys::kSlopeLimitAccelerationParam,
            &Self::mSlopeLimitAccelerationParam, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CharacterMoveStateOnGroundParam, false>(*this, visitor, keys::kSlopeLimitConstVelocityParam,
            &Self::mSlopeLimitConstVelocityParam, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ClothReactionObjectKeys {
inline constexpr char kWindReactionParam[] = "WindReactionParam";
inline constexpr char kWaterReactionParam[] = "WaterReactionParam";
}  // namespace ClothReactionObjectKeys

pp::VisitResult ClothReactionObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ClothReactionObjectMembers;
    namespace keys = ClothReactionObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ClothReaction, true>(*this, visitor, keys::kWindReactionParam,
            &Self::mWindReactionParam, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ClothReaction, false>(*this, visitor, keys::kWaterReactionParam,
            &Self::mWaterReactionParam, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ContactCollectionEntityParamObjectKeys {
inline constexpr char kCollectionModeSettings[] = "CollectionModeSettings";
inline constexpr char kAggregationModeSettings[] = "AggregationModeSettings";
}  // namespace ContactCollectionEntityParamObjectKeys

pp::VisitResult ContactCollectionEntityParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ContactCollectionEntityParamObjectMembers;
    namespace keys = ContactCollectionEntityParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ContactCollectionEntityParam, true>(*this, visitor, keys::kCollectionModeSettings,
            &Self::mCollectionModeSettings, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ContactCollectionEntityParam, false>(*this, visitor, keys::kAggregationModeSettings,
            &Self::mAggregationModeSettings, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ContactCollectionSensorParamObjectKeys {
inline constexpr char kCollectionModeSettings[] = "CollectionModeSettings";
inline constexpr char kAggregationModeSettings[] = "AggregationModeSettings";
}  // namespace ContactCollectionSensorParamObjectKeys

pp::VisitResult ContactCollectionSensorParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ContactCollectionSensorParamObjectMembers;
    namespace keys = ContactCollectionSensorParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ContactCollectionSensorParam, true>(*this, visitor, keys::kCollectionModeSettings,
            &Self::mCollectionModeSettings, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ContactCollectionSensorParam, false>(*this, visitor, keys::kAggregationModeSettings,
            &Self::mAggregationModeSettings, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] HandIKModeParamObjectKeys {
inline constexpr char kEachSettings[] = "EachSettings";
inline constexpr char kEachActivateTime[] = "EachActivateTime";
inline constexpr char kEachDeactivateTime[] = "EachDeactivateTime";
}  // namespace HandIKModeParamObjectKeys

pp::VisitResult HandIKModeParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = HandIKModeParamObjectMembers;
    namespace keys = HandIKModeParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HandIKModeParam, true>(*this, visitor, keys::kEachSettings,
            &Self::mEachSettings, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HandIKModeParam, false>(*this, visitor, keys::kEachActivateTime,
            &Self::mEachActivateTime, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HandIKModeParam, false>(*this, visitor, keys::kEachDeactivateTime,
            &Self::mEachDeactivateTime, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] HandIKParamObjectKeys {
inline constexpr char kHandTwoBoneIKSolverParam[] = "HandTwoBoneIKSolverParam";
inline constexpr char kHandMultiBoneIKSolverParam[] = "HandMultiBoneIKSolverParam";
inline constexpr char kModeParams[] = "ModeParams";
}  // namespace HandIKParamObjectKeys

pp::VisitResult HandIKParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = HandIKParamObjectMembers;
    namespace keys = HandIKParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HandIKParam, true>(*this, visitor, keys::kHandTwoBoneIKSolverParam,
            &Self::mHandTwoBoneIKSolverParam, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HandIKParam, false>(*this, visitor, keys::kHandMultiBoneIKSolverParam,
            &Self::mHandMultiBoneIKSolverParam, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HandIKParam, false>(*this, visitor, keys::kModeParams,
            &Self::mModeParams, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] HandIKSettingsParamObjectKeys {
inline constexpr char kRayCastOption[] = "RayCastOption";
inline constexpr char kSelectLocatorSetting[] = "SelectLocatorSetting";
inline constexpr char kResetToAnimPos[] = "ResetToAnimPos";
}  // namespace HandIKSettingsParamObjectKeys

pp::VisitResult HandIKSettingsParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = HandIKSettingsParamObjectMembers;
    namespace keys = HandIKSettingsParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HandIKSettingsParam, true>(*this, visitor, keys::kRayCastOption,
            &Self::mRayCastOption, &Self::mOverrideFlags, 23))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HandIKSettingsParam, false>(*this, visitor, keys::kSelectLocatorSetting,
            &Self::mSelectLocatorSetting, &Self::mOverrideFlags, 39))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HandIKSettingsParam, false>(*this, visitor, keys::kResetToAnimPos,
            &Self::mResetToAnimPos, &Self::mOverrideFlags, 70))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] LookIKResourceHeaderParamObjectKeys {
inline constexpr char kBoneInfoArray[] = "BoneInfoArray";
inline constexpr char kParamVariationInfoArray[] = "ParamVariationInfoArray";
inline constexpr char kExtraBoneInfoArray[] = "ExtraBoneInfoArray";
}  // namespace LookIKResourceHeaderParamObjectKeys

pp::VisitResult LookIKResourceHeaderParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = LookIKResourceHeaderParamObjectMembers;
    namespace keys = LookIKResourceHeaderParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<LookIKResourceHeaderParam, true>(*this, visitor, keys::kBoneInfoArray,
            &Self::mBoneInfoArray, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<LookIKResourceHeaderParam, false>(*this, visitor, keys::kParamVariationInfoArray,
            &Self::mParamVariationInfoArray, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<LookIKResourceHeaderParam, false>(*this, visitor, keys::kExtraBoneInfoArray,
            &Self::mExtraBoneInfoArray, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] RagdollAnimationDriveParamObjectKeys {
inline constexpr char kBodyAnimationRatio[] = "BodyAnimationRatio";
inline constexpr char kBodyDriveType[] = "BodyDriveType";
inline constexpr char kAdditionalConstraintWorldDrive[] = "AdditionalConstraintWorldDrive";
}  // namespace RagdollAnimationDriveParamObjectKeys

pp::VisitResult RagdollAnimationDriveParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = RagdollAnimationDriveParamObjectMembers;
    namespace keys = RagdollAnimationDriveParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RagdollAnimationDriveParam, true>(*this, visitor, keys::kBodyAnimationRatio,
            &Self::mBodyAnimationRatio, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RagdollAnimationDriveParam, false>(*this, visitor, keys::kBodyDriveType,
            &Self::mBodyDriveType, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RagdollAnimationDriveParam, false>(*this, visitor, keys::kAdditionalConstraintWorldDrive,
            &Self::mAdditionalConstraintWorldDrive, &Self::mOverrideFlags, 9))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] RagdollReactionParamObjectKeys {
inline constexpr char kRagdollOperationNamePaths[] = "RagdollOperationNamePaths";
inline constexpr char kAnimationDriveNamePaths[] = "AnimationDriveNamePaths";
inline constexpr char kTargetJointConstraints[] = "TargetJointConstraints";
}  // namespace RagdollReactionParamObjectKeys

pp::VisitResult RagdollReactionParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = RagdollReactionParamObjectMembers;
    namespace keys = RagdollReactionParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RagdollReactionParam, true>(*this, visitor, keys::kRagdollOperationNamePaths,
            &Self::mRagdollOperationNamePaths, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RagdollReactionParam, false>(*this, visitor, keys::kAnimationDriveNamePaths,
            &Self::mAnimationDriveNamePaths, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RagdollReactionParam, false>(*this, visitor, keys::kTargetJointConstraints,
            &Self::mTargetJointConstraints, &Self::mOverrideFlags, 9))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] TailBoneResourceHeaderParamObjectKeys {
inline constexpr char kBoneInfoArray[] = "BoneInfoArray";
inline constexpr char kVariationInfoArray[] = "VariationInfoArray";
}  // namespace TailBoneResourceHeaderParamObjectKeys

pp::VisitResult TailBoneResourceHeaderParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = TailBoneResourceHeaderParamObjectMembers;
    namespace keys = TailBoneResourceHeaderParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<TailBoneResourceHeaderParam, true>(*this, visitor, keys::kBoneInfoArray,
            &Self::mBoneInfoArray, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<TailBoneResourceHeaderParam, false>(*this, visitor, keys::kVariationInfoArray,
            &Self::mVariationInfoArray, &Self::mOverrideFlags, 8))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] WindReactionParamObjectKeys {
inline constexpr char kReactionParam[] = "ReactionParam";
inline constexpr char kFluctuationParam[] = "FluctuationParam";
}  // namespace WindReactionParamObjectKeys

pp::VisitResult WindReactionParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = WindReactionParamObjectMembers;
    namespace keys = WindReactionParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<WindReactionParam, true>(*this, visitor, keys::kReactionParam,
            &Self::mReactionParam, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<WindReactionParam, false>(*this, visitor, keys::kFluctuationParam,
            &Self::mFluctuationParam, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
