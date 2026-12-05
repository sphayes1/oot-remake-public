#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class Kakashi_AxisParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getRotSpeed();
    float& getLimitRot();

    unsigned char mReserved00[0x38];
    float mLimitRot;
    float mRotSpeed;
    unsigned char mRotSpeedOverride;
    unsigned char mLimitRotOverride;
};

}  // namespace game::npc
