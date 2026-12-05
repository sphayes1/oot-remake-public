#pragma once

#include "pp/ppParamVisitor.h"

namespace game::reaction {

enum class __attribute__((visibility("hidden"))) HitReactionConditionParamHitReactionTypeValue : int;

class HitReactionConditionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnabledReaction();
    game::reaction::HitReactionConditionParamHitReactionTypeValue& getHitReactionType();
    sead::SafeString& getHitReactionUserEffect();
    sead::SafeString& getHitReactionUserEffectName();
    sead::SafeString& getHitReactionUserSoundName();
    sead::SafeString& getAttackerIdentifier();
    unsigned int& getAttackerIdentifierHash();
    bool& getIsMatchOrDamageFlags();
    bool& getIsMatchOrDamageTypes();
    bool& getIsMatchOrDamageAttrs();
    bool& getIsMatchOrDamageElements();
    bool& getIsMatchOrBadCodition();
    bool& getIsMatchOrSourceAffiliation();
    bool& getIsMatchOrTargetAffiliation();

    unsigned char mReserved00[0x38];
    sead::SafeString mAttackerIdentifier;
    unsigned char mReserved40[0x188];
    sead::SafeString mHitReactionUserEffect;
    sead::SafeString mHitReactionUserEffectName;
    sead::SafeString mHitReactionUserSoundName;
    unsigned char mReserved1e0[0x60];
    unsigned int mAttackerIdentifierHash;
    HitReactionConditionParamHitReactionTypeValue mHitReactionType;
    bool mIsEnabledReaction;
    bool mIsMatchOrBadCodition;
    bool mIsMatchOrDamageAttrs;
    bool mIsMatchOrDamageElements;
    bool mIsMatchOrDamageFlags;
    bool mIsMatchOrDamageTypes;
    bool mIsMatchOrSourceAffiliation;
    bool mIsMatchOrTargetAffiliation;
    unsigned char mIsEnabledReactionOverride;
    unsigned char mHitReactionTypeOverride;
    unsigned char mHitReactionUserEffectOverride;
    unsigned char mHitReactionUserEffectNameOverride;
    unsigned char mHitReactionUserSoundNameOverride;
    unsigned char mAttackerIdentifierOverride;
    unsigned char mAttackerIdentifierHashOverride;
    unsigned char mIsMatchOrDamageFlagsOverride;
    unsigned char mReserved258[0x1];
    unsigned char mIsMatchOrDamageTypesOverride;
    unsigned char mReserved25a[0x1];
    unsigned char mIsMatchOrDamageAttrsOverride;
    unsigned char mReserved25c[0x1];
    unsigned char mIsMatchOrDamageElementsOverride;
    unsigned char mReserved25e[0x1];
    unsigned char mIsMatchOrBadCoditionOverride;
    unsigned char mReserved260[0x1];
    unsigned char mIsMatchOrSourceAffiliationOverride;
    unsigned char mReserved262[0x1];
    unsigned char mIsMatchOrTargetAffiliationOverride;
};

}  // namespace game::reaction
