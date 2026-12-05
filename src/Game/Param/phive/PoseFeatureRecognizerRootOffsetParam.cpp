#include "game/param/phive/PoseFeatureRecognizerRootOffsetParam.h"
#include "pp/ppParamVisitProfile.h"

namespace phive { class PoseFeatureRecognizerParam; }

namespace pp {
template <> struct ParamParent<phive::PoseFeatureRecognizerRootOffsetParam> { using Type = phive::PoseFeatureRecognizerParam; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<phive::PoseFeatureRecognizerParam>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::PoseFeatureRecognizerRootOffsetParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) PoseFeatureRecognizerRootOffsetParamKeys {
inline constexpr char UpateHipRefMinConfidence[] = "UpateHipRefMinConfidence";
inline constexpr char UpateHipRefLegSymmetryMaxRatio[] = "UpateHipRefLegSymmetryMaxRatio";
inline constexpr char UpateHipRefKneeAngThresholdRad[] = "UpateHipRefKneeAngThresholdRad";
inline constexpr char UpateHipRefLmSpeedThreshold[] = "UpateHipRefLmSpeedThreshold";
inline constexpr char UpateHipRefApproachRate[] = "UpateHipRefApproachRate";
inline constexpr char StretchingOffsetJumpThresholdY[] = "StretchingOffsetJumpThresholdY";
inline constexpr char LandingOffsetJumpThresholdY[] = "LandingOffsetJumpThresholdY";
inline constexpr char LandingOffsetStrengthScale[] = "LandingOffsetStrengthScale";
inline constexpr char LandingOffsetInAirApproachRate[] = "LandingOffsetInAirApproachRate";
}  // namespace PoseFeatureRecognizerRootOffsetParamKeys

namespace __attribute__((visibility("hidden"))) PoseFeatureRecognizerRootOffsetParamDefaults {
extern const float UpateHipRefMinConfidence;  // retail default: 0.5f (@ 0x83f8abb4)
extern const float UpateHipRefLegSymmetryMaxRatio;  // retail default: 0.15f (@ 0x83f8abb8)
extern const float UpateHipRefKneeAngThresholdRad;  // retail default: 150.0f (@ 0x83f8abbc)
extern const float UpateHipRefLmSpeedThreshold;  // retail default: 2.0f (@ 0x83f8abc0)
extern const float UpateHipRefApproachRate;  // retail default: 0.005f (@ 0x83f8abc4)
extern const float StretchingOffsetJumpThresholdY;  // retail default: 0.025f (@ 0x83f8abc8)
extern const float LandingOffsetJumpThresholdY;  // retail default: 0.1f (@ 0x83f8abcc)
extern const float LandingOffsetStrengthScale;  // retail default: 4.0f (@ 0x83f8abd0)
extern const float LandingOffsetInAirApproachRate;  // retail default: 0.02f (@ 0x83f8abd4)
}  // namespace PoseFeatureRecognizerRootOffsetParamDefaults

pp::VisitResult PoseFeatureRecognizerRootOffsetParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PoseFeatureRecognizerRootOffsetParamKeys::Key, m##Key, &PoseFeatureRecognizerRootOffsetParam::m##Key##Override, \
                             Index, PoseFeatureRecognizerRootOffsetParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PoseFeatureRecognizerRootOffsetParam, UpateHipRefMinConfidence, 0);
    VISIT_FIELD(PoseFeatureRecognizerRootOffsetParam, UpateHipRefLegSymmetryMaxRatio, 1);
    VISIT_FIELD(PoseFeatureRecognizerRootOffsetParam, UpateHipRefKneeAngThresholdRad, 2);
    VISIT_FIELD(PoseFeatureRecognizerRootOffsetParam, UpateHipRefLmSpeedThreshold, 3);
    VISIT_FIELD(PoseFeatureRecognizerRootOffsetParam, UpateHipRefApproachRate, 4);
    VISIT_FIELD(PoseFeatureRecognizerRootOffsetParam, StretchingOffsetJumpThresholdY, 5);
    VISIT_FIELD(PoseFeatureRecognizerRootOffsetParam, LandingOffsetJumpThresholdY, 6);
    VISIT_FIELD(PoseFeatureRecognizerRootOffsetParam, LandingOffsetStrengthScale, 7);
    VISIT_FIELD(PoseFeatureRecognizerRootOffsetParam, LandingOffsetInAirApproachRate, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
