#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

enum class __attribute__((visibility("hidden"))) TraverseSettingTraversePosSetTypeValue : int;

class TraverseSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x68];
    float mAdditionalTraverseIntervalDis;
    float mAdditionalTraverseIntervalFrame;
    float mAdditionalTraverseLoadFrame;
    float mDisableAdditionalTraverseFrame;
    sead::Vector3f mManualTraversePos;
    float mTraverseLimitDispDis;
    TraverseSettingTraversePosSetTypeValue mTraversePosSetType;
    bool mIsEnableAdditionalTraverse;
    bool mIsLockTraversePos;
    bool mIsNotSetTraversePosOnReturned;
    bool mIsSetTraverseInnerCut;
    bool mIsSetTraverseOutCut;
    bool mIsSetTraversePosOnEventStart;
    unsigned char mIsSetTraversePosOnEventStartOverride;
    unsigned char mTraversePosSetTypeOverride;
    unsigned char mManualTraversePosOverride;
    unsigned char mIsLockTraversePosOverride;
    unsigned char mIsNotSetTraversePosOnReturnedOverride;
    unsigned char mTraverseLimitDispDisOverride;
    unsigned char mIsEnableAdditionalTraverseOverride;
    unsigned char mAdditionalTraverseIntervalFrameOverride;
    unsigned char mAdditionalTraverseIntervalDisOverride;
    unsigned char mAdditionalTraverseLoadFrameOverride;
    unsigned char mDisableAdditionalTraverseFrameOverride;
    unsigned char mIsSetTraverseOutCutOverride;
    unsigned char mReserved9e[0x1];
    unsigned char mIsSetTraverseInnerCutOverride;
};

}  // namespace engine::event
