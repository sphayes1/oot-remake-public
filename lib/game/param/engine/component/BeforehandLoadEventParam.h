#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class BeforehandLoadEventParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBlackboardTableRef();
};

}  // namespace engine::component
