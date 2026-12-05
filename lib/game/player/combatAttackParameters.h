#pragma once

#include "game/param/gameCombatValueFields.h"

namespace game::gamebalance {

class AttackIntervalFields : public AttackInterval {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mLongIntervalMax;
    float mLongIntervalMin;
    float mMediumIntervalMax;
    float mMediumIntervalMin;
    float mShortIntervalMax;
    float mShortIntervalMin;
    unsigned char mShortIntervalMinOverride;
    unsigned char mShortIntervalMaxOverride;
    unsigned char mMediumIntervalMinOverride;
    unsigned char mMediumIntervalMaxOverride;
    unsigned char mLongIntervalMinOverride;
    unsigned char mLongIntervalMaxOverride;
};

}  // namespace game::gamebalance
