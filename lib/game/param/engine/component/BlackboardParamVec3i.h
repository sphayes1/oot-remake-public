#pragma once

#include "pp/ppParamVisitor.h"
#include "pp/ppParamVector.h"

namespace engine::component {

class BlackboardParamVec3i {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Vector3i& getInitVal();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    unsigned char mReserved0[72];
    pp::Vector3i mInitVal;
    unsigned char mInitValOverride;
};

}  // namespace engine::component
