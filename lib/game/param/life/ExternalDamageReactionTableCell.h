#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class ExternalDamageReactionTableCellActionVerbValue;

class ExternalDamageReactionTableCell {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::life::ExternalDamageReactionTableCellActionVerbValue& getActionVerb();
};

}  // namespace game::life
