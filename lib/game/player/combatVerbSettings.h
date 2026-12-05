#pragma once

#include "game/player/combatParameterTypes.h"
#include "game/param/gameCombatValueFields.h"

namespace game::bsa {

class ActionVerbContainerFields : public ActionVerbContainer {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x88];
    float mAddWeightOnNotPicked;
    int mChainPermissionNum;
    float mRandomWeight;
    bool mIsFirstPick;
    bool mIsNoChain;
    unsigned char mRandomWeightOverride;
    unsigned char mAddWeightOnNotPickedOverride;
    unsigned char mIsNoChainOverride;
    unsigned char mChainPermissionNumOverride;
    unsigned char mIsFirstPickOverride;
};

class OverrideReactVerbBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mAttackIdentifier;
    unsigned char mReserved40[0x28];
    unsigned int mAttackIdentifierHash;
    ActionVerb mOverrideActionVerb;
    bool mIsUseNoneReaction;
    bool mOnlyInAir;
    unsigned char mReserved72[0x1];
    unsigned char mOnlyInAirOverride;
    unsigned char mAttackIdentifierOverride;
    unsigned char mAttackIdentifierHashOverride;
    unsigned char mIsUseNoneReactionOverride;
    unsigned char mOverrideActionVerbOverride;
};

}  // namespace game::bsa
