#pragma once

#include "pp/ppParamVisitor.h"

namespace game::navi {

enum class NaviBalloonMessageParamEmotionTypeValue : int;
enum class __attribute__((visibility("hidden"))) NaviBalloonMessageParamDelayTimeValue : int;
enum class __attribute__((visibility("hidden"))) NaviBalloonMessageParamDestructionTimeValue : int;
enum class __attribute__((visibility("hidden"))) NaviBalloonMessageParamDisplayProportionValue : int;
enum class __attribute__((visibility("hidden"))) NaviBalloonMessageParamDisplayTimeValue : int;
enum class __attribute__((visibility("hidden"))) NaviBalloonMessageParamLookTargetValue : int;
enum class __attribute__((visibility("hidden"))) NaviBalloonMessageParamLookTimeValue : int;

class NaviBalloonMessageParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x90];
    sead::SafeString mName;
    NaviBalloonMessageParamDelayTimeValue mDelayTime;
    NaviBalloonMessageParamDestructionTimeValue mDestructionTime;
    NaviBalloonMessageParamDisplayProportionValue mDisplayProportion;
    NaviBalloonMessageParamDisplayTimeValue mDisplayTime;
    int mEmotionFrame;
    NaviBalloonMessageParamEmotionTypeValue mEmotionType;
    NaviBalloonMessageParamLookTargetValue mLookTarget;
    sead::Vector3f mLookTargetWorldPos;
    NaviBalloonMessageParamLookTimeValue mLookTime;
    int mPriority;
    bool mGameDataResetOnPlayerLifeMax;
    bool mIsCancelAtEnemyAttention;
    bool mIsCancelAtObjectAttention;
    bool mIsCheckConditionsBeforeDisplay;
    bool mIsDisplayDuringAttention;
    bool mIsEmotionChange;
    bool mIsIgnoreInterval;
    bool mIsNotRequestInCombat;
    bool mIsSetReadFlagIfDestruction;
    bool mIsSetReadFlagIfNoRequest;
    bool mIsSpeakSeriousSituation;
    unsigned char mNameOverride;
    unsigned char mReservedd4[0x1];
    unsigned char mDelayTimeOverride;
    unsigned char mDisplayTimeOverride;
    unsigned char mDisplayProportionOverride;
    unsigned char mDestructionTimeOverride;
    unsigned char mIsSetReadFlagIfDestructionOverride;
    unsigned char mLookTimeOverride;
    unsigned char mLookTargetOverride;
    unsigned char mLookTargetWorldPosOverride;
    unsigned char mIsEmotionChangeOverride;
    unsigned char mEmotionTypeOverride;
    unsigned char mEmotionFrameOverride;
    unsigned char mIsSpeakSeriousSituationOverride;
    unsigned char mIsDisplayDuringAttentionOverride;
    unsigned char mIsCancelAtObjectAttentionOverride;
    unsigned char mIsCancelAtEnemyAttentionOverride;
    unsigned char mIsIgnoreIntervalOverride;
    unsigned char mIsNotRequestInCombatOverride;
    unsigned char mIsSetReadFlagIfNoRequestOverride;
    unsigned char mIsCheckConditionsBeforeDisplayOverride;
    unsigned char mReservede8[0x2];
    unsigned char mPriorityOverride;
    unsigned char mGameDataResetOnPlayerLifeMaxOverride;
};

}  // namespace game::navi
