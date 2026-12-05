#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

class ThunderPattern {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mInstanceName;
    sead::SafeString mThunderXLinkKey;
    float mStrikeInterval;
    pp::Color4f mThunderColor;
    unsigned char mInstanceNameOverride;
    unsigned char mStrikeIntervalOverride;
    unsigned char mThunderXLinkKeyOverride;
    unsigned char mThunderColorOverride;
};

}  // namespace game::wm
