#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class PoseFeatureMapperArmWingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getEnablePoleFixedWing();
    float& getPoleFixedWingRaiseScaleAngleMin();
    float& getPoleFixedWingRaiseScaleAngleMax();

    unsigned char mReserved00[0x38];
    float mPoleFixedWingRaiseScaleAngleMax;
    float mPoleFixedWingRaiseScaleAngleMin;
    bool mEnablePoleFixedWing;
    unsigned char mEnablePoleFixedWingOverride;
    unsigned char mPoleFixedWingRaiseScaleAngleMinOverride;
    unsigned char mPoleFixedWingRaiseScaleAngleMaxOverride;
};

}  // namespace phive
