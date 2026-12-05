#pragma once

#include "game/player/combatSequenceParameters.h"

namespace game::bsa {

class ActionSeq_RangedAttack {
protected:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
};

class ActionSeq_RangedAttackOrNearAttack : public ActionSeq_RangedAttack {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x154];
    float mNearDistance;
    float mOutDistance;
    float mVerticalMax;
    float mVerticalMin;
    unsigned char mNearDistanceOverride;
    unsigned char mOutDistanceOverride;
    unsigned char mVerticalMaxOverride;
    unsigned char mVerticalMinOverride;
};

}  // namespace game::bsa
