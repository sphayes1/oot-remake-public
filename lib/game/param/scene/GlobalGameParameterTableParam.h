#pragma once

#include "pp/ppParamVisitor.h"

namespace game::scene {

class GlobalGameParameterTableParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getGameParameterTableRef();
};

}  // namespace game::scene
