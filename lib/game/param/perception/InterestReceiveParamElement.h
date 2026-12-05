#pragma once

#include "pp/ppParamVisitor.h"

namespace game::perception {

enum class InterestReceiveParamElementEmotionTypeValue : int;
enum class __attribute__((visibility("hidden"))) InterestReceiveParamElementInterestTypeValue : int;

class InterestReceiveParamElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::perception::InterestReceiveParamElementInterestTypeValue& getInterestType();
    float& getDistanceLimit();
    bool& getDistanceLimitAdjustToNearPlayer();
    bool& getIsUseForFever();
    bool& getOverrideBallon();
    bool& getIsPlayAS();
    sead::SafeString& getASCommand();
    float& getPlayTime();
    bool& getCheckPlayerDistance();
    float& getPlayerDistance();
    bool& getPlayerDistAdjustToNearPlayer();
    bool& getIsStopByTarget();
    float& getStopByTime();
    bool& getEnableRandomAddStopByTime();
    float& getRandomAddStopByTime();
    int& getStopByProbability();
    sead::SafeString& getExcludeConditionGdName();
    bool& getExcludeConditionWhenChase();
    bool& getIsCheckInFront();
    float& getAngleThresholdInFront();
    bool& getUseEmotionType();
    game::perception::InterestReceiveParamElementEmotionTypeValue& getEmotionType();

    unsigned char mReserved00[0x38];
    sead::SafeString mASCommand;
    sead::SafeString mExcludeConditionGdName;
    float mAngleThresholdInFront;
    float mDistanceLimit;
    InterestReceiveParamElementEmotionTypeValue mEmotionType;
    InterestReceiveParamElementInterestTypeValue mInterestType;
    float mPlayerDistance;
    float mPlayTime;
    float mRandomAddStopByTime;
    int mStopByProbability;
    float mStopByTime;
    bool mCheckPlayerDistance;
    bool mDistanceLimitAdjustToNearPlayer;
    bool mEnableRandomAddStopByTime;
    bool mExcludeConditionWhenChase;
    bool mIsCheckInFront;
    bool mIsPlayAS;
    bool mIsStopByTarget;
    bool mIsUseForFever;
    bool mOverrideBallon;
    bool mPlayerDistAdjustToNearPlayer;
    bool mUseEmotionType;
    unsigned char mInterestTypeOverride;
    unsigned char mDistanceLimitOverride;
    unsigned char mDistanceLimitAdjustToNearPlayerOverride;
    unsigned char mIsUseForFeverOverride;
    unsigned char mOverrideBallonOverride;
    unsigned char mIsPlayASOverride;
    unsigned char mASCommandOverride;
    unsigned char mPlayTimeOverride;
    unsigned char mCheckPlayerDistanceOverride;
    unsigned char mPlayerDistanceOverride;
    unsigned char mPlayerDistAdjustToNearPlayerOverride;
    unsigned char mIsStopByTargetOverride;
    unsigned char mStopByTimeOverride;
    unsigned char mEnableRandomAddStopByTimeOverride;
    unsigned char mRandomAddStopByTimeOverride;
    unsigned char mStopByProbabilityOverride;
    unsigned char mExcludeConditionGdNameOverride;
    unsigned char mExcludeConditionWhenChaseOverride;
    unsigned char mIsCheckInFrontOverride;
    unsigned char mAngleThresholdInFrontOverride;
    unsigned char mUseEmotionTypeOverride;
    unsigned char mEmotionTypeOverride;
};

}  // namespace game::perception
