#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionSeq_RangeKeepMove {
protected:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
};

class ActionSeq_RangeKeepMoveWithNearSpAttack : public ActionSeq_RangeKeepMove {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x158];
    float mNearAttackAngle;
    int mNearAttackCheckInterval;
    int mNearAttackCheckRandTime;
    float mNearAttackDist;
    int mNearAttackFirstInterval;
    int mNearAttackFirstIntervalRand;
    float mNearAttackHeightMax;
    float mNearAttackHeightMin;
    int mNearAttackInterval;
    int mNearAttackIntervalRand;
    bool mConsiderWeaponRangeForNearDist;
    unsigned char mNearAttackDistOverride;
    unsigned char mConsiderWeaponRangeForNearDistOverride;
    unsigned char mNearAttackFirstIntervalOverride;
    unsigned char mNearAttackFirstIntervalRandOverride;
    unsigned char mNearAttackIntervalOverride;
    unsigned char mNearAttackIntervalRandOverride;
    unsigned char mNearAttackHeightMinOverride;
    unsigned char mNearAttackHeightMaxOverride;
    unsigned char mNearAttackAngleOverride;
    unsigned char mNearAttackCheckIntervalOverride;
    unsigned char mNearAttackCheckRandTimeOverride;
};

}  // namespace game::bsa
