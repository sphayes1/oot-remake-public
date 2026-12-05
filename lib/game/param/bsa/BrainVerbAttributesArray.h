#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class BrainVerbAttributesArrayAttributeFlagValue;

class BrainVerbAttributesArray {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::bsa::BrainVerbAttributesArrayAttributeFlagValue& getAttributeFlag();
};

}  // namespace game::bsa
