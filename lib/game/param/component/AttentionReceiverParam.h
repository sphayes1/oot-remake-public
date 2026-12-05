#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class AttentionReceiverParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsValidAtReset();
    bool& getIsDoActionUITarget();
    bool& getHasLockOnState();
    bool& getUseAttentionPosAtEachOtherCheck();
    bool& getIsCheckScreen();
    bool& getIsReceivableInLightMode();
    float& getStateKeepTimeStartUpToActive();
    float& getStateKeepTimeToggleWaitToIdle();
    bool& getIsReceiveOnlySpecifiedAction();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x57];
    float mStateKeepTimeStartUpToActive;
    float mStateKeepTimeToggleWaitToIdle;
    bool mHasLockOnState;
    bool mIsCheckScreen;
    bool mIsDoActionUITarget;
    bool mIsReceivableInLightMode;
    bool mIsReceiveOnlySpecifiedAction;
    bool mIsValidAtReset;
    bool mUseAttentionPosAtEachOtherCheck;
    unsigned char mIsValidAtResetOverride;
    unsigned char mIsDoActionUITargetOverride;
    unsigned char mHasLockOnStateOverride;
    unsigned char mUseAttentionPosAtEachOtherCheckOverride;
    unsigned char mIsCheckScreenOverride;
    unsigned char mIsReceivableInLightModeOverride;
    unsigned char mStateKeepTimeStartUpToActiveOverride;
    unsigned char mStateKeepTimeToggleWaitToIdleOverride;
    unsigned char mIsReceiveOnlySpecifiedActionOverride;
};

}  // namespace game::component
