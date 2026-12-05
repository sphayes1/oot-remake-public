#pragma once

#include "pp/ppParamVisitor.h"

namespace game::activecameraalpha {

enum class __attribute__((visibility("hidden"))) OccludeGeometryParamGeometryTypeValue : int;
class OccludeGeometryParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    OccludeGeometryParamGeometryTypeValue& getGeometryType();
    sead::Vector3f& getLocalCenter();
    sead::Vector3f& getLocalRotation();
    sead::Vector3f& getLocalRotationRadians();
    float& getRadius();
    float& getHeight();
    sead::Vector3f& getScale();

    unsigned char mReserved00[0x38];
    OccludeGeometryParamGeometryTypeValue mGeometryType;
    float mHeight;
    sead::Vector3f mLocalCenter;
    sead::Vector3f mLocalRotation;
    sead::Vector3f mLocalRotationRadians;
    float mRadius;
    sead::Vector3f mScale;
    unsigned char mGeometryTypeOverride;
    unsigned char mLocalCenterOverride;
    unsigned char mLocalRotationOverride;
    unsigned char mRadiusOverride;
    unsigned char mHeightOverride;
    unsigned char mScaleOverride;
};

}  // namespace game::activecameraalpha
