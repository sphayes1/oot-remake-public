#pragma once

#include "pp/ppParamVisitor.h"

namespace game::foliage {

class ResMoss {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getDisableWind();
    bool& getDisableGatherContact();
    bool& getDisableDuplicate();

    unsigned char mReserved00[0x60];
    bool mDisableDuplicate;
    bool mDisableGatherContact;
    bool mDisableWind;
    unsigned char mDisableWindOverride;
    unsigned char mDisableGatherContactOverride;
    unsigned char mDisableDuplicateOverride;
};

}  // namespace game::foliage
