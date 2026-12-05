#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::sound {

enum class __attribute__((visibility("hidden"))) VolumeCheckParameterMeasureTypeValue : int;

class VolumeCheckParameter {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mErrorName;
    VolumeCheckParameterMeasureTypeValue mMeasureType;
    float mRequiredVolumeOverSecForReport;
    float mThreshold;
    unsigned char mErrorNameOverride;
    unsigned char mMeasureTypeOverride;
    unsigned char mThresholdOverride;
    unsigned char mRequiredVolumeOverSecForReportOverride;
};

}  // namespace engine::sound
