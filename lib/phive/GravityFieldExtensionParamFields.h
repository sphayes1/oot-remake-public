#pragma once

#include "game/param/phive/GravityFieldExtensionParam.h"

namespace phive {

class GravityFieldExtensionParamFieldTypeValue {
    int mValue;
};

static_assert(sizeof(GravityFieldExtensionParamFieldTypeValue) == sizeof(int));

class GravityFieldExtensionParamFields : public GravityFieldExtensionParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAcceleration;
    sead::Vector3f mBoxCenter;
    sead::Vector3f mBoxGravityDirection;
    sead::Vector3f mBoxHalfExtents;
    GravityFieldExtensionParamFieldTypeValue mFieldType;
    int mPriority;
    sead::Vector3f mSphereCenter;
    float mSphereRadius;
    bool mIsBoxDirectionWorldSpace;
    bool mIsIgnoreWorldGravity;
    unsigned char mIsIgnoreWorldGravityOverride;
    unsigned char mPriorityOverride;
    unsigned char mAccelerationOverride;
    unsigned char mFieldTypeOverride;
    unsigned char mSphereCenterOverride;
    unsigned char mSphereRadiusOverride;
    unsigned char mBoxCenterOverride;
    unsigned char mBoxHalfExtentsOverride;
    unsigned char mBoxGravityDirectionOverride;
    unsigned char mIsBoxDirectionWorldSpaceOverride;
};

}  // namespace phive
