#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class BongoBongoAttackListElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    int mLife;
    bool mAttackPunch;
    bool mClap;
    bool mCrush;
    bool mNigiNigi;
    bool mSwipe;
    unsigned char mLifeOverride;
    unsigned char mAttackPunchOverride;
    unsigned char mCrushOverride;
    unsigned char mSwipeOverride;
    unsigned char mNigiNigiOverride;
    unsigned char mClapOverride;
};

}  // namespace game::enemy
