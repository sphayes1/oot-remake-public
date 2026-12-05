#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) BgmAnimationSyncInfoParamSyncSourceTypeValue : int;

class BgmAnimationSyncInfoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x3f];
    sead::SafeString mSyncSourceAssetName;
    sead::SafeString mSyncSourceSLinkKeyName;
    float mDecimalPlacesValue;
    unsigned int mSyncSourceLayerSetNameHash;
    BgmAnimationSyncInfoParamSyncSourceTypeValue mSyncSourceType;
    unsigned char mSyncSourceTypeOverride;
    unsigned char mSyncSourceLayerSetNameHashOverride;
    unsigned char mSyncSourceSLinkKeyNameOverride;
    unsigned char mSyncSourceAssetNameOverride;
    unsigned char mReserveda0[0x1];
    unsigned char mDecimalPlacesValueOverride;
};

}  // namespace game::component
