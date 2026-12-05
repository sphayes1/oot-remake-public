#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class BulletBodyEntityUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x68];
    sead::SafeString mBlockableLayerHitMask;
    sead::SafeString mBlockableSubLayerHitMask;
    sead::SafeString mEnableLayerHitMask;
    sead::SafeString mEnableSubLayerHitMask;
    sead::SafeString mLayerEntity;
    sead::SafeString mSubLayerEntity;
    sead::SafeString mTrackingRigidBodyEntityAlias;
    bool mIsTrackingRigidBody;
    unsigned char mLayerEntityOverride;
    unsigned char mSubLayerEntityOverride;
    unsigned char mEnableLayerHitMaskOverride;
    unsigned char mEnableSubLayerHitMaskOverride;
    unsigned char mBlockableLayerHitMaskOverride;
    unsigned char mBlockableSubLayerHitMaskOverride;
    unsigned char mIsTrackingRigidBodyOverride;
    unsigned char mTrackingRigidBodyEntityAliasOverride;
};

}  // namespace phive
