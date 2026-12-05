#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pouchcontent {

enum class CureParamEffectTypeValue : int;

class CureParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getHitPointRecover();
    int& getMPRecover();
    bool& getIsUsable();
    CureParamEffectTypeValue& getEffectType();
    int& getEffectLevel();
    int& getEffectiveTime();

    unsigned char mReserved00[0x38];
    int mEffectiveTime;
    int mEffectLevel;
    CureParamEffectTypeValue mEffectType;
    int mHitPointRecover;
    int mMPRecover;
    bool mIsUsable;
    unsigned char mHitPointRecoverOverride;
    unsigned char mMPRecoverOverride;
    unsigned char mIsUsableOverride;
    unsigned char mEffectTypeOverride;
    unsigned char mEffectLevelOverride;
    unsigned char mEffectiveTimeOverride;
};

}  // namespace game::pouchcontent
