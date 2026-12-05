#pragma once

#include "pp/ppParamVisitor.h"

namespace game::foliage {

enum class __attribute__((visibility("hidden"))) ResShootBranchImpostorTypeValue : int;

class ResShootBranch {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getEnableGrassCut();
    bool& getDisableDepthShadow();
    bool& getDisableTrunkExtend();
    bool& getIsNotGrounded();
    bool& getIsDekuTree();
    bool& getIsDekuTree2();
    bool& getFrost();
    bool& getExtendBounding();
    sead::SafeString& getResNodeTree();
    float& getRootSizeScale();
    sead::SafeString& getBoneTexName();
    float& getBoneTransRate();
    float& getSizeScale();
    float& getBoneLengthScale();
    float& getBoneWidthScale();
    float& getBoneThinningRate();
    float& getBoneThinningLen();
    float& getBoneThinningRange();
    float& getBoneWidthLeafClamp();
    float& getBoneBendScale();
    float& getBoneWindScale();
    bool& getShootLeaf_CorrectOrient();
    bool& getEnableImpostor();
    game::foliage::ResShootBranchImpostorTypeValue& getImpostorType();
    bool& getDisableTipicalGravity();
    unsigned int& getHash();
    sead::SafeString& getShapeParamEx();

    unsigned char mReserved00[0x38];
    sead::SafeString mBoneTexName;
    sead::SafeString mResNodeTree;
    sead::SafeString mShapeParamEx;
    unsigned char mReserved50[0x28];
    float mBoneBendScale;
    float mBoneLengthScale;
    float mBoneThinningLen;
    float mBoneThinningRange;
    float mBoneThinningRate;
    float mBoneTransRate;
    float mBoneWidthLeafClamp;
    float mBoneWidthScale;
    float mBoneWindScale;
    unsigned int mHash;
    ResShootBranchImpostorTypeValue mImpostorType;
    float mRootSizeScale;
    float mSizeScale;
    bool mDisableDepthShadow;
    bool mDisableTipicalGravity;
    bool mDisableTrunkExtend;
    bool mEnableGrassCut;
    bool mEnableImpostor;
    bool mExtendBounding;
    bool mFrost;
    bool mIsDekuTree;
    bool mIsDekuTree2;
    bool mIsNotGrounded;
    bool mShootLeaf_CorrectOrient;
    unsigned char mEnableGrassCutOverride;
    unsigned char mDisableDepthShadowOverride;
    unsigned char mDisableTrunkExtendOverride;
    unsigned char mIsNotGroundedOverride;
    unsigned char mIsDekuTreeOverride;
    unsigned char mIsDekuTree2Override;
    unsigned char mFrostOverride;
    unsigned char mExtendBoundingOverride;
    unsigned char mResNodeTreeOverride;
    unsigned char mRootSizeScaleOverride;
    unsigned char mBoneTexNameOverride;
    unsigned char mBoneTransRateOverride;
    unsigned char mSizeScaleOverride;
    unsigned char mBoneLengthScaleOverride;
    unsigned char mBoneWidthScaleOverride;
    unsigned char mBoneThinningRateOverride;
    unsigned char mBoneThinningLenOverride;
    unsigned char mBoneThinningRangeOverride;
    unsigned char mBoneWidthLeafClampOverride;
    unsigned char mBoneBendScaleOverride;
    unsigned char mBoneWindScaleOverride;
    unsigned char mReservedcc[0x1];
    unsigned char mShootLeaf_CorrectOrientOverride;
    unsigned char mEnableImpostorOverride;
    unsigned char mImpostorTypeOverride;
    unsigned char mDisableTipicalGravityOverride;
    unsigned char mHashOverride;
    unsigned char mShapeParamExOverride;
};

}  // namespace game::foliage
