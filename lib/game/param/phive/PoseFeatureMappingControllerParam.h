#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class PoseFeatureMappingControllerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getRecognizingSetParamPath();
    sead::SafeString& getPoseFeatureRefinerParamPath();

    unsigned char mReserved00[0x60];
    sead::SafeString mPoseFeatureRefinerParamPath;
    sead::SafeString mRecognizingSetParamPath;
    unsigned char mRecognizingSetParamPathOverride;
    unsigned char mPoseFeatureRefinerParamPathOverride;
};

}  // namespace phive
