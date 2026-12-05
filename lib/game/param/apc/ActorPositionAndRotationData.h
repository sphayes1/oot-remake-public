#pragma once

#include "pp/ppParamVisitor.h"

namespace game::apc {

class ActorPositionAndRotationData {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::Vector3f& getRotationOffsetDeg();
};

}  // namespace game::apc
