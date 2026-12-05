#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

enum class __attribute__((visibility("hidden"))) NpcImplementationProgressImplProgressTypeValue : int;
enum class __attribute__((visibility("hidden"))) NpcImplementationProgressTextColorValue : int;

class NpcImplementationProgress {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x90];
    float mDisplayThreshold;
    sead::Vector3f mImplProgressDisplayOffset;
    NpcImplementationProgressImplProgressTypeValue mImplProgressType;
    float mTextAlignRatio;
    float mTextAlignValue;
    NpcImplementationProgressTextColorValue mTextColor;
    float mTextScale;
    bool mIsDisplayImplProgress;
    bool mIsModifyDisplayLabel;
    unsigned char mIsDisplayImplProgressOverride;
    unsigned char mImplProgressTypeOverride;
    unsigned char mImplProgressDisplayOffsetOverride;
    unsigned char mTextScaleOverride;
    unsigned char mTextColorOverride;
    unsigned char mDisplayThresholdOverride;
    unsigned char mIsModifyDisplayLabelOverride;
    unsigned char mReservedbd[0x1];
    unsigned char mTextAlignValueOverride;
    unsigned char mTextAlignRatioOverride;
};

}  // namespace game::npc
