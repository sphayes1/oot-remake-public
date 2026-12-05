#include "game/param/phive/ControllerSetParam.h"

namespace pp {
template <> struct ParamParent<phive::ControllerSetParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::ControllerSetParamClothGroundTypeValue>;
extern template class TypedParam<phive::ControllerSetParamClothInWaterTypeValue>;
extern template class TypedParam<phive::ControllerSetParamHelperBoneCalcTimingValue>;
extern template class TypedParam<sead::SafeString>;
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

namespace __attribute__((visibility("hidden"))) ControllerSetParamDefaults {
extern const sead::SafeString InitializerName;
extern const sead::SafeString CharacterControllerName;
extern const sead::SafeString PathCharacterController;
extern const sead::SafeString ConstraintControllerPath;
extern const ControllerSetParamHelperBoneCalcTimingValue HelperBoneCalcTiming;
extern const sead::SafeString ClothReactionDefault;
extern const ControllerSetParamClothGroundTypeValue ClothGroundType;
extern const ControllerSetParamClothInWaterTypeValue ClothInWaterType;
extern const bool IsClothPrecomputingEnabled;  // retail default: false (@ 0x83f8b060)
extern const sead::SafeString ExtensionPath;
extern const sead::SafeString BonePrecomputingPath;
extern const bool IsAcquireOriginalSystemGroupId;  // retail default: true (@ 0x83f8b061)
extern const sead::SafeString RagdollPoseControlBody;
extern const sead::SafeString RagdollContactCollection;
extern const sead::SafeString PathFootIK;
extern const sead::SafeString PathHandIK;
extern const sead::SafeString PathSnakeIK;
extern const sead::SafeString PathChainController;
extern const sead::SafeString PathBoneModifier;
extern const bool BoneModifierInPreCalc;  // retail default: false (@ 0x83f8b062)
extern const sead::SafeString PathBoneModifierPostIK;
extern const sead::SafeString PathPoseFeatureMapping;
extern const sead::SafeString FrameworkType;
extern const bool UpdateWldMtxBeforeExecTracking;  // retail default: false (@ 0x83f8b063)
extern const bool IsEntityTrackingOnPostEntity;  // retail default: false (@ 0x83f8b064)
extern const sead::SafeString EntityTrackingParamsAry;
extern const sead::SafeString SensorTrackingParamsAry;
extern const sead::SafeString BulletBodyEntityControllerPath;
extern const bool IsAutoCreateMainRigidBodyEntity;  // retail default: true (@ 0x83f8b065)
extern const sead::SafeString LocatorContainer;
extern const bool MapFromModelBeforePostCalc;  // retail default: false (@ 0x83f8b066)
extern const bool UseLandmarkPoseMapping;  // retail default: false (@ 0x83f8b067)
extern const sead::SafeString KinematicsWaterInfoSetting;
}  // namespace ControllerSetParamDefaults

pp::VisitResult ControllerSetParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ControllerSetParamKeys::Key, m##Key, &ControllerSetParam::m##Key##Override, \
                             Index, ControllerSetParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ControllerSetParam, InitializerName, 0);
    VISIT_FIELD(ControllerSetParam, CharacterControllerName, 5);
    VISIT_FIELD(ControllerSetParam, PathCharacterController, 6);
    VISIT_FIELD(ControllerSetParam, ConstraintControllerPath, 16);
    VISIT_FIELD(ControllerSetParam, HelperBoneCalcTiming, 19);
    VISIT_FIELD(ControllerSetParam, ClothReactionDefault, 28);
    VISIT_FIELD(ControllerSetParam, ClothGroundType, 30);
    VISIT_FIELD(ControllerSetParam, ClothInWaterType, 31);
    VISIT_FIELD(ControllerSetParam, IsClothPrecomputingEnabled, 33);
    VISIT_FIELD(ControllerSetParam, ExtensionPath, 34);
    VISIT_FIELD(ControllerSetParam, BonePrecomputingPath, 35);
    VISIT_FIELD(ControllerSetParam, IsAcquireOriginalSystemGroupId, 36);
    VISIT_FIELD(ControllerSetParam, RagdollPoseControlBody, 40);
    VISIT_FIELD(ControllerSetParam, RagdollContactCollection, 41);
    VISIT_FIELD(ControllerSetParam, PathFootIK, 44);
    VISIT_FIELD(ControllerSetParam, PathHandIK, 45);
    VISIT_FIELD(ControllerSetParam, PathSnakeIK, 46);
    VISIT_FIELD(ControllerSetParam, PathChainController, 47);
    VISIT_FIELD(ControllerSetParam, PathBoneModifier, 48);
    VISIT_FIELD(ControllerSetParam, BoneModifierInPreCalc, 49);
    VISIT_FIELD(ControllerSetParam, PathBoneModifierPostIK, 50);
    VISIT_FIELD(ControllerSetParam, PathPoseFeatureMapping, 51);
    VISIT_FIELD(ControllerSetParam, FrameworkType, 53);
    VISIT_FIELD(ControllerSetParam, UpdateWldMtxBeforeExecTracking, 54);
    VISIT_FIELD(ControllerSetParam, IsEntityTrackingOnPostEntity, 55);
    VISIT_FIELD(ControllerSetParam, EntityTrackingParamsAry, 56);
    VISIT_FIELD(ControllerSetParam, SensorTrackingParamsAry, 57);
    VISIT_FIELD(ControllerSetParam, BulletBodyEntityControllerPath, 58);
    VISIT_FIELD(ControllerSetParam, IsAutoCreateMainRigidBodyEntity, 59);
    VISIT_FIELD(ControllerSetParam, LocatorContainer, 60);
    VISIT_FIELD(ControllerSetParam, MapFromModelBeforePostCalc, 61);
    VISIT_FIELD(ControllerSetParam, UseLandmarkPoseMapping, 62);
    VISIT_FIELD(ControllerSetParam, KinematicsWaterInfoSetting, 63);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
