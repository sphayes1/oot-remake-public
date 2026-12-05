#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckRideHorse {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsRide();
    bool& getIsIgnoreMovableBox();

    unsigned char mReserved00[0x38];
    bool mIsIgnoreMovableBox;
    bool mIsRide;
    unsigned char mIsRideOverride;
    unsigned char mIsIgnoreMovableBoxOverride;
};

}  // namespace game::attention
