#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RagdollBodyParamShapeTypeValue : int;

class __attribute__((visibility("hidden"))) RagdollBodyParam;

class RagdollBodyParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mChainEndBone;
    unsigned char mReserved40[0x8];
    sead::SafeString mSameBone;
    sead::SafeString mStabilizeParentBoneName;
    float mBuoyancyScale;
    sead::Vector3f mCenterA;
    sead::Vector3f mCenterB;
    float mFrictionScale;
    float mLength;
    float mMass;
    float mRadius;
    float mRestitutionScale;
    RagdollBodyParamShapeTypeValue mShapeType;
    bool mAutoCenter;
    bool mAutoLength;
    bool mEnableSelfCollision;
    bool mEnableStabilizeConstraint;
    unsigned char mMassOverride;
    unsigned char mShapeTypeOverride;
    unsigned char mRadiusOverride;
    unsigned char mAutoCenterOverride;
    unsigned char mCenterAOverride;
    unsigned char mCenterBOverride;
    unsigned char mAutoLengthOverride;
    unsigned char mLengthOverride;
    unsigned char mReserved98[0x1];
    unsigned char mChainEndBoneOverride;
    unsigned char mSameBoneOverride;
    unsigned char mFrictionScaleOverride;
    unsigned char mRestitutionScaleOverride;
    unsigned char mBuoyancyScaleOverride;
    unsigned char mEnableSelfCollisionOverride;
    unsigned char mEnableStabilizeConstraintOverride;
    unsigned char mStabilizeParentBoneNameOverride;
};

}  // namespace phive
