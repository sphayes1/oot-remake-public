#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

class EventPlayEnvSetting {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mNeedWaitStableTraverseJumpDis;
    bool mIsAutoFade;
    bool mIsBeforehandLoadTerrain;
    bool mIsDisableAnmDriven;
    bool mIsDisableAutoDim;
    bool mIsDisableIK;
    bool mIsDisablePreLoad;
    bool mIsEffectEventMode;
    bool mIsFadeInWhenFinish;
    bool mIsFixedTerrainCalcCenter;
    bool mIsHideSameNameAsEventMember;
    bool mIsResidentToDynamicCreatActor;
    bool mIsUseDebugHeap;
    bool mIsUseTerrainCalcCenterInForest;
    bool mIsUseTransAnimation;
    bool mIsWaitStableAroundOnRestore;
    unsigned char mIsAutoFadeOverride;
    unsigned char mIsFadeInWhenFinishOverride;
    unsigned char mIsDisablePreLoadOverride;
    unsigned char mIsUseTransAnimationOverride;
    unsigned char mIsDisableAnmDrivenOverride;
    unsigned char mIsDisableIKOverride;
    unsigned char mIsHideSameNameAsEventMemberOverride;
    unsigned char mIsEffectEventModeOverride;
    unsigned char mIsDisableAutoDimOverride;
    unsigned char mIsWaitStableAroundOnRestoreOverride;
    unsigned char mNeedWaitStableTraverseJumpDisOverride;
    unsigned char mIsFixedTerrainCalcCenterOverride;
    unsigned char mIsBeforehandLoadTerrainOverride;
    unsigned char mIsUseTerrainCalcCenterInForestOverride;
    unsigned char mIsResidentToDynamicCreatActorOverride;
    unsigned char mIsUseDebugHeapOverride;
};

}  // namespace engine::event
