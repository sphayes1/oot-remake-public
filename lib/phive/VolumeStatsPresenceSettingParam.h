#pragma once

#include "phive/phivePhysicsValueFields.h"

namespace phive {

// Storage and override flags used by this class's registration visitor.
class VolumeStatsPresenceSettingParamFields : public VolumeStatsPresenceSettingParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mAbbreviation;
    sead::SafeString mGameData;
    bool mDefaultFlag;
    bool mIsCreatebpvsts;
    unsigned char mGameDataOverride;
    unsigned char mDefaultFlagOverride;
    unsigned char mIsCreatebpvstsOverride;
    unsigned char mAbbreviationOverride;
};

}  // namespace phive
