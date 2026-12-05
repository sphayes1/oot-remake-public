#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ElasticBodyControllerExtensionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mEnableLayerHitMask;
    sead::SafeString mEnableSubLayerHitMask;
    sead::SafeString mLayerEntity;
    unsigned char mReserved50[0x28];
    sead::SafeString mPath;
    sead::SafeString mShapePath;
    sead::SafeString mSubLayerEntity;
    float mCellSize;
    sead::Vector3f mCutAABBMax;
    sead::Vector3f mCutAABBMin;
    float mDamping;
    float mDepth;
    float mFixRange;
    float mMaxConstraintDistanceScale;
    int mMaxParticleConstraintNum;
    sead::Vector3f mOffsetHalfRangeMax;
    sead::Vector3f mOffsetHalfRangeMin;
    float mRestoreDampingXZ;
    float mRestoreDampingY;
    float mRestoreStiffnessXZ;
    float mRestoreStiffnessY;
    float mStiffness;
    bool mIsAddToWorldOnReset;
    bool mIsCutByAABB;
    unsigned char mDepthOverride;
    unsigned char mOffsetHalfRangeMinOverride;
    unsigned char mOffsetHalfRangeMaxOverride;
    unsigned char mIsCutByAABBOverride;
    unsigned char mFixRangeOverride;
    unsigned char mCutAABBMinOverride;
    unsigned char mCutAABBMaxOverride;
    unsigned char mCellSizeOverride;
    unsigned char mIsAddToWorldOnResetOverride;
    unsigned char mLayerEntityOverride;
    unsigned char mSubLayerEntityOverride;
    unsigned char mEnableLayerHitMaskOverride;
    unsigned char mEnableSubLayerHitMaskOverride;
    unsigned char mMaxParticleConstraintNumOverride;
    unsigned char mMaxConstraintDistanceScaleOverride;
    unsigned char mReservedfd[0x1];
    unsigned char mStiffnessOverride;
    unsigned char mDampingOverride;
    unsigned char mRestoreStiffnessYOverride;
    unsigned char mRestoreStiffnessXZOverride;
    unsigned char mRestoreDampingYOverride;
    unsigned char mRestoreDampingXZOverride;
    unsigned char mPathOverride;
    unsigned char mShapePathOverride;
};

}  // namespace phive
