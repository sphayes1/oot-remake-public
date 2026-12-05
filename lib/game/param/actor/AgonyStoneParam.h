#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actor {

class AgonyStoneParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::Vector3f& getBasePosOffset();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x60];
    sead::Vector3f mBasePosOffset;
    unsigned char mReserved6c[0x1];
    unsigned char mBasePosOffsetOverride;
};

}  // namespace game::actor
