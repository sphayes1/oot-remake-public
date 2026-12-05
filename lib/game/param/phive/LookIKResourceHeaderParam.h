#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LookIKResourceHeaderParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getCorrectionDuringDeactivating();
};

}  // namespace phive
