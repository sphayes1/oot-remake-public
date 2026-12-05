#pragma once

#include "pp/ppParamVisitor.h"

namespace game::treasurebox {

class TreasureBoxRespawnSettingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getForceNoControlRespawnFlag();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    bool mForceNoControlRespawnFlag;
    unsigned char mForceNoControlRespawnFlagOverride;
};

}  // namespace game::treasurebox
