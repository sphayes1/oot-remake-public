#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LocatorContainerParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsUpdateOnPreEntityCalc();
};

}  // namespace phive
