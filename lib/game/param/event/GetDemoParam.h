#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class GetDemoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::Vector3f& getOffsetPosChild();
    sead::Vector3f& getOffsetPosAdult();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::Vector3f mOffsetPosAdult;
    sead::Vector3f mOffsetPosChild;
    unsigned char mOffsetPosChildOverride;
    unsigned char mOffsetPosAdultOverride;
};

}  // namespace game::event
