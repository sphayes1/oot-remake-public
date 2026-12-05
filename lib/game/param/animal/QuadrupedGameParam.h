#pragma once

#include "pp/ppParamVisitor.h"

namespace game::animal {

enum class __attribute__((visibility("hidden"))) QuadrupedGameParamAfterEscapeForceEndStateValue : int;
enum class __attribute__((visibility("hidden"))) QuadrupedGameParamDefaultBrainVerbValue : int;

class QuadrupedGameParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    QuadrupedGameParamAfterEscapeForceEndStateValue mAfterEscapeForceEndState;
    float mASPlayRateAttackGear1;
    float mASPlayRateEscapeGear1;
    float mASPlayRateEscapeGear2;
    float mASPlayRateNormalGear1;
    float mASPlayRateNormalGear2;
    float mASPlayRateRiddenGear1;
    float mASPlayRateRiddenGear2;
    float mAwnRangeScaleWhenAttention;
    QuadrupedGameParamDefaultBrainVerbValue mDefaultBrainVerb;
    float mInterruptLightChemicalCount;
    float mNMCharacterScaleForMoveToPlayer;
    bool mEnableMiasmaDamage;
    bool mIsEnableEscapeForceEndTime;
    bool mIsOffRespawnFlag;
    unsigned char mDefaultBrainVerbOverride;
    unsigned char mIsEnableEscapeForceEndTimeOverride;
    unsigned char mAfterEscapeForceEndStateOverride;
    unsigned char mASPlayRateNormalGear1Override;
    unsigned char mASPlayRateNormalGear2Override;
    unsigned char mASPlayRateRiddenGear1Override;
    unsigned char mASPlayRateRiddenGear2Override;
    unsigned char mASPlayRateEscapeGear1Override;
    unsigned char mASPlayRateEscapeGear2Override;
    unsigned char mASPlayRateAttackGear1Override;
    unsigned char mEnableMiasmaDamageOverride;
    unsigned char mInterruptLightChemicalCountOverride;
    unsigned char mAwnRangeScaleWhenAttentionOverride;
    unsigned char mIsOffRespawnFlagOverride;
    unsigned char mNMCharacterScaleForMoveToPlayerOverride;
};

}  // namespace game::animal
