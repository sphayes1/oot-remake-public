#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

enum class NpcZoraRutoActTogetherReactionBaseEmotionTypeValue : int;
enum class __attribute__((visibility("hidden"))) NpcZoraRutoActTogetherReactionBaseLookIKTargetValue : int;

class NpcZoraRutoActTogetherReactionBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getSituation();
    sead::SafeString& getLowerASCommand();
    NpcZoraRutoActTogetherReactionBaseLookIKTargetValue& getLookIKTarget();
    NpcZoraRutoActTogetherReactionBaseEmotionTypeValue& getEmotionType();
    bool& getIsLoopPlay();
    bool& getUseExecutedFlag();
    sead::SafeString& getExecutedFlagGameData();

    unsigned char mReserved00[0x40];
    sead::SafeString mExecutedFlagGameData;
    sead::SafeString mLowerASCommand;
    sead::SafeString mSituation;
    NpcZoraRutoActTogetherReactionBaseEmotionTypeValue mEmotionType;
    NpcZoraRutoActTogetherReactionBaseLookIKTargetValue mLookIKTarget;
    bool mIsLoopPlay;
    bool mUseExecutedFlag;
    unsigned char mSituationOverride;
    unsigned char mLowerASCommandOverride;
    unsigned char mLookIKTargetOverride;
    unsigned char mEmotionTypeOverride;
    unsigned char mIsLoopPlayOverride;
    unsigned char mReserved67[0x1];
    unsigned char mUseExecutedFlagOverride;
    unsigned char mExecutedFlagGameDataOverride;
};

}  // namespace game::npc
