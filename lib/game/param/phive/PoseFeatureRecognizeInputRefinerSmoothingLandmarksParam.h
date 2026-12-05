#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mKalmanMeasurementStdDev2D;
    float mKalmanMeasurementStdDev3D;
    float mKalmanProcessAccelStdDev2D;
    float mKalmanProcessAccelStdDev3D;
    float mLeashMargin2D;
    float mLeashMargin3D;
    float mLowPassCutoffHz2D;
    float mLowPassCutoffHz3D;
    int mLowPassStageCount2D;
    int mLowPassStageCount3D;
    bool mEnableSmoothingLandmarks;
    unsigned char mEnableSmoothingLandmarksOverride;
    unsigned char mKalmanProcessAccelStdDev3DOverride;
    unsigned char mKalmanMeasurementStdDev3DOverride;
    unsigned char mLowPassCutoffHz3DOverride;
    unsigned char mLowPassStageCount3DOverride;
    unsigned char mLeashMargin3DOverride;
    unsigned char mKalmanProcessAccelStdDev2DOverride;
    unsigned char mKalmanMeasurementStdDev2DOverride;
    unsigned char mLowPassCutoffHz2DOverride;
    unsigned char mLowPassStageCount2DOverride;
    unsigned char mLeashMargin2DOverride;
};

}  // namespace phive
