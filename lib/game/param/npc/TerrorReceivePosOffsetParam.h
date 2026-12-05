#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class TerrorReceivePosOffsetParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getOffset();
};

}  // namespace game::npc
