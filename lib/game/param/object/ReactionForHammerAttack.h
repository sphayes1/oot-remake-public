#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class ReactionForHammerAttack {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsHammerThrough();
    bool& getIsHammerReflect();

    unsigned char mReserved00[0x38];
    bool mIsHammerReflect;
    bool mIsHammerThrough;
    unsigned char mIsHammerThroughOverride;
    unsigned char mIsHammerReflectOverride;
};

}  // namespace game::object
