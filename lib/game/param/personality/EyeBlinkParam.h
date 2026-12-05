#pragma once

#include "pp/ppParamVisitor.h"

namespace game::personality {

class EyeBlinkParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getRandomRange();
    float& getMinFrame();
    float& getMaxFrame();

    unsigned char mReserved00[0x60];
    float mMaxFrame;
    float mMinFrame;
    int mRandomRange;
    unsigned char mRandomRangeOverride;
    unsigned char mMinFrameOverride;
    unsigned char mMaxFrameOverride;
};

}  // namespace game::personality
