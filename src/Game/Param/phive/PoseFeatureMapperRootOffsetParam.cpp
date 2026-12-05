#include "game/param/phive/PoseFeatureMapperRootOffsetParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::PoseFeatureMapperRootOffsetParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::PoseFeatureMapperRootOffsetParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) PoseFeatureMapperRootOffsetParamKeys {
inline constexpr char MinFootLockingStrength[] = "MinFootLockingStrength";
inline constexpr char ToeBendMaxFromBindPose[] = "ToeBendMaxFromBindPose";
inline constexpr char ToeRollMaxRad[] = "ToeRollMaxRad";
inline constexpr char ToeTiptoeMaxRad[] = "ToeTiptoeMaxRad";
}  // namespace PoseFeatureMapperRootOffsetParamKeys

namespace __attribute__((visibility("hidden"))) PoseFeatureMapperRootOffsetParamDefaults {
extern const float MinFootLockingStrength;  // retail default: 0.01f (@ 0x83f8780c)
extern const float ToeBendMaxFromBindPose;  // retail default: 60.0f (@ 0x83f87810)
extern const float ToeRollMaxRad;  // retail default: 20.0f (@ 0x83f87814)
extern const float ToeTiptoeMaxRad;  // retail default: 30.0f (@ 0x83f87818)
}  // namespace PoseFeatureMapperRootOffsetParamDefaults

pp::VisitResult PoseFeatureMapperRootOffsetParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PoseFeatureMapperRootOffsetParamKeys::Key, m##Key, &PoseFeatureMapperRootOffsetParam::m##Key##Override, \
                             Index, PoseFeatureMapperRootOffsetParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PoseFeatureMapperRootOffsetParam, MinFootLockingStrength, 0);
    VISIT_FIELD(PoseFeatureMapperRootOffsetParam, ToeBendMaxFromBindPose, 1);
    VISIT_FIELD(PoseFeatureMapperRootOffsetParam, ToeRollMaxRad, 2);
    VISIT_FIELD(PoseFeatureMapperRootOffsetParam, ToeTiptoeMaxRad, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
