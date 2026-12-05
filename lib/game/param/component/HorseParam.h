#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) HorseParamASVariationValue : int;
enum class __attribute__((visibility("hidden"))) HorseParamHorsePowerValue : int;
enum class __attribute__((visibility("hidden"))) HorseParamNatureValue : int;
enum class __attribute__((visibility("hidden"))) HorseParamTypeValue : int;

class HorseParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x3];
    HorseParamASVariationValue mASVariation;
    float mDistanceForceMoveToSpWaitTarget;
    float mDistanceNearSpWaitTarget;
    float mDistanceReachedReturnToHome;
    HorseParamHorsePowerValue mHorsePower;
    float mInitFamiliarity;
    float mMaxHighJumpFrames;
    HorseParamNatureValue mNature;
    HorseParamTypeValue mType;
    bool mEnableObstacleSweeper;
    bool mForceWaitWhenChooseIdleBrain;
    bool mIsIgnorePlayerOnEscape;
    bool mIsStable;
    bool mLookAtPlayerOnlyFullFamiliarity;
    bool mUpdateBrainIfDiscoverPlayer;
    unsigned char mNatureOverride;
    unsigned char mASVariationOverride;
    unsigned char mTypeOverride;
    unsigned char mHorsePowerOverride;
    unsigned char mIsIgnorePlayerOnEscapeOverride;
    unsigned char mInitFamiliarityOverride;
    unsigned char mMaxHighJumpFramesOverride;
    unsigned char mDistanceNearSpWaitTargetOverride;
    unsigned char mDistanceForceMoveToSpWaitTargetOverride;
    unsigned char mForceWaitWhenChooseIdleBrainOverride;
    unsigned char mDistanceReachedReturnToHomeOverride;
    unsigned char mLookAtPlayerOnlyFullFamiliarityOverride;
    unsigned char mIsStableOverride;
    unsigned char mUpdateBrainIfDiscoverPlayerOverride;
    unsigned char mEnableObstacleSweeperOverride;
};

}  // namespace game::component
