#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::physics {

class __attribute__((visibility("hidden"))) SensorInfo;

class SensorInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mLayerName;
    sead::SafeString mName;
    sead::SafeString mSubLayerName;
    sead::SafeString mTrackingBoneName;
    sead::Vector3f mCenterA;
    sead::Vector3f mCenterB;
    sead::Vector3f mInitialRotation;
    sead::Vector3f mOffset;
    float mRadius;
    sead::Vector3f mShapeDimensions;
    bool mShapeBox;
    bool mShapeCapsule;
    bool mStaticObject;
    unsigned char mNameOverride;
    unsigned char mShapeDimensionsOverride;
    unsigned char mLayerNameOverride;
    unsigned char mSubLayerNameOverride;
    unsigned char mShapeBoxOverride;
    unsigned char mShapeCapsuleOverride;
    unsigned char mStaticObjectOverride;
    unsigned char mOffsetOverride;
    unsigned char mInitialRotationOverride;
    unsigned char mCenterAOverride;
    unsigned char mCenterBOverride;
    unsigned char mRadiusOverride;
    unsigned char mTrackingBoneNameOverride;
};

}  // namespace engine::physics
