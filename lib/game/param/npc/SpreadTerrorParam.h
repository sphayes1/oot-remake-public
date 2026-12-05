#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class SpreadTerrorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x40];
    float mEffectiveRange;
    bool mIsSpreadTerror;
    unsigned char mIsSpreadTerrorOverride;
    unsigned char mReserved46[0x1];
    unsigned char mEffectiveRangeOverride;
};

}  // namespace game::npc
