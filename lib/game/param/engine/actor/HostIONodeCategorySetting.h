#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::actor {

class HostIONodeCategorySetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBaseProcCategory();
};

}  // namespace engine::actor
