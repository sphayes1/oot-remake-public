#pragma once

#include "pp/ppParamVisitor.h"
#include "game/player/combatParameterTypes.h"

namespace game::bsa {

class EventOverrideReactionSetting {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    ReactionKey& getKey();
    bool& getIsUseAllType();
    sead::SafeString& getAttackIdentifier();
    unsigned int& getAttackIdentifierHash();
    ReactionIntensity& getIntensity();
    ReactionOverrideCondition& getOverrideCondition();
    bool& getOnlyInAir();
    bool& getIsUseNoneReaction();
    bool& getIsIgnoreActionSetting();
    ActionVerb& getOverrideActionVerb();

    unsigned char mReserved00[0x38];
    sead::SafeString mAttackIdentifier;
    unsigned char mReserved40[0x28];
    unsigned int mAttackIdentifierHash;
    ReactionIntensity mIntensity;
    ReactionKey mKey;
    ActionVerb mOverrideActionVerb;
    ReactionOverrideCondition mOverrideCondition;
    bool mIsIgnoreActionSetting;
    bool mIsUseAllType;
    bool mIsUseNoneReaction;
    bool mOnlyInAir;
    unsigned char mKeyOverride;
    unsigned char mIsUseAllTypeOverride;
    unsigned char mReserved82[0x1];
    unsigned char mAttackIdentifierOverride;
    unsigned char mAttackIdentifierHashOverride;
    unsigned char mIntensityOverride;
    unsigned char mOverrideConditionOverride;
    unsigned char mOnlyInAirOverride;
    unsigned char mIsUseNoneReactionOverride;
    unsigned char mIsIgnoreActionSettingOverride;
    unsigned char mOverrideActionVerbOverride;
};

}  // namespace game::bsa
