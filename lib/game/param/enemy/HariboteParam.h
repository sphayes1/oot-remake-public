#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class HariboteParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getASCommandName();
};

}  // namespace game::enemy
