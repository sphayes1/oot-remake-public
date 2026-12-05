#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getEnableSmoothingLandmarks();
    float& getKalmanProcessAccelStdDev3D();
    float& getKalmanMeasurementStdDev3D();
    float& getLowPassCutoffHz3D();
    int& getLowPassStageCount3D();
    float& getLeashMargin3D();
    float& getKalmanProcessAccelStdDev2D();
    float& getKalmanMeasurementStdDev2D();
    float& getLowPassCutoffHz2D();
    int& getLowPassStageCount2D();
    float& getLeashMargin2D();
};

}  // namespace phive
