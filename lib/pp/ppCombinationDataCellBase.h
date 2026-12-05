#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

class CombinationDataCellBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

}  // namespace pp
