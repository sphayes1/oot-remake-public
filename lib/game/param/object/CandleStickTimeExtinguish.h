#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class CandleStickTimeExtinguish {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[56];
    float mDownASTotalFrame;
    float mUpASTotalFrame;
    unsigned char mUpASTotalFrameOverride;
    unsigned char mDownASTotalFrameOverride;
};

}  // namespace game::object
