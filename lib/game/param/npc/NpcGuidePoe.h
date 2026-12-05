#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class NpcGuidePoe {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    unsigned char mReserved0[56];
    pp::Curve mAlphaCurveCameraToActor;
    unsigned char mReserved58[40];
    float mDistanceGoalAction;
    float mDistanceMaxSpeed;
    float mDistanceMinSpeed;
    float mMaxSpeed;
    float mMinSpeed;
    float mRailToGoalSpeed;
    unsigned char mAlphaCurveCameraToActorOverride;
    unsigned char mMaxSpeedOverride;
    unsigned char mDistanceMaxSpeedOverride;
    unsigned char mMinSpeedOverride;
    unsigned char mDistanceMinSpeedOverride;
    unsigned char mReserved9d[1];
    unsigned char mRailToGoalSpeedOverride;
    unsigned char mDistanceGoalActionOverride;
};

}  // namespace game::npc
