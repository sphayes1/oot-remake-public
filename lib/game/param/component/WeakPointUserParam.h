#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class WeakPointUserParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getRequestIfAllWeakPointAreDead();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x70];
    bool mRequestIfAllWeakPointAreDead;
    unsigned char mReserved71[0x1];
    unsigned char mRequestIfAllWeakPointAreDeadOverride;
};

}  // namespace game::component
