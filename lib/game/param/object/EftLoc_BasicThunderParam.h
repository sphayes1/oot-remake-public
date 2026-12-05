#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class EftLoc_BasicThunderParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mBanAreaRangeEdgeMax;
    float mBanAreaRangeEdgeMin;
    float mCameraForwardRange;
    int mDebugDrawFrame;
    float mMaxRadius;
    float mMaxWaitFrame;
    float mMinRadius;
    float mMinWaitFrame;
    float mSoundEmitDistanceFromListener;
    bool mEmitSoundInBanArea;
    bool mEnableBanArea;
    unsigned char mMinWaitFrameOverride;
    unsigned char mMaxWaitFrameOverride;
    unsigned char mMinRadiusOverride;
    unsigned char mMaxRadiusOverride;
    unsigned char mCameraForwardRangeOverride;
    unsigned char mDebugDrawFrameOverride;
    unsigned char mSoundEmitDistanceFromListenerOverride;
    unsigned char mEnableBanAreaOverride;
    unsigned char mEmitSoundInBanAreaOverride;
    unsigned char mBanAreaRangeEdgeMinOverride;
    unsigned char mBanAreaRangeEdgeMaxOverride;
};

}  // namespace game::object
