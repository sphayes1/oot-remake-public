#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class DestructionPhysicsSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mEnableContactCollectionFilter;
    sead::SafeString mEnableLayerHitMaskForDebri;
    sead::SafeString mEnableMotionPropertyForDebri;
    sead::SafeString mEnableSubLayerHitMaskForDebri;
    sead::SafeString mLayerEntityForDebri;
    unsigned char mReserved60[0x28];
    sead::SafeString mSubLayerEntityForDebri;
    float mOverrideBuoyancyDensity;
    float mOverrideMass;
    int mSpParam;
    bool mEnableCollisionAvoidance;
    bool mEnableCollisionQualityDebri;
    unsigned char mEnableLayerHitMaskForDebriOverride;
    unsigned char mEnableSubLayerHitMaskForDebriOverride;
    unsigned char mLayerEntityForDebriOverride;
    unsigned char mSubLayerEntityForDebriOverride;
    unsigned char mEnableMotionPropertyForDebriOverride;
    unsigned char mOverrideMassOverride;
    unsigned char mOverrideBuoyancyDensityOverride;
    unsigned char mEnableCollisionAvoidanceOverride;
    unsigned char mEnableCollisionQualityDebriOverride;
    unsigned char mReserveda7[0x1];
    unsigned char mEnableContactCollectionFilterOverride;
    unsigned char mSpParamOverride;
};

}  // namespace engine::component
