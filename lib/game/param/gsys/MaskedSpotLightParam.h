#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class MaskedSpotLightParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::Vector3f& getPosition();
    sead::Vector3f& getDirection();
    float& getAngle();
    float& getLength();
    pp::Color4f& getColor();
    float& getIntensity();
    float& getDistDamp();
    float& getAngleDamp();

    unsigned char mReserved00[0x8c];
    float mAngle;
    float mAngleDamp;
    pp::Color4f mColor;
    sead::Vector3f mDirection;
    float mDistDamp;
    float mIntensity;
    float mLength;
    sead::Vector3f mPosition;
    unsigned char mPositionOverride;
    unsigned char mDirectionOverride;
    unsigned char mAngleOverride;
    unsigned char mLengthOverride;
    unsigned char mColorOverride;
    unsigned char mIntensityOverride;
    unsigned char mDistDampOverride;
    unsigned char mAngleDampOverride;
};

}  // namespace gsys
