#pragma once

#include "pp/ppParamVisitor.h"

namespace game::perception {

class TerrorFilterTableCell {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsReceive();
};

}  // namespace game::perception
