#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class NpcMusician {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mIsPlayingGameData;
    sead::SafeString mIsPlayingSoundYourselfGameData;
    sead::SafeString mMusicASCommand;
    sead::SafeString mPlayMusicConditionArrivalAS;
    sead::SafeString mRestASCommand;
    sead::SafeString mSLinkKeyName;
    sead::SafeString mSLinkKeyWhenPlaySoundYourself;
    sead::SafeString mSyncGroupName;
    float mRestTime;
    float mStopMusicEndDistance;
    float mStopMusicStartDistance;
    bool mIsStopMusicConditionRange;
    bool mIsSyncBGM;
    bool mIsSyncSound;
    bool mUseASTriggerEventSyncSound;
    bool mUseFingerASCommand;
    bool mUsePlaySoundYourself;
    bool mUseRestASCommand;
    bool mUseTurnWhenEnter;
    unsigned char mMusicASCommandOverride;
    unsigned char mUseFingerASCommandOverride;
    unsigned char mUseTurnWhenEnterOverride;
    unsigned char mIsPlayingGameDataOverride;
    unsigned char mIsSyncSoundOverride;
    unsigned char mSLinkKeyNameOverride;
    unsigned char mIsSyncBGMOverride;
    unsigned char mSyncGroupNameOverride;
    unsigned char mUseASTriggerEventSyncSoundOverride;
    unsigned char mRestTimeOverride;
    unsigned char mUseRestASCommandOverride;
    unsigned char mRestASCommandOverride;
    unsigned char mIsStopMusicConditionRangeOverride;
    unsigned char mStopMusicStartDistanceOverride;
    unsigned char mStopMusicEndDistanceOverride;
    unsigned char mPlayMusicConditionArrivalASOverride;
    unsigned char mUsePlaySoundYourselfOverride;
    unsigned char mSLinkKeyWhenPlaySoundYourselfOverride;
    unsigned char mIsPlayingSoundYourselfGameDataOverride;
};

}  // namespace game::npc
