#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class ColorCorrectionParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getEnable();
};

}  // namespace agl
