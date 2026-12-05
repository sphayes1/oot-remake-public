#pragma once

#include "pp/ppParamVisitor.h"

namespace game::treasurebox {

class __attribute__((visibility("hidden"))) TreasureBoxParamArchitecturalDesignValue;

class TreasureBoxParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::treasurebox::TreasureBoxParamArchitecturalDesignValue& getArchitecturalDesign();
};

}  // namespace game::treasurebox
