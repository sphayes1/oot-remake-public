#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class AbsorptionTableCell {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getValueKey();
};

}  // namespace game::sound
