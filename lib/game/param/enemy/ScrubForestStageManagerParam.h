#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class ScrubForestStageManagerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAttackInterval;
    float mAttackStartInterval;
    float mAttackWaitInterval;
    float mEnableAttackDistance;
    int mSelectBestEventModest;
    int mSelectBestEventWeight;
    int mSelectHighEventModest;
    int mSelectHighEventWeight;
    int mSelectLowEventModest;
    int mSelectLowEventWeight;
    int mSelectMiddleOneEventModest;
    int mSelectMiddleOneEventWeight;
    int mSelectMiddleTwoEventModest;
    int mSelectMiddleTwoEventWeight;
    unsigned char mSelectBestEventWeightOverride;
    unsigned char mSelectHighEventWeightOverride;
    unsigned char mSelectMiddleOneEventWeightOverride;
    unsigned char mSelectMiddleTwoEventWeightOverride;
    unsigned char mSelectLowEventWeightOverride;
    unsigned char mAttackIntervalOverride;
    unsigned char mAttackWaitIntervalOverride;
    unsigned char mAttackStartIntervalOverride;
    unsigned char mEnableAttackDistanceOverride;
    unsigned char mSelectBestEventModestOverride;
    unsigned char mSelectHighEventModestOverride;
    unsigned char mSelectMiddleOneEventModestOverride;
    unsigned char mSelectMiddleTwoEventModestOverride;
    unsigned char mSelectLowEventModestOverride;
};

}  // namespace game::enemy
