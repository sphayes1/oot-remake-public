#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class FilterHitParamBase {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsUseCustomFilterFunc();
};

}  // namespace game::pa
