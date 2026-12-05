#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

enum class SecurityGuardAlertModeParamTerrorEmitTypeWhenDownValue : int;
enum class __attribute__((visibility("hidden"))) SecurityGuardAlertModeParamCustomLOSBaseXValue : int;

class SecurityGuardAlertModeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x68];
    sead::SafeString mCustomLOSBaseBoneName;
    sead::SafeString mDiscoverASCommand;
    sead::SafeString mFoundPlayerWhenSmallHitGDName;
    unsigned char mReserved80[0x30];
    sead::SafeString mTurnASCommandWhenBeforeDiscover;
    float mASRateWhenBeforeDiscover;
    float mCheckActionContinueTime;
    float mCheckActionContinueTimeRatio;
    SecurityGuardAlertModeParamCustomLOSBaseXValue mCustomLOSBaseX;
    SecurityGuardAlertModeParamCustomLOSBaseXValue mCustomLOSBaseY;
    SecurityGuardAlertModeParamCustomLOSBaseXValue mCustomLOSBaseZ;
    sead::Vector3f mCustomLOSBoneOffset;
    float mDownTime;
    float mReactionHearingLevel;
    int mReceiveDamageCountThreshold;
    float mTerrorEmitLevelWhenDown;
    float mTerrorEmitRadiusWhenDown;
    SecurityGuardAlertModeParamTerrorEmitTypeWhenDownValue mTerrorEmitTypeWhenDown;
    float mTurnAroundWaitTime;
    bool mIsCustomLockOnWhenReceiveTerror;
    bool mIsDown;
    bool mIsFindPlayerImmediate;
    bool mIsMoveToTargetWhenAlerted;
    bool mIsTurnAroundRegularly;
    bool mUseCustomLOS;
    bool mUseTurnWhenBeforeDiscover;
    unsigned char mReservedff[0x1];
    unsigned char mUseTurnWhenBeforeDiscoverOverride;
    unsigned char mTurnASCommandWhenBeforeDiscoverOverride;
    unsigned char mASRateWhenBeforeDiscoverOverride;
    unsigned char mDiscoverASCommandOverride;
    unsigned char mIsMoveToTargetWhenAlertedOverride;
    unsigned char mReactionHearingLevelOverride;
    unsigned char mIsDownOverride;
    unsigned char mDownTimeOverride;
    unsigned char mTerrorEmitTypeWhenDownOverride;
    unsigned char mTerrorEmitLevelWhenDownOverride;
    unsigned char mTerrorEmitRadiusWhenDownOverride;
    unsigned char mReserved10b[0x5];
    unsigned char mIsTurnAroundRegularlyOverride;
    unsigned char mReserved111[0x1];
    unsigned char mTurnAroundWaitTimeOverride;
    unsigned char mIsFindPlayerImmediateOverride;
    unsigned char mUseCustomLOSOverride;
    unsigned char mReserved115[0x1];
    unsigned char mCustomLOSBaseBoneNameOverride;
    unsigned char mCustomLOSBoneOffsetOverride;
    unsigned char mCustomLOSBaseXOverride;
    unsigned char mCustomLOSBaseYOverride;
    unsigned char mCustomLOSBaseZOverride;
    unsigned char mCheckActionContinueTimeOverride;
    unsigned char mCheckActionContinueTimeRatioOverride;
    unsigned char mReceiveDamageCountThresholdOverride;
    unsigned char mIsCustomLockOnWhenReceiveTerrorOverride;
    unsigned char mFoundPlayerWhenSmallHitGDNameOverride;
};

}  // namespace game::npc
