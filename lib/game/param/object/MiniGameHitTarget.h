#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class MiniGameHitTarget {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mHitDistance;
    bool mIsDebugHitRangeDraw;
    unsigned char mHitDistanceOverride;
    unsigned char mIsDebugHitRangeDrawOverride;
};

}  // namespace game::object
