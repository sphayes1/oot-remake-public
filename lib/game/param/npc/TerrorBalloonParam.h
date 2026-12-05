#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class TerrorBalloonParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[56];
    bool mIsEnable;
    bool mIsNoClearTerrorBalloon;
    unsigned char mIsEnableOverride;
    unsigned char mIsNoClearTerrorBalloonOverride;
};

}  // namespace game::npc
