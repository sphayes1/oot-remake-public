#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class TokenCounter {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mFirstTimeOffsetFrame;
    float mFirstTimeStartOffsetFrame;
    float mStartOffsetFrame;
    float mTokenOffsetFrame;
    unsigned char mStartOffsetFrameOverride;
    unsigned char mFirstTimeStartOffsetFrameOverride;
    unsigned char mTokenOffsetFrameOverride;
    unsigned char mFirstTimeOffsetFrameOverride;
};

}  // namespace game::object
