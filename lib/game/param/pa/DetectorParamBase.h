#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

enum class DetectorParamBaseDetectorOperationTypeValue : int;
enum class __attribute__((visibility("hidden"))) DetectorParamBaseDetectBasePosInputTypeValue : int;
enum class __attribute__((visibility("hidden"))) DetectorParamBaseDetectorBaseDirectionModeValue : int;
enum class __attribute__((visibility("hidden"))) DetectorParamBaseDetectorBaseUpDirectionModeValue : int;

class DetectorParamBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    DetectorParamBaseDetectBasePosInputTypeValue mDetectBasePosInputType;
    DetectorParamBaseDetectorBaseDirectionModeValue mDetectorBaseDirectionMode;
    DetectorParamBaseDetectorBaseUpDirectionModeValue mDetectorBaseUpDirectionMode;
    DetectorParamBaseDetectorOperationTypeValue mDetectorOperationType;
    bool mIsInitDetectEnable;
    unsigned char mDetectorOperationTypeOverride;
    unsigned char mReserved72[0x1];
    unsigned char mIsInitDetectEnableOverride;
    unsigned char mDetectBasePosInputTypeOverride;
    unsigned char mDetectorBaseDirectionModeOverride;
    unsigned char mDetectorBaseUpDirectionModeOverride;
};

}  // namespace game::pa
