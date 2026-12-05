#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class DungeonDoorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mCloseAS_MoveToPlusZ;
    sead::SafeString mMinusAS_MoveToPlusZ;
    sead::SafeString mOpenAS_MoveToMinusZ;
    sead::SafeString mOpenAS_MoveToMinusZ_WithChain;
    sead::SafeString mOpenAS_MoveToPlusZ;
    sead::SafeString mOpenAS_MoveToPlusZ_WithChain;
    float mFrontOffset_Adult;
    float mFrontOffset_Child;
    float mKeyFrontDistance;
    float mSideTargetLimit;
    float mVatFrame;
    bool mIsKeepOpen;
    bool mIsNoHitWhenOpenAnim;
    bool mIsUseChainAS;
    unsigned char mIsKeepOpenOverride;
    unsigned char mFrontOffset_ChildOverride;
    unsigned char mFrontOffset_AdultOverride;
    unsigned char mSideTargetLimitOverride;
    unsigned char mKeyFrontDistanceOverride;
    unsigned char mIsNoHitWhenOpenAnimOverride;
    unsigned char mOpenAS_MoveToPlusZOverride;
    unsigned char mOpenAS_MoveToMinusZOverride;
    unsigned char mCloseAS_MoveToPlusZOverride;
    unsigned char mMinusAS_MoveToPlusZOverride;
    unsigned char mIsUseChainASOverride;
    unsigned char mOpenAS_MoveToPlusZ_WithChainOverride;
    unsigned char mOpenAS_MoveToMinusZ_WithChainOverride;
    unsigned char mVatFrameOverride;
};

}  // namespace game::object
