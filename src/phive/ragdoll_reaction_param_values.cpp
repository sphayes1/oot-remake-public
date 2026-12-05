#include "phive/RagdollReactionParamValues.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::RagdollReactionParamJointConnectionTypeValue>;
extern template class TypedParam<phive::RagdollReactionParamJointUpdateTypeValue>;
extern template class TypedParam<phive::RagdollReactionParamLookIKOptionValue>;
extern template class TypedParam<phive::RagdollReactionParamTransFromReactionTypeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollReactionParamKeys {
inline constexpr char NumReactionFrames[] = "NumReactionFrames";
inline constexpr char NumReactionEndFrames[] = "NumReactionEndFrames";
inline constexpr char StartWithCurrentPose[] = "StartWithCurrentPose";
inline constexpr char JointUpdateType[] = "JointUpdateType";
inline constexpr char StableThreshold[] = "StableThreshold";
inline constexpr char KinematicEnd[] = "KinematicEnd";
inline constexpr char JointConnectionType[] = "JointConnectionType";
inline constexpr char TransFromReactionType[] = "TransFromReactionType";
inline constexpr char LookIKOption[] = "LookIKOption";
inline constexpr char FootIKOption[] = "FootIKOption";
inline constexpr char HandIKOption[] = "HandIKOption";
}  // namespace RagdollReactionParamKeys

pp::VisitResult RagdollReactionParamValues::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = RagdollReactionParamKeys;

    if (visitor.field(keys::NumReactionFrames, getNumReactionFrames()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumReactionEndFrames, getNumReactionEndFrames()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StartWithCurrentPose, getStartWithCurrentPose()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::JointUpdateType, getJointUpdateType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StableThreshold, getStableThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::KinematicEnd, getKinematicEnd()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::JointConnectionType, getJointConnectionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TransFromReactionType, getTransFromReactionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LookIKOption, getLookIKOption()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FootIKOption, getFootIKOption()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HandIKOption, getHandIKOption()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
