#pragma once

#include "pp/ppParamVisitor.h"

namespace game::fish {

class FishSituationParamTerritory {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getCustomTerritoryKeyStr();
    float& getTerritoryRadius();
    float& getAnchorTerritoryRadius();

    unsigned char mReserved00[0x38];
    sead::SafeString mCustomTerritoryKeyStr;
    float mAnchorTerritoryRadius;
    float mTerritoryRadius;
    unsigned char mCustomTerritoryKeyStrOverride;
    unsigned char mTerritoryRadiusOverride;
    unsigned char mAnchorTerritoryRadiusOverride;
};

}  // namespace game::fish
