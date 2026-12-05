#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class FixedTerrainCalcCenter {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnable();
    float& getFinishFrame();
    sead::Vector3f& getCalcCenter();

    unsigned char mReserved00[0x38];
    sead::Vector3f mCalcCenter;
    float mFinishFrame;
    bool mIsEnable;
    unsigned char mIsEnableOverride;
    unsigned char mFinishFrameOverride;
    unsigned char mCalcCenterOverride;
};

}  // namespace game::event
