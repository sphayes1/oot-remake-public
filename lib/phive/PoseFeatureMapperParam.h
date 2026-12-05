#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) PoseFeatureMapperParamMapperTypeValue : int;

class PoseFeatureMapperParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mArmExternalParamPath;
    sead::SafeString mArmWingParamPath;
    sead::SafeString mFootContactParamPath;
    sead::SafeString mHipTailParamPath;
    sead::SafeString mRootOffsetParamPath;
    PoseFeatureMapperParamMapperTypeValue mMapperType;
    unsigned char mMapperTypeOverride;
    unsigned char mRootOffsetParamPathOverride;
    unsigned char mFootContactParamPathOverride;
    unsigned char mArmExternalParamPathOverride;
    unsigned char mHipTailParamPathOverride;
    unsigned char mArmWingParamPathOverride;
};

}  // namespace phive
