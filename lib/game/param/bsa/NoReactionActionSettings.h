#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class NoReactionActionSettingsActionVerbValue;
class NoReactionActionSettingsIntensityValue;
class NoReactionActionSettingsOverrideConditionValue;

class NoReactionActionSettings {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::bsa::NoReactionActionSettingsActionVerbValue& getActionVerb();
    bool& getIsUseAllType();
    sead::SafeString& getAttackIdentifier();
    unsigned int& getAttackIdentifierHash();
    game::bsa::NoReactionActionSettingsIntensityValue& getIntensity();
    game::bsa::NoReactionActionSettingsOverrideConditionValue& getOverrideCondition();
    bool& getIsUseNoneReaction();
    game::bsa::NoReactionActionSettingsActionVerbValue& getOverrideActionVerb();
};

}  // namespace game::bsa
