#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class VolumeFogNoiseParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getWindScale();
    sead::Vector3f& getNoise1Scale();
    sead::Vector3f& getNoise1Velocity();
    float& getNoise1Strength();
    float& getNoise1Cutoff();
    sead::Vector3f& getNoise2Scale();
    sead::Vector3f& getNoise2Velocity();
    float& getNoise2Strength();
    float& getNoise2Cutoff();

    unsigned char mReserved00[0x38];
    float mNoise1Cutoff;
    sead::Vector3f mNoise1Scale;
    float mNoise1Strength;
    sead::Vector3f mNoise1Velocity;
    float mNoise2Cutoff;
    sead::Vector3f mNoise2Scale;
    float mNoise2Strength;
    sead::Vector3f mNoise2Velocity;
    float mWindScale;
    unsigned char mWindScaleOverride;
    unsigned char mNoise1ScaleOverride;
    unsigned char mNoise1VelocityOverride;
    unsigned char mNoise1StrengthOverride;
    unsigned char mNoise1CutoffOverride;
    unsigned char mNoise2ScaleOverride;
    unsigned char mNoise2VelocityOverride;
    unsigned char mNoise2StrengthOverride;
    unsigned char mNoise2CutoffOverride;
};

}  // namespace game::gfx
