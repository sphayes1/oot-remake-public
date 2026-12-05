#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pouchcontent {

class ChemicalExpandParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mExpandActorElectric;
    sead::SafeString mExpandActorElectricWater;
    sead::SafeString mExpandActorFire;
    sead::SafeString mExpandActorIce;
    sead::SafeString mExpandActorWater;
    float mExpandSize;
    bool mIsExpandElectricWaterBoth;
    unsigned char mExpandSizeOverride;
    unsigned char mExpandActorFireOverride;
    unsigned char mExpandActorElectricOverride;
    unsigned char mExpandActorElectricWaterOverride;
    unsigned char mExpandActorIceOverride;
    unsigned char mExpandActorWaterOverride;
    unsigned char mIsExpandElectricWaterBothOverride;
};

}  // namespace game::pouchcontent
