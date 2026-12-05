#pragma once

#include "pp/ppParamVisitor.h"

namespace game::autoplace {

class PlaceObj {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mActorParamPath;
    sead::SafeString mPrefabName;
    sead::SafeString mPrefabPath;
    float mPlaceRadius;
    unsigned char mActorParamPathOverride;
    unsigned char mPrefabPathOverride;
    unsigned char mPrefabNameOverride;
    unsigned char mPlaceRadiusOverride;
};

}  // namespace game::autoplace
