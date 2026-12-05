#include "game/param/phive/PoseFeatureMapperArmWingParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) PoseFeatureMapperArmWingParamKeys {
inline constexpr char EnablePoleFixedWing[] = "EnablePoleFixedWing";
inline constexpr char PoleFixedWingRaiseScaleAngleMin[] = "PoleFixedWingRaiseScaleAngleMin";
inline constexpr char PoleFixedWingRaiseScaleAngleMax[] = "PoleFixedWingRaiseScaleAngleMax";
}  // namespace PoseFeatureMapperArmWingParamKeys

pp::VisitResult PoseFeatureMapperArmWingParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PoseFeatureMapperArmWingParamKeys::EnablePoleFixedWing, getEnablePoleFixedWing())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PoseFeatureMapperArmWingParamKeys::PoleFixedWingRaiseScaleAngleMin, getPoleFixedWingRaiseScaleAngleMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoseFeatureMapperArmWingParamKeys::PoleFixedWingRaiseScaleAngleMax, getPoleFixedWingRaiseScaleAngleMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
