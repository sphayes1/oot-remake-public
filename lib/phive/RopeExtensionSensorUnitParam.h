#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class RopeExtensionSensorUnitParamContactCollectionModeValue : int;

class RopeExtensionSensorUnitParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x40];
    sead::SafeString mEnableLayerHitMask;
    sead::SafeString mEnableSubLayerHitMask;
    sead::SafeString mLayer;
    unsigned char mReserved58[0x28];
    sead::SafeString mName;
    sead::SafeString mSubLayer;
    RopeExtensionSensorUnitParamContactCollectionModeValue mContactCollectionMode;
    float mRadius;
    bool mIsAddToWorldOnReset;
    unsigned char mNameOverride;
    unsigned char mRadiusOverride;
    unsigned char mLayerOverride;
    unsigned char mSubLayerOverride;
    unsigned char mEnableLayerHitMaskOverride;
    unsigned char mEnableSubLayerHitMaskOverride;
    unsigned char mReserved9f[0x1];
    unsigned char mIsAddToWorldOnResetOverride;
    unsigned char mContactCollectionModeOverride;
};

}  // namespace phive
