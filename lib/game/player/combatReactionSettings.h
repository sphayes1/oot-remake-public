#pragma once

#include "pp/ppParamVisitor.h"
#include "game/player/combatParameterTypes.h"

namespace game::bsa {

class EventOverrideGuardReactionSetting {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    ReactionKey& getKey();
    GuardType& getGuardType();
    ReactionOverrideCondition& getOverrideCondition();
    bool& getIsOverrideAttackerActionVerb();
    ActionVerb& getOverrideAttackerActionVerb();
    bool& getIsIgnoreAttackerActionSetting();
    bool& getIsOverrideDefenderActionVerb();
    ActionVerb& getOverrideDefenderActionVerb();
    bool& getIsIgnoreDefenderActionSetting();

    unsigned char mReserved00[0x38];
    GuardType mGuardType;
    ReactionKey mKey;
    ActionVerb mOverrideAttackerActionVerb;
    ReactionOverrideCondition mOverrideCondition;
    ActionVerb mOverrideDefenderActionVerb;
    bool mIsIgnoreAttackerActionSetting;
    bool mIsIgnoreDefenderActionSetting;
    bool mIsOverrideAttackerActionVerb;
    bool mIsOverrideDefenderActionVerb;
    unsigned char mKeyOverride;
    unsigned char mGuardTypeOverride;
    unsigned char mOverrideConditionOverride;
    unsigned char mIsOverrideAttackerActionVerbOverride;
    unsigned char mOverrideAttackerActionVerbOverride;
    unsigned char mIsIgnoreAttackerActionSettingOverride;
    unsigned char mIsOverrideDefenderActionVerbOverride;
    unsigned char mOverrideDefenderActionVerbOverride;
    unsigned char mIsIgnoreDefenderActionSettingOverride;
};

}  // namespace game::bsa
