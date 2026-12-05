#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class BigPoeFenceParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    int mFadeInFrame;
    int mFadeOutFrame;
    float mMaxDist;
    float mMinDist;
    bool mIsDebugDraw;
    bool mIsUseFadeInOut;
    unsigned char mMaxDistOverride;
    unsigned char mMinDistOverride;
    unsigned char mIsDebugDrawOverride;
    unsigned char mIsUseFadeInOutOverride;
    unsigned char mFadeInFrameOverride;
    unsigned char mFadeOutFrameOverride;
};

}  // namespace game::object
