#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class DirectivityParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnabled();
    bool& getIsUsingDecibelMode();
    float& getInnerConeAngle();
    float& getOuterConeAngle();
    float& getOuterDirect();
    float& getOuterRoom0();
    float& getOuterRoom1();
    float& getOuterDirect_dB();
    float& getOuterRoom0_dB();
    float& getOuterRoom1_dB();
    float& getOuterFilter0();
    float& getOuterFilter1();
    float& getConeCompression();

    unsigned char mReserved00[0x38];
    float mConeCompression;
    float mInnerConeAngle;
    float mOuterConeAngle;
    float mOuterDirect;
    float mOuterDirect_dB;
    float mOuterFilter0;
    float mOuterFilter1;
    float mOuterRoom0;
    float mOuterRoom0_dB;
    float mOuterRoom1;
    float mOuterRoom1_dB;
    bool mIsEnabled;
    bool mIsUsingDecibelMode;
    unsigned char mIsEnabledOverride;
    unsigned char mIsUsingDecibelModeOverride;
    unsigned char mInnerConeAngleOverride;
    unsigned char mOuterConeAngleOverride;
    unsigned char mOuterDirectOverride;
    unsigned char mOuterRoom0Override;
    unsigned char mOuterRoom1Override;
    unsigned char mOuterDirect_dBOverride;
    unsigned char mOuterRoom0_dBOverride;
    unsigned char mOuterRoom1_dBOverride;
    unsigned char mOuterFilter0Override;
    unsigned char mOuterFilter1Override;
    unsigned char mConeCompressionOverride;
};

}  // namespace game::sound
