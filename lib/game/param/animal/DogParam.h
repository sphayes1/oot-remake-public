#pragma once

#include "pp/ppParamVisitor.h"

namespace game::animal {

class DogParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mFollowEventName;
    sead::SafeString mForbidFollowPlayerGameData;
    unsigned long long mGameData_EnableChangeGoBackHome;
    sead::SafeString mIgnoreFollowPlayerGameData;
    unsigned char mGameData_EnableChangeGoBackHomeOverride;
    unsigned char mForbidFollowPlayerGameDataOverride;
    unsigned char mIgnoreFollowPlayerGameDataOverride;
    unsigned char mFollowEventNameOverride;
};

}  // namespace game::animal
