#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class BlackboardParamVec3f {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::Vector3f& getInitVal();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::Vector3f mInitVal;
    unsigned char mInitValOverride;
};

}  // namespace engine::component
