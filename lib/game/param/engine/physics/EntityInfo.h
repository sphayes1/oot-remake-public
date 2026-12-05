#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::physics {

enum class __attribute__((visibility("hidden"))) EntityInfoBoneTrackingModeValue : int;

class EntityInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mLayerName;
    sead::SafeString mMaterialName;
    sead::SafeString mName;
    sead::SafeString mShapeMeshRef;
    sead::SafeString mSubLayerName;
    sead::SafeString mTrackingBoneName;
    EntityInfoBoneTrackingModeValue mBoneTrackingMode;
    sead::Vector3f mCenterA;
    sead::Vector3f mCenterB;
    sead::Vector3f mInitialRotation;
    float mMass;
    sead::Vector3f mOffset;
    float mRadius;
    sead::Vector3f mShapeDimensions;
    bool mCharacterController;
    bool mCharacterControllerSphere;
    bool mGravityEnabled;
    bool mShapeBox;
    bool mShapeCapsule;
    bool mStaticObject;
    unsigned char mNameOverride;
    unsigned char mMassOverride;
    unsigned char mShapeDimensionsOverride;
    unsigned char mLayerNameOverride;
    unsigned char mSubLayerNameOverride;
    unsigned char mMaterialNameOverride;
    unsigned char mShapeMeshRefOverride;
    unsigned char mCharacterControllerOverride;
    unsigned char mCharacterControllerSphereOverride;
    unsigned char mShapeBoxOverride;
    unsigned char mShapeCapsuleOverride;
    unsigned char mGravityEnabledOverride;
    unsigned char mStaticObjectOverride;
    unsigned char mOffsetOverride;
    unsigned char mInitialRotationOverride;
    unsigned char mCenterAOverride;
    unsigned char mCenterBOverride;
    unsigned char mRadiusOverride;
    unsigned char mTrackingBoneNameOverride;
    unsigned char mBoneTrackingModeOverride;
};

}  // namespace engine::physics
