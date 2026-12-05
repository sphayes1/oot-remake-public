#include "phive/PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) PoseFeatureRecognizeInputRefinerSmoothingLandmarksParamKeys {
inline constexpr char EnableSmoothingLandmarks[] = "EnableSmoothingLandmarks";
inline constexpr char KalmanProcessAccelStdDev3D[] = "KalmanProcessAccelStdDev3D";
inline constexpr char KalmanMeasurementStdDev3D[] = "KalmanMeasurementStdDev3D";
inline constexpr char LowPassCutoffHz3D[] = "LowPassCutoffHz3D";
inline constexpr char LowPassStageCount3D[] = "LowPassStageCount3D";
inline constexpr char LeashMargin3D[] = "LeashMargin3D";
inline constexpr char KalmanProcessAccelStdDev2D[] = "KalmanProcessAccelStdDev2D";
inline constexpr char KalmanMeasurementStdDev2D[] = "KalmanMeasurementStdDev2D";
inline constexpr char LowPassCutoffHz2D[] = "LowPassCutoffHz2D";
inline constexpr char LowPassStageCount2D[] = "LowPassStageCount2D";
inline constexpr char LeashMargin2D[] = "LeashMargin2D";
}  // namespace PoseFeatureRecognizeInputRefinerSmoothingLandmarksParamKeys

pp::VisitResult PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = PoseFeatureRecognizeInputRefinerSmoothingLandmarksParamKeys;

    if (visitor.field(keys::EnableSmoothingLandmarks, getEnableSmoothingLandmarks())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::KalmanProcessAccelStdDev3D, getKalmanProcessAccelStdDev3D()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::KalmanMeasurementStdDev3D, getKalmanMeasurementStdDev3D()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LowPassCutoffHz3D, getLowPassCutoffHz3D()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LowPassStageCount3D, getLowPassStageCount3D()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LeashMargin3D, getLeashMargin3D()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::KalmanProcessAccelStdDev2D, getKalmanProcessAccelStdDev2D()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::KalmanMeasurementStdDev2D, getKalmanMeasurementStdDev2D()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LowPassCutoffHz2D, getLowPassCutoffHz2D()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LowPassStageCount2D, getLowPassStageCount2D()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LeashMargin2D, getLeashMargin2D()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
