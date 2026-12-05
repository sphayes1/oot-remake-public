#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class OverrideReactVerbSettingKeyActionVerbValue;

class OverrideReactVerbSetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::bsa::OverrideReactVerbSettingKeyActionVerbValue& getKeyActionVerb();
};

}  // namespace game::bsa
