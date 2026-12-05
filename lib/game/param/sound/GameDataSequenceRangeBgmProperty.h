#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class GameDataSequenceRangeBgmProperty {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    unsigned int& getPropertyNameHash();

    unsigned char mReserved00[0x40];
    unsigned int mPropertyNameHash;
    unsigned char mReserved44[0x1];
    unsigned char mPropertyNameHashOverride;
};

}  // namespace game::sound
