#include "phive/ControllerSetParamArrayFields.h"

namespace pp {
template <> struct ParamParent<phive::ControllerSetParam> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ControllerSetParamArrayFieldsKeys {
extern const char ControllerEntityNamePathAry[];
extern const char RigidBodyEntityNamePathAry[];
extern const char ControllerSensorNamePathAry[];
extern const char RigidBodySensorNamePathAry[];
extern const char MatterRigidBodyNamePathAry[];
extern const char CColEntityNamePathAry[];
extern const char ExCColEntityNamePathAry[];
extern const char CColSensorNamePathAry[];
extern const char ExCColSensorNamePathAry[];
extern const char ShapeNamePathAry[];
extern const char ExternalShapeNamePathAry[];
extern const char AliasEntityList[];
extern const char AliasSensorList[];
extern const char HelperBoneList[];
extern const char HelperBoneControlBoneGroup[];
extern const char KinematicsCalcTiming[];
extern const char LookingControllerNamePathAry[];
extern const char LookIKControllerNamePathAry[];
extern const char EyeTextureControllerNamePathAry[];
extern const char EyeBoneControllerNamePathAry[];
extern const char EyeTexturePatternNamePathAry[];
extern const char Cloth[];
extern const char ClothReaction[];
extern const char ClothAdvandecOption[];
extern const char ClothList[];
extern const char HalfBlockCheckerTypes[];
extern const char RagdollStructure[];
extern const char RagdollReaction[];
extern const char FishBoneControllerNamePathAry[];
extern const char TailBoneControllerNamePathAry[];
extern const char ShapeForInstancingCompound[];
}  // namespace ControllerSetParamArrayFieldsKeys

pp::VisitResult ControllerSetParamArrayFields::registerArrays(pp::ArrayFieldVisitor& visitor) {
    namespace keys = ControllerSetParamArrayFieldsKeys;

    using Self = ControllerSetParamArrayFields;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::ControllerEntityNamePathAry, 1, &Self::mControllerEntityNamePathAryOverride,
            &Self::mControllerEntityNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::RigidBodyEntityNamePathAry, 2, &Self::mRigidBodyEntityNamePathAryOverride,
            &Self::mRigidBodyEntityNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::ControllerSensorNamePathAry, 3, &Self::mControllerSensorNamePathAryOverride,
            &Self::mControllerSensorNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::RigidBodySensorNamePathAry, 4, &Self::mRigidBodySensorNamePathAryOverride,
            &Self::mRigidBodySensorNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::MatterRigidBodyNamePathAry, 7, &Self::mMatterRigidBodyNamePathAryOverride,
            &Self::mMatterRigidBodyNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::CColEntityNamePathAry, 8, &Self::mCColEntityNamePathAryOverride,
            &Self::mCColEntityNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::ExCColEntityNamePathAry, 9, &Self::mExCColEntityNamePathAryOverride,
            &Self::mExCColEntityNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::CColSensorNamePathAry, 10, &Self::mCColSensorNamePathAryOverride,
            &Self::mCColSensorNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::ExCColSensorNamePathAry, 11, &Self::mExCColSensorNamePathAryOverride,
            &Self::mExCColSensorNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::ShapeNamePathAry, 12, &Self::mShapeNamePathAryOverride,
            &Self::mShapeNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::ExternalShapeNamePathAry, 13, &Self::mExternalShapeNamePathAryOverride,
            &Self::mExternalShapeNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::AliasEntityList, 14, &Self::mAliasEntityListOverride,
            &Self::mAliasEntityList))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::AliasSensorList, 15, &Self::mAliasSensorListOverride,
            &Self::mAliasSensorList))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::HelperBoneList, 17, &Self::mHelperBoneListOverride,
            &Self::mHelperBoneList))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::HelperBoneControlBoneGroup, 18, &Self::mHelperBoneControlBoneGroupOverride,
            &Self::mHelperBoneControlBoneGroup))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::KinematicsCalcTiming, 20, &Self::mKinematicsCalcTimingOverride,
            &Self::mKinematicsCalcTiming))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::LookingControllerNamePathAry, 21, &Self::mLookingControllerNamePathAryOverride,
            &Self::mLookingControllerNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::LookIKControllerNamePathAry, 22, &Self::mLookIKControllerNamePathAryOverride,
            &Self::mLookIKControllerNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::EyeTextureControllerNamePathAry, 23, &Self::mEyeTextureControllerNamePathAryOverride,
            &Self::mEyeTextureControllerNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::EyeBoneControllerNamePathAry, 24, &Self::mEyeBoneControllerNamePathAryOverride,
            &Self::mEyeBoneControllerNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::EyeTexturePatternNamePathAry, 25, &Self::mEyeTexturePatternNamePathAryOverride,
            &Self::mEyeTexturePatternNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::Cloth, 26, &Self::mClothOverride,
            &Self::mCloth))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::ClothReaction, 27, &Self::mClothReactionOverride,
            &Self::mClothReaction))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::ClothAdvandecOption, 29, &Self::mClothAdvandecOptionOverride,
            &Self::mClothAdvandecOption))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::ClothList, 32, &Self::mClothListOverride,
            &Self::mClothList))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::HalfBlockCheckerTypes, 37, &Self::mHalfBlockCheckerTypesOverride,
            &Self::mHalfBlockCheckerTypes))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::RagdollStructure, 38, &Self::mRagdollStructureOverride,
            &Self::mRagdollStructure))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::RagdollReaction, 39, &Self::mRagdollReactionOverride,
            &Self::mRagdollReaction))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::FishBoneControllerNamePathAry, 42, &Self::mFishBoneControllerNamePathAryOverride,
            &Self::mFishBoneControllerNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::TailBoneControllerNamePathAry, 43, &Self::mTailBoneControllerNamePathAryOverride,
            &Self::mTailBoneControllerNamePathAry))
        return pp::VisitResult::Stop;
    if (visitor.field<phive::ControllerSetParam>(
            this, keys::ShapeForInstancingCompound, 52, &Self::mShapeForInstancingCompoundOverride,
            &Self::mShapeForInstancingCompound))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
