#include "game/param/phive/PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam.h"
#include "pp/ppParamVisitProfile.h"

namespace phive { class PoseFeatureRecognizeInputRefinerParam; }

namespace pp {
template <> struct ParamParent<phive::PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam> { using Type = phive::PoseFeatureRecognizeInputRefinerParam; };
extern template class ParamClassInfo<phive::PoseFeatureRecognizeInputRefinerParam>;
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

namespace __attribute__((visibility("hidden"))) PoseFeatureRecognizeInputRefinerSmoothingLandmarksParamDefaults {
extern const bool EnableSmoothingLandmarks;  // retail default: true (@ 0x83f8ab88)
extern const float KalmanProcessAccelStdDev3D;  // retail default: 10.0f (@ 0x83f8ab8c)
extern const float KalmanMeasurementStdDev3D;  // retail default: 0.1f (@ 0x83f8ab90)
extern const float LowPassCutoffHz3D;  // retail default: 8.0f (@ 0x83f8ab94)
extern const int LowPassStageCount3D;  // retail default: 1 (@ 0x83f8ab98)
extern const float LeashMargin3D;  // retail default: 0.005f (@ 0x83f8ab9c)
extern const float KalmanProcessAccelStdDev2D;  // retail default: 10.0f (@ 0x83f8aba0)
extern const float KalmanMeasurementStdDev2D;  // retail default: 0.1f (@ 0x83f8aba4)
extern const float LowPassCutoffHz2D;  // retail default: 8.0f (@ 0x83f8aba8)
extern const int LowPassStageCount2D;  // retail default: 1 (@ 0x83f8abac)
extern const float LeashMargin2D;  // retail default: 0.005f (@ 0x83f8abb0)
}  // namespace PoseFeatureRecognizeInputRefinerSmoothingLandmarksParamDefaults

pp::VisitResult PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PoseFeatureRecognizeInputRefinerSmoothingLandmarksParamKeys::Key, m##Key, &PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam::m##Key##Override, \
                             Index, PoseFeatureRecognizeInputRefinerSmoothingLandmarksParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam, EnableSmoothingLandmarks, 0);
    VISIT_FIELD(PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam, KalmanProcessAccelStdDev3D, 1);
    VISIT_FIELD(PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam, KalmanMeasurementStdDev3D, 2);
    VISIT_FIELD(PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam, LowPassCutoffHz3D, 3);
    VISIT_FIELD(PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam, LowPassStageCount3D, 4);
    VISIT_FIELD(PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam, LeashMargin3D, 5);
    VISIT_FIELD(PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam, KalmanProcessAccelStdDev2D, 6);
    VISIT_FIELD(PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam, KalmanMeasurementStdDev2D, 7);
    VISIT_FIELD(PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam, LowPassCutoffHz2D, 8);
    VISIT_FIELD(PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam, LowPassStageCount2D, 9);
    VISIT_FIELD(PoseFeatureRecognizeInputRefinerSmoothingLandmarksParam, LeashMargin2D, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
