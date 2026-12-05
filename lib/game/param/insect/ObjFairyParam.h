#pragma once

#include "pp/ppParamVisitor.h"

namespace game::insect {

class ObjFairyParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mHeightMaxAdult;
    float mHeightMaxChild;
    float mHeightMinAdult;
    float mHeightMinChild;
    unsigned char mHeightMaxChildOverride;
    unsigned char mHeightMinChildOverride;
    unsigned char mHeightMaxAdultOverride;
    unsigned char mHeightMinAdultOverride;
};

}  // namespace game::insect
