#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class GoronCityEmissionProp {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mBrightAS;
    sead::SafeString mBrihtGameData;
    sead::SafeString mDarkAS;
    unsigned char mBrightASOverride;
    unsigned char mDarkASOverride;
    unsigned char mBrihtGameDataOverride;
};

}  // namespace game::object
