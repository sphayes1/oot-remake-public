#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class DestructionControllerExtensionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mAffectBodyLayerEntity;
    sead::SafeString mAffectBodyLayerHitMask;
    sead::SafeString mEnableLayerHitMaskForDebri;
    sead::SafeString mEnableSubLayerHitMaskForDebri;
    unsigned char mReserved58[0x28];
    sead::SafeString mLayerEntityForDebri;
    sead::SafeString mShapeNameForDestruction;
    sead::SafeString mSubLayerEntityForDebri;
    sead::SafeString mTrackingRootBoneName;
    float mAffectRegionRange;
    float mMaxVelocity;
    float mVelocityFactor;
    bool mEnableDeleteDestructionCluster;
    bool mEnableFractureVelocityAffector;
    unsigned char mTrackingRootBoneNameOverride;
    unsigned char mEnableLayerHitMaskForDebriOverride;
    unsigned char mEnableSubLayerHitMaskForDebriOverride;
    unsigned char mLayerEntityForDebriOverride;
    unsigned char mSubLayerEntityForDebriOverride;
    unsigned char mShapeNameForDestructionOverride;
    unsigned char mEnableFractureVelocityAffectorOverride;
    unsigned char mAffectBodyLayerEntityOverride;
    unsigned char mAffectBodyLayerHitMaskOverride;
    unsigned char mVelocityFactorOverride;
    unsigned char mMaxVelocityOverride;
    unsigned char mAffectRegionRangeOverride;
    unsigned char mReservedba[0x1];
    unsigned char mEnableDeleteDestructionClusterOverride;
};

}  // namespace phive
