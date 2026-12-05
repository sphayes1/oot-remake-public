#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

class CollisionReactionSettingParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getSpecifyActiveTypeNum();
};

}  // namespace engine::reaction
