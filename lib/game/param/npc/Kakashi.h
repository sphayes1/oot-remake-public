#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class Kakashi {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getNearDistanceResetBalloon();
    float& getFarDistanceResetBalloon();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[64];
    float mFarDistanceResetBalloon;
    float mNearDistanceResetBalloon;
    unsigned char mReserved48[1];
    unsigned char mNearDistanceResetBalloonOverride;
    unsigned char mFarDistanceResetBalloonOverride;
};

}  // namespace game::npc
