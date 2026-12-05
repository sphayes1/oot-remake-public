#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class MotionMatchingAnmFrameSettingParamBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getBeginFrame();
    int& getEndFrame();
    bool& getIsDisable();

    unsigned char mReserved00[0x38];
    int mBeginFrame;
    int mEndFrame;
    bool mIsDisable;
    unsigned char mBeginFrameOverride;
    unsigned char mEndFrameOverride;
    unsigned char mIsDisableOverride;
};

}  // namespace phive
