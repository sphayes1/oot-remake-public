#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class RedIce {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getMeltFrame();
    float& getMeltDelayFrame();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mMeltDelayFrame;
    float mMeltFrame;
    unsigned char mMeltFrameOverride;
    unsigned char mMeltDelayFrameOverride;
};

}  // namespace game::object
