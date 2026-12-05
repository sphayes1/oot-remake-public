#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::actor {

class ActorParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getGenerateMethod();
};

}  // namespace engine::actor
