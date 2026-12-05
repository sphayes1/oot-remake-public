#include "game/param/phive/RagdollReactionParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::RagdollReactionParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) RagdollReactionParamDefaults {
extern const int NumReactionFrames;  // retail default: -1 (@ 0x83f8b8b0)
extern const int NumReactionEndFrames;  // retail default: 5 (@ 0x83f8b8b4)
extern const bool StartWithCurrentPose;  // retail default: false (@ 0x83f8b8b8)
extern const RagdollReactionParamJointUpdateTypeValue JointUpdateType;
extern const float StableThreshold;  // retail default: 0.6f (@ 0x83f8b8c0)
extern const bool KinematicEnd;  // retail default: false (@ 0x83f8b8c4)
extern const RagdollReactionParamJointConnectionTypeValue JointConnectionType;
extern const RagdollReactionParamTransFromReactionTypeValue TransFromReactionType;
extern const RagdollReactionParamLookIKOptionValue LookIKOption;
extern const RagdollReactionParamLookIKOptionValue FootIKOption;
extern const RagdollReactionParamLookIKOptionValue HandIKOption;
}  // namespace RagdollReactionParamDefaults

pp::VisitResult RagdollReactionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, RagdollReactionParamKeys::Key, m##Key, &RagdollReactionParam::m##Key##Override, \
                             Index, RagdollReactionParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RagdollReactionParam, NumReactionFrames, 0);
    VISIT_FIELD(RagdollReactionParam, NumReactionEndFrames, 1);
    VISIT_FIELD(RagdollReactionParam, StartWithCurrentPose, 4);
    VISIT_FIELD(RagdollReactionParam, JointUpdateType, 5);
    VISIT_FIELD(RagdollReactionParam, StableThreshold, 6);
    VISIT_FIELD(RagdollReactionParam, KinematicEnd, 7);
    VISIT_FIELD(RagdollReactionParam, JointConnectionType, 8);
    VISIT_FIELD(RagdollReactionParam, TransFromReactionType, 10);
    VISIT_FIELD(RagdollReactionParam, LookIKOption, 11);
    VISIT_FIELD(RagdollReactionParam, FootIKOption, 12);
    VISIT_FIELD(RagdollReactionParam, HandIKOption, 13);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
