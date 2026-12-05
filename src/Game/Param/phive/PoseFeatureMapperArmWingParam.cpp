#include "game/param/phive/PoseFeatureMapperArmWingParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::PoseFeatureMapperArmWingParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) PoseFeatureMapperArmWingParamKeys {
inline constexpr char EnablePoleFixedWing[] = "EnablePoleFixedWing";
inline constexpr char PoleFixedWingRaiseScaleAngleMin[] = "PoleFixedWingRaiseScaleAngleMin";
inline constexpr char PoleFixedWingRaiseScaleAngleMax[] = "PoleFixedWingRaiseScaleAngleMax";
}  // namespace PoseFeatureMapperArmWingParamKeys

namespace __attribute__((visibility("hidden"))) PoseFeatureMapperArmWingParamDefaults {
extern const bool EnablePoleFixedWing;  // retail default: false (@ 0x83f877e8)
extern const float PoleFixedWingRaiseScaleAngleMin;  // retail default: 3.0f (@ 0x83f877ec)
extern const float PoleFixedWingRaiseScaleAngleMax;  // retail default: 48.0f (@ 0x83f877f0)
}  // namespace PoseFeatureMapperArmWingParamDefaults

pp::VisitResult PoseFeatureMapperArmWingParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PoseFeatureMapperArmWingParamKeys::Key, m##Key, &PoseFeatureMapperArmWingParam::m##Key##Override, \
                             Index, PoseFeatureMapperArmWingParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PoseFeatureMapperArmWingParam, EnablePoleFixedWing, 0);
    VISIT_FIELD(PoseFeatureMapperArmWingParam, PoleFixedWingRaiseScaleAngleMin, 1);
    VISIT_FIELD(PoseFeatureMapperArmWingParam, PoleFixedWingRaiseScaleAngleMax, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
