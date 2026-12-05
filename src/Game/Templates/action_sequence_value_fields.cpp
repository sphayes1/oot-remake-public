#include "game/bsa/gameActionSequenceValueFields.h"
#include "pp/ppValueFields.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionSeq_RangeKeepMoveAndSimpleActionValueKeys {
inline constexpr char kWaitActionVerb[] = "WaitActionVerb";
inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kIsApproachStartEnter[] = "IsApproachStartEnter";
}  // namespace ActionSeq_RangeKeepMoveAndSimpleActionValueKeys

pp::VisitResult ActionSeq_RangeKeepMoveAndSimpleAction::visitValues(pp::ValueVisitor& visitor) {
    using Self = ActionSeq_RangeKeepMoveAndSimpleAction;
    namespace keys = ActionSeq_RangeKeepMoveAndSimpleActionValueKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(visitBaseValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getWaitActionVerb>{keys::kWaitActionVerb},
        pp::ValueField<&Self::getTargetSlot>{keys::kTargetSlot},
        pp::ValueField<&Self::getIsApproachStartEnter>{keys::kIsApproachStartEnter});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_SimpleWithTurnForTargetValueKeys {
inline constexpr char kEnableLookIK[] = "EnableLookIK";
inline constexpr char kLookingControllerName[] = "LookingControllerName";
inline constexpr char kLookIkTarget[] = "LookIkTarget";
}  // namespace ActionSeq_SimpleWithTurnForTargetValueKeys

pp::VisitResult ActionSeq_SimpleWithTurnForTarget::visitValues(pp::ValueVisitor& visitor) {
    using Self = ActionSeq_SimpleWithTurnForTarget;
    namespace keys = ActionSeq_SimpleWithTurnForTargetValueKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(ActionSeq_SimpleWithTurn::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getEnableLookIK>{keys::kEnableLookIK},
        pp::ValueField<&Self::getLookingControllerName>{keys::kLookingControllerName},
        pp::ValueField<&Self::getLookIkTarget>{keys::kLookIkTarget});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_SpecifiedDistanceForwardMoveValueKeys {
inline constexpr char kDistance[] = "Distance";
inline constexpr char kMoveActionVerb[] = "MoveActionVerb";
inline constexpr char kUsePathFinding[] = "UsePathFinding";
}  // namespace ActionSeq_SpecifiedDistanceForwardMoveValueKeys

pp::VisitResult ActionSeq_SpecifiedDistanceForwardMove::visitValues(pp::ValueVisitor& visitor) {
    using Self = ActionSeq_SpecifiedDistanceForwardMove;
    namespace keys = ActionSeq_SpecifiedDistanceForwardMoveValueKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(ActionSeqBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDistance>{keys::kDistance},
        pp::ValueField<&Self::getMoveActionVerb>{keys::kMoveActionVerb},
        pp::ValueField<&Self::getUsePathFinding>{keys::kUsePathFinding});
}

namespace [[gnu::visibility("hidden")]] ActionSeq_ViewWaitWithPeriodicActionValueKeys {
inline constexpr char kActionIntervalBaseFrame[] = "ActionIntervalBaseFrame";
inline constexpr char kActionIntervalRandomOfsFrame[] = "ActionIntervalRandomOfsFrame";
inline constexpr char kPeriodicActionVerb[] = "PeriodicActionVerb";
}  // namespace ActionSeq_ViewWaitWithPeriodicActionValueKeys

pp::VisitResult ActionSeq_ViewWaitWithPeriodicAction::visitValues(pp::ValueVisitor& visitor) {
    using Self = ActionSeq_ViewWaitWithPeriodicAction;
    namespace keys = ActionSeq_ViewWaitWithPeriodicActionValueKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(visitBaseValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getActionIntervalBaseFrame>{keys::kActionIntervalBaseFrame},
        pp::ValueField<&Self::getActionIntervalRandomOfsFrame>{keys::kActionIntervalRandomOfsFrame},
        pp::ValueField<&Self::getPeriodicActionVerb>{keys::kPeriodicActionVerb});
}

namespace [[gnu::visibility("hidden")]] EyeLidParamGroupValueKeys {
inline constexpr char kOpenCloseApproachRatio[] = "OpenCloseApproachRatio";
inline constexpr char kBlinkInterval[] = "BlinkInterval";
inline constexpr char kBlinkIntervalPlay[] = "BlinkIntervalPlay";
inline constexpr char kBlinkTime[] = "BlinkTime";
inline constexpr char kBlinkCount[] = "BlinkCount";
inline constexpr char kBlinkCountPlay[] = "BlinkCountPlay";
}  // namespace EyeLidParamGroupValueKeys

pp::VisitResult EyeLidParamGroup::visitValues(pp::ValueVisitor& visitor) {
    using Self = EyeLidParamGroup;
    namespace keys = EyeLidParamGroupValueKeys;

    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getOpenCloseApproachRatio>{keys::kOpenCloseApproachRatio},
        pp::ValueField<&Self::getBlinkInterval>{keys::kBlinkInterval},
        pp::ValueField<&Self::getBlinkIntervalPlay>{keys::kBlinkIntervalPlay},
        pp::ValueField<&Self::getBlinkTime>{keys::kBlinkTime},
        pp::ValueField<&Self::getBlinkCount>{keys::kBlinkCount},
        pp::ValueField<&Self::getBlinkCountPlay>{keys::kBlinkCountPlay});
}

}  // namespace game::bsa
