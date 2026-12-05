#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class WindReactionUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getDescription();
    float& getFrequency();
    float& getResponseFactor();
    float& getSwingFactor();
    sead::Vector3f& getSubWind();
    float& getSubWindSwingFactor();
    float& getSubWindFrequency();
    float& getReactionSpeed();

    unsigned char mReserved00[0x38];
    sead::SafeString mDescription;
    float mFrequency;
    float mReactionSpeed;
    float mResponseFactor;
    sead::Vector3f mSubWind;
    float mSubWindFrequency;
    float mSubWindSwingFactor;
    float mSwingFactor;
    unsigned char mDescriptionOverride;
    unsigned char mFrequencyOverride;
    unsigned char mResponseFactorOverride;
    unsigned char mSwingFactorOverride;
    unsigned char mSubWindOverride;
    unsigned char mSubWindSwingFactorOverride;
    unsigned char mSubWindFrequencyOverride;
    unsigned char mReactionSpeedOverride;
};

}  // namespace phive
