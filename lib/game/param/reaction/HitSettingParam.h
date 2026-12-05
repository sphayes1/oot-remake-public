#pragma once

#include "pp/ppParamVisitor.h"

namespace game::reaction {

class HitSettingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    bool mIsEnabled;
    unsigned char mIsEnabledOverride;
    unsigned char mReserved3a[0x6];
    sead::SafeString mHitReactionUserNameEffect;
    sead::SafeString mHitReactionUserNameSound;
    bool mIgnoreGuardResult;
    bool mIsExternalEmitReaction;
    bool mIsFollowAffiliation;
    bool mIsFollowAffiliationNpc;
    bool mIsSupressShootableActorRequest;
    unsigned char mIsExternalEmitReactionOverride;
    unsigned char mIsSupressShootableActorRequestOverride;
    unsigned char mIgnoreGuardResultOverride;
    unsigned char mIsFollowAffiliationOverride;
    unsigned char mHitReactionUserNameEffectOverride;
    unsigned char mHitReactionUserNameSoundOverride;
    unsigned char mIsFollowAffiliationNpcOverride;
};

}  // namespace game::reaction
