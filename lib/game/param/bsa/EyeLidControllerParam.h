#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class EyeLidControllerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getOnlyCheckMainActionSlotAttr();

    unsigned char mReserved00[0x70];
    bool mOnlyCheckMainActionSlotAttr;
    unsigned char mReserved71[0x1];
    unsigned char mOnlyCheckMainActionSlotAttrOverride;
};

}  // namespace game::bsa
