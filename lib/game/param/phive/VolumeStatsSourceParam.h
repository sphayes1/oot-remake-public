#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class VolumeStatsSourceParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsUseMutableLayer();
    int& getMutableLayerPreset();
    sead::SafeString& getDynamicLayerPreset();

    unsigned char mReserved00[0x38];
    sead::SafeString mDynamicLayerPreset;
    unsigned char mReserved40[0x28];
    int mMutableLayerPreset;
    bool mIsUseMutableLayer;
    unsigned char mReserved6d[0x1];
    unsigned char mIsUseMutableLayerOverride;
    unsigned char mMutableLayerPresetOverride;
    unsigned char mDynamicLayerPresetOverride;
};

}  // namespace phive
