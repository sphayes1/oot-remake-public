#pragma once

#include "engine/param/ArrayFieldVisitor.h"

namespace phive {

class ControllerSetParam;

// Members accessed by the array-registration visitor.
class ControllerSetParamArrayFields {
public:
    pp::VisitResult registerArrays(pp::ArrayFieldVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    alignas(void*) unsigned char mAliasEntityList[0x28];
    alignas(void*) unsigned char mAliasSensorList[0x28];
    unsigned char mReserved88[0x10];
    alignas(void*) unsigned char mCColEntityNamePathAry[0x28];
    alignas(void*) unsigned char mCColSensorNamePathAry[0x28];
    unsigned char mReservede8[0x8];
    alignas(void*) unsigned char mCloth[0x28];
    alignas(void*) unsigned char mClothAdvandecOption[0x28];
    alignas(void*) unsigned char mClothList[0x28];
    alignas(void*) unsigned char mClothReaction[0x28];
    unsigned char mReserved190[0x10];
    alignas(void*) unsigned char mControllerEntityNamePathAry[0x28];
    alignas(void*) unsigned char mControllerSensorNamePathAry[0x28];
    unsigned char mReserved1f0[0x8];
    alignas(void*) unsigned char mExCColEntityNamePathAry[0x28];
    alignas(void*) unsigned char mExCColSensorNamePathAry[0x28];
    unsigned char mReserved248[0x8];
    alignas(void*) unsigned char mExternalShapeNamePathAry[0x28];
    alignas(void*) unsigned char mEyeBoneControllerNamePathAry[0x28];
    alignas(void*) unsigned char mEyeTextureControllerNamePathAry[0x28];
    alignas(void*) unsigned char mEyeTexturePatternNamePathAry[0x28];
    alignas(void*) unsigned char mFishBoneControllerNamePathAry[0x28];
    unsigned char mReserved318[0x8];
    alignas(void*) unsigned char mHalfBlockCheckerTypes[0x28];
    alignas(void*) unsigned char mHelperBoneControlBoneGroup[0x28];
    alignas(void*) unsigned char mHelperBoneList[0x28];
    unsigned char mReserved398[0x8];
    alignas(void*) unsigned char mKinematicsCalcTiming[0x28];
    unsigned char mReserved3c8[0x48];
    alignas(void*) unsigned char mLookIKControllerNamePathAry[0x28];
    alignas(void*) unsigned char mLookingControllerNamePathAry[0x28];
    alignas(void*) unsigned char mMatterRigidBodyNamePathAry[0x28];
    unsigned char mReserved488[0x50];
    alignas(void*) unsigned char mRagdollReaction[0x28];
    alignas(void*) unsigned char mRagdollStructure[0x28];
    alignas(void*) unsigned char mRigidBodyEntityNamePathAry[0x28];
    alignas(void*) unsigned char mRigidBodySensorNamePathAry[0x28];
    unsigned char mReserved578[0x8];
    alignas(void*) unsigned char mShapeForInstancingCompound[0x28];
    alignas(void*) unsigned char mShapeNamePathAry[0x28];
    alignas(void*) unsigned char mTailBoneControllerNamePathAry[0x28];
    unsigned char mReserved5f8[0x15];
    unsigned char mControllerEntityNamePathAryOverride;
    unsigned char mRigidBodyEntityNamePathAryOverride;
    unsigned char mControllerSensorNamePathAryOverride;
    unsigned char mRigidBodySensorNamePathAryOverride;
    unsigned char mReserved611[0x2];
    unsigned char mMatterRigidBodyNamePathAryOverride;
    unsigned char mCColEntityNamePathAryOverride;
    unsigned char mExCColEntityNamePathAryOverride;
    unsigned char mCColSensorNamePathAryOverride;
    unsigned char mExCColSensorNamePathAryOverride;
    unsigned char mShapeNamePathAryOverride;
    unsigned char mExternalShapeNamePathAryOverride;
    unsigned char mAliasEntityListOverride;
    unsigned char mAliasSensorListOverride;
    unsigned char mReserved61c[0x1];
    unsigned char mHelperBoneListOverride;
    unsigned char mHelperBoneControlBoneGroupOverride;
    unsigned char mReserved61f[0x1];
    unsigned char mKinematicsCalcTimingOverride;
    unsigned char mLookingControllerNamePathAryOverride;
    unsigned char mLookIKControllerNamePathAryOverride;
    unsigned char mEyeTextureControllerNamePathAryOverride;
    unsigned char mEyeBoneControllerNamePathAryOverride;
    unsigned char mEyeTexturePatternNamePathAryOverride;
    unsigned char mClothOverride;
    unsigned char mClothReactionOverride;
    unsigned char mReserved628[0x1];
    unsigned char mClothAdvandecOptionOverride;
    unsigned char mReserved62a[0x2];
    unsigned char mClothListOverride;
    unsigned char mReserved62d[0x4];
    unsigned char mHalfBlockCheckerTypesOverride;
    unsigned char mRagdollStructureOverride;
    unsigned char mRagdollReactionOverride;
    unsigned char mReserved634[0x2];
    unsigned char mFishBoneControllerNamePathAryOverride;
    unsigned char mTailBoneControllerNamePathAryOverride;
    unsigned char mReserved638[0x8];
    unsigned char mShapeForInstancingCompoundOverride;
};

}  // namespace phive
