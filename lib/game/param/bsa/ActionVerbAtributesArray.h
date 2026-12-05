#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionVerbAtributesArrayAttributeFlagValue;

class ActionVerbAtributesArray {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::bsa::ActionVerbAtributesArrayAttributeFlagValue& getAttributeFlag();
};

}  // namespace game::bsa
