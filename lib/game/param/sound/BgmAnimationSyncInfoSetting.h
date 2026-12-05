#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

enum class __attribute__((visibility("hidden"))) BgmAnimationSyncInfoSettingSyncTypeValue : int;

class BgmAnimationSyncInfoSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mMarkerName;
    unsigned int mMarkerNameHash;
    float mOffsetFrame;
    BgmAnimationSyncInfoSettingSyncTypeValue mSyncType;
    unsigned char mOffsetFrameOverride;
    unsigned char mSyncTypeOverride;
    unsigned char mMarkerNameOverride;
    unsigned char mMarkerNameHashOverride;
};

}  // namespace game::sound
