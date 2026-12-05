#pragma once

#include "pp/ppParamVisitor.h"
#include "game/player/combatParameterTypes.h"

namespace game::bsa {

class NoReactionActionSettings {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mAttackIdentifier;
    unsigned char mReserved40[0x28];
    ActionVerb mActionVerb;
    unsigned int mAttackIdentifierHash;
    ReactionIntensity mIntensity;
    ActionVerb mOverrideActionVerb;
    ReactionOverrideCondition mOverrideCondition;
    bool mIsUseAllType;
    bool mIsUseNoneReaction;
    unsigned char mActionVerbOverride;
    unsigned char mIsUseAllTypeOverride;
    unsigned char mReserved80[0x1];
    unsigned char mAttackIdentifierOverride;
    unsigned char mAttackIdentifierHashOverride;
    unsigned char mIntensityOverride;
    unsigned char mOverrideConditionOverride;
    unsigned char mIsUseNoneReactionOverride;
    unsigned char mOverrideActionVerbOverride;
};

class OverrideGuardReactionSettings {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    ActionVerb mActionVerb;
    GuardType mGuardType;
    ActionVerb mOverrideAttackerActionVerb;
    ReactionOverrideCondition mOverrideCondition;
    ActionVerb mOverrideDefenderActionVerb;
    bool mIsOverrideAttackerActionVerb;
    bool mIsOverrideDefenderActionVerb;
    unsigned char mActionVerbOverride;
    unsigned char mGuardTypeOverride;
    unsigned char mOverrideConditionOverride;
    unsigned char mIsOverrideAttackerActionVerbOverride;
    unsigned char mOverrideAttackerActionVerbOverride;
    unsigned char mIsOverrideDefenderActionVerbOverride;
    unsigned char mOverrideDefenderActionVerbOverride;
};

}  // namespace game::bsa
