#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actor {

class __attribute__((visibility("hidden"))) TwistedCorridorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getInterpFrame();

    unsigned char mReserved00[0x38];
    float mInterpFrame;
    unsigned char mInterpFrameOverride;
};

}  // namespace game::actor
