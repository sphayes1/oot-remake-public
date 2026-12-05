#pragma once

#include "pp/ppParamVisitor.h"

namespace game {

class AdjacentRoomsInfoUnit {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getFrom();

    unsigned char mReserved00[0x60];
    int mFrom;
    unsigned char mFromOverride;
};

}  // namespace game
