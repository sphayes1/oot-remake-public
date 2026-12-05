#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

class __attribute__((visibility("hidden"))) DropReplaceSettingConditionValue;

class DropReplaceSetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::drop::DropReplaceSettingConditionValue& getCondition();
    sead::SafeString& getTargetActor();
};

}  // namespace game::drop
