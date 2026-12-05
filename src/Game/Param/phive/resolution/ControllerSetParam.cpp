#include "game/param/phive/ControllerSetParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<phive::ControllerSetParamHelperBoneCalcTimingValue>;
extern template class TypedParam<phive::ControllerSetParamClothGroundTypeValue>;
extern template class TypedParam<phive::ControllerSetParamClothInWaterTypeValue>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ControllerSetParamKeys {
inline constexpr char InitializerName[] = "InitializerName";
inline constexpr char CharacterControllerName[] = "CharacterControllerName";
inline constexpr char PathCharacterController[] = "PathCharacterController";
inline constexpr char ConstraintControllerPath[] = "ConstraintControllerPath";
inline constexpr char HelperBoneCalcTiming[] = "HelperBoneCalcTiming";
inline constexpr char ClothReactionDefault[] = "ClothReactionDefault";
inline constexpr char ClothGroundType[] = "ClothGroundType";
inline constexpr char ClothInWaterType[] = "ClothInWaterType";
inline constexpr char IsClothPrecomputingEnabled[] = "IsClothPrecomputingEnabled";
inline constexpr char ExtensionPath[] = "ExtensionPath";
inline constexpr char BonePrecomputingPath[] = "BonePrecomputingPath";
inline constexpr char IsAcquireOriginalSystemGroupId[] = "IsAcquireOriginalSystemGroupId";
inline constexpr char RagdollPoseControlBody[] = "RagdollPoseControlBody";
inline constexpr char RagdollContactCollection[] = "RagdollContactCollection";
inline constexpr char PathFootIK[] = "PathFootIK";
inline constexpr char PathHandIK[] = "PathHandIK";
inline constexpr char PathSnakeIK[] = "PathSnakeIK";
inline constexpr char PathChainController[] = "PathChainController";
inline constexpr char PathBoneModifier[] = "PathBoneModifier";
inline constexpr char BoneModifierInPreCalc[] = "BoneModifierInPreCalc";
inline constexpr char PathBoneModifierPostIK[] = "PathBoneModifierPostIK";
inline constexpr char PathPoseFeatureMapping[] = "PathPoseFeatureMapping";
inline constexpr char FrameworkType[] = "FrameworkType";
inline constexpr char UpdateWldMtxBeforeExecTracking[] = "UpdateWldMtxBeforeExecTracking";
inline constexpr char IsEntityTrackingOnPostEntity[] = "IsEntityTrackingOnPostEntity";
inline constexpr char EntityTrackingParamsAry[] = "EntityTrackingParamsAry";
inline constexpr char SensorTrackingParamsAry[] = "SensorTrackingParamsAry";
inline constexpr char BulletBodyEntityControllerPath[] = "BulletBodyEntityControllerPath";
inline constexpr char IsAutoCreateMainRigidBodyEntity[] = "IsAutoCreateMainRigidBodyEntity";
inline constexpr char LocatorContainer[] = "LocatorContainer";
inline constexpr char MapFromModelBeforePostCalc[] = "MapFromModelBeforePostCalc";
inline constexpr char UseLandmarkPoseMapping[] = "UseLandmarkPoseMapping";
inline constexpr char KinematicsWaterInfoSetting[] = "KinematicsWaterInfoSetting";
}  // namespace ControllerSetParamKeys

pp::VisitResult ControllerSetParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ControllerSetParamKeys::InitializerName, getInitializerName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::CharacterControllerName, getCharacterControllerName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::PathCharacterController, getPathCharacterController()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::ConstraintControllerPath, getConstraintControllerPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::HelperBoneCalcTiming, getHelperBoneCalcTiming()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::ClothReactionDefault, getClothReactionDefault()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::ClothGroundType, getClothGroundType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::ClothInWaterType, getClothInWaterType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::IsClothPrecomputingEnabled, getIsClothPrecomputingEnabled()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::ExtensionPath, getExtensionPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::BonePrecomputingPath, getBonePrecomputingPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::IsAcquireOriginalSystemGroupId, getIsAcquireOriginalSystemGroupId()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::RagdollPoseControlBody, getRagdollPoseControlBody()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::RagdollContactCollection, getRagdollContactCollection()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::PathFootIK, getPathFootIK()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::PathHandIK, getPathHandIK()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::PathSnakeIK, getPathSnakeIK()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::PathChainController, getPathChainController()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::PathBoneModifier, getPathBoneModifier()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::BoneModifierInPreCalc, getBoneModifierInPreCalc()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::PathBoneModifierPostIK, getPathBoneModifierPostIK()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::PathPoseFeatureMapping, getPathPoseFeatureMapping()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::FrameworkType, getFrameworkType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::UpdateWldMtxBeforeExecTracking, getUpdateWldMtxBeforeExecTracking()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::IsEntityTrackingOnPostEntity, getIsEntityTrackingOnPostEntity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::EntityTrackingParamsAry, getEntityTrackingParamsAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::SensorTrackingParamsAry, getSensorTrackingParamsAry()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::BulletBodyEntityControllerPath, getBulletBodyEntityControllerPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::IsAutoCreateMainRigidBodyEntity, getIsAutoCreateMainRigidBodyEntity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::LocatorContainer, getLocatorContainer()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::MapFromModelBeforePostCalc, getMapFromModelBeforePostCalc()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::UseLandmarkPoseMapping, getUseLandmarkPoseMapping()))
        return pp::VisitResult::Stop;
    if (visitor.field(ControllerSetParamKeys::KinematicsWaterInfoSetting, getKinematicsWaterInfoSetting()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
