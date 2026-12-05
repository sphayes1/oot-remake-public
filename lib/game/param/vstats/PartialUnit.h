#pragma once

#include "pp/ppParamVisitor.h"
#include "pp/ppParamVector.h"

namespace game::vstats {

class PartialUnit {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getGameData();
    bool& getIsNegationDefault();
    pp::Vector3i& getAreaMin();
    pp::Vector3i& getAreaMax();
    bool& getIsDefaultOnly();

    unsigned char mReserved00[0x38];
    sead::SafeString mGameData;
    pp::Vector3i mAreaMax;
    pp::Vector3i mAreaMin;
    bool mIsDefaultOnly;
    bool mIsNegationDefault;
    unsigned char mGameDataOverride;
    unsigned char mIsNegationDefaultOverride;
    unsigned char mAreaMinOverride;
    unsigned char mAreaMaxOverride;
    unsigned char mIsDefaultOnlyOverride;
};

}  // namespace game::vstats
