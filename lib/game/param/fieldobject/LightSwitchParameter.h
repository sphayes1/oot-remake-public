#pragma once

#include "pp/ppParamVisitor.h"

namespace game::fieldobject {

class LightSwitchParameter {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mChargingFrame;
    float mDischargeFrame;
    float mFullChargeFrame;
    float mRequiredLightNum;
    bool mIsOneTime;
    unsigned char mChargingFrameOverride;
    unsigned char mFullChargeFrameOverride;
    unsigned char mDischargeFrameOverride;
    unsigned char mIsOneTimeOverride;
    unsigned char mRequiredLightNumOverride;
};

}  // namespace game::fieldobject
