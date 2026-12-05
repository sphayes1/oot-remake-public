#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::sound {

class __attribute__((visibility("hidden"))) VolumeCheckerConfig {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    bool mIsEnabledReportToAsset;
    bool mIsEnabledTaskReport;
    bool mIsEnabledVolumeChecker;
    unsigned char mIsEnabledVolumeCheckerOverride;
    unsigned char mIsEnabledTaskReportOverride;
    unsigned char mIsEnabledReportToAssetOverride;
};

}  // namespace engine::sound
