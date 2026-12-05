#pragma once

#include "pp/ppParamVisitor.h"

namespace game::perception {

class SensorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getSensorAngleDegrees();
    float& getSensorAngleRadians();
    float& getSensorLengthMax();
    float& getSensorHeightNearTop();
    float& getSensorHeightNearBottom();
    float& getSensorHeightFarTop();
    float& getSensorHeightFarBottom();
    sead::Vector3f& getRayCastDirRotationOffsetDegrees();
    sead::Vector3f& getRayCastDirRotationOffsetRadians();
    int& getNumberOfRayCasts();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x70];
    int mNumberOfRayCasts;
    sead::Vector3f mRayCastDirRotationOffsetDegrees;
    sead::Vector3f mRayCastDirRotationOffsetRadians;
    pp::Angle mSensorAngle;
    float mSensorHeightFarBottom;
    float mSensorHeightFarTop;
    float mSensorHeightNearBottom;
    float mSensorHeightNearTop;
    float mSensorLengthMax;
    unsigned char mSensorAngleOverride;
    unsigned char mSensorLengthMaxOverride;
    unsigned char mSensorHeightNearTopOverride;
    unsigned char mSensorHeightNearBottomOverride;
    unsigned char mSensorHeightFarTopOverride;
    unsigned char mSensorHeightFarBottomOverride;
    unsigned char mRayCastDirRotationOffsetOverride;
    unsigned char mNumberOfRayCastsOverride;
};

}  // namespace game::perception
