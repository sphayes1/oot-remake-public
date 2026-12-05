#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) PersonalityParamPersonalityValue : int;
enum class __attribute__((visibility("hidden"))) PersonalityParamRaceValue : int;
enum class __attribute__((visibility("hidden"))) PersonalityParamReactionDelayTypeValue : int;
enum class __attribute__((visibility("hidden"))) PersonalityParamSexAgeValue : int;

class PersonalityParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x17];
    PersonalityParamPersonalityValue mPersonality;
    PersonalityParamRaceValue mRace;
    PersonalityParamReactionDelayTypeValue mReactionDelayType;
    PersonalityParamSexAgeValue mSexAge;
    bool mDisableFacePartialWhenReset;
    bool mIsSoldier;
    unsigned char mRaceOverride;
    unsigned char mSexAgeOverride;
    unsigned char mPersonalityOverride;
    unsigned char mIsSoldierOverride;
    unsigned char mReserved6e[0x2];
    unsigned char mReactionDelayTypeOverride;
    unsigned char mDisableFacePartialWhenResetOverride;
};

}  // namespace game::component
