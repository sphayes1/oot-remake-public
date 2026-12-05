#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class XLinkParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mPropertyTableListRef;
    bool mIsEnabledFollowActor;
    bool mIsSkipUpdateProperty;
    bool mIsXLinkForceCalcOnLOD;
    unsigned char mPropertyTableListRefOverride;
    unsigned char mIsEnabledFollowActorOverride;
    unsigned char mIsXLinkForceCalcOnLODOverride;
    unsigned char mIsSkipUpdatePropertyOverride;
};

}  // namespace engine::component
