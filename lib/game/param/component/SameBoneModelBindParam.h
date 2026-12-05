#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class SameBoneModelBindParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsWorldMtxBind();
};

}  // namespace game::component
