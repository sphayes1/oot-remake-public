#pragma once

#include "pp/ppParamVisitor.h"

namespace game::framework {

enum class __attribute__((visibility("hidden"))) GameSpStepRateParamElementPriorityTypeValue : int;

class GameSpStepRateParamElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    unsigned int& getDelayFrame();
    unsigned int& getExecuteFrame();
    unsigned int& getFinishFrame();
    GameSpStepRateParamElementPriorityTypeValue& getPriorityType();

    unsigned char mReserved00[0x88];
    unsigned int mDelayFrame;
    unsigned int mExecuteFrame;
    unsigned int mFinishFrame;
    GameSpStepRateParamElementPriorityTypeValue mPriorityType;
    unsigned char mReserved98[0x1];
    unsigned char mDelayFrameOverride;
    unsigned char mExecuteFrameOverride;
    unsigned char mFinishFrameOverride;
    unsigned char mPriorityTypeOverride;
};

}  // namespace game::framework
