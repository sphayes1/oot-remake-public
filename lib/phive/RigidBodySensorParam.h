#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RigidBodySensorParamMotionTypeValue : int;

class RigidBodySensorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x58];
    sead::SafeString mEnableLayerHitMask;
    sead::SafeString mEnableSubLayerHitMask;
    sead::SafeString mLayerSensor;
    sead::SafeString mShapeName;
    sead::SafeString mSubLayerSensor;
    RigidBodySensorParamMotionTypeValue mMotionType;
    bool mGroupHitTypeCollide;
    unsigned char mShapeNameOverride;
    unsigned char mLayerSensorOverride;
    unsigned char mSubLayerSensorOverride;
    unsigned char mMotionTypeOverride;
    unsigned char mEnableLayerHitMaskOverride;
    unsigned char mEnableSubLayerHitMaskOverride;
    unsigned char mGroupHitTypeCollideOverride;
};

}  // namespace phive
