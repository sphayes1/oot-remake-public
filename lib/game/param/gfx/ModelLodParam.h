#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class ModelLodParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mDynamicOffsetForNormal;
    float mDynamicOffsetForStaticDemo;
    float mFovyScaleForNoraml;
    float mFovyScaleForTimeline;
    float mLodStartDistCoefForConsole;
    float mLodStartDistCoefForHandheld;
    float mMaxLevelDistScale;
    float mStaticOffset;
    unsigned char mDynamicOffsetForNormalOverride;
    unsigned char mDynamicOffsetForStaticDemoOverride;
    unsigned char mStaticOffsetOverride;
    unsigned char mFovyScaleForNoramlOverride;
    unsigned char mFovyScaleForTimelineOverride;
    unsigned char mMaxLevelDistScaleOverride;
    unsigned char mLodStartDistCoefForHandheldOverride;
    unsigned char mLodStartDistCoefForConsoleOverride;
};

}  // namespace game::gfx
