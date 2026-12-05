#include "pp/registrations/gameBehaviorParameterRegistrations.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ActionSeq_MoveToDefault; }
namespace game::bsa { class ActionSeq_RailMoveToDefault; }
namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_RailMoveToDefault> { using Type = game::bsa::ActionSeq_MoveToDefault; };
extern template class ParamClassInfo<game::bsa::ActionSeq_MoveToDefault>;
extern template class TypedParam<bool>;
template <> [[gnu::visibility("hidden")]] long long ParamTypeSlot<game::bsa::ActionSeq_RailMoveToDefault>::guard;
template <> [[gnu::visibility("hidden")]] unsigned char ParamTypeSlot<game::bsa::ActionSeq_RailMoveToDefault>::storage[sizeof(ParamTypeSlot<game::bsa::ActionSeq_RailMoveToDefault>::Descriptor)];
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionSeq_RailMoveToDefaultFieldNames {
inline constexpr char IsOneWay[] = "IsOneWay";
inline constexpr char UseRailEndPointSpecialAction[] = "UseRailEndPointSpecialAction";
}
namespace [[gnu::visibility("hidden")]] ActionSeq_RailMoveToDefaultFieldDefaults {
extern const bool IsOneWay;
extern const bool UseRailEndPointSpecialAction;
}

pp::VisitResult ActionSeq_RailMoveToDefaultRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(registerBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<ActionSeq_RailMoveToDefault, true>(visitor, this, ActionSeq_RailMoveToDefaultFieldNames::IsOneWay, mIsOneWay,
            &ActionSeq_RailMoveToDefaultRegistration::mIsOneWayOverride, 0, ActionSeq_RailMoveToDefaultFieldDefaults::IsOneWay))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<ActionSeq_RailMoveToDefault, false>(visitor, this, ActionSeq_RailMoveToDefaultFieldNames::UseRailEndPointSpecialAction, mUseRailEndPointSpecialAction,
            &ActionSeq_RailMoveToDefaultRegistration::mUseRailEndPointSpecialActionOverride, 1, ActionSeq_RailMoveToDefaultFieldDefaults::UseRailEndPointSpecialAction))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::bsa { class ActionSeqBase; }
namespace game::bsa { class ActionSeq_Alerted; }
namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_Alerted> { using Type = game::bsa::ActionSeqBase; };
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;
extern template class TypedParam<float>;
template <> [[gnu::visibility("hidden")]] long long ParamTypeSlot<game::bsa::ActionSeq_Alerted>::guard;
template <> [[gnu::visibility("hidden")]] unsigned char ParamTypeSlot<game::bsa::ActionSeq_Alerted>::storage[sizeof(ParamTypeSlot<game::bsa::ActionSeq_Alerted>::Descriptor)];
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionSeq_AlertedFieldNames {
inline constexpr char SuccessTime[] = "SuccessTime";
inline constexpr char UIProgressStartTime[] = "UIProgressStartTime";
}
namespace [[gnu::visibility("hidden")]] ActionSeq_AlertedFieldDefaults {
extern const float SuccessTime;
extern const float UIProgressStartTime;
}

pp::VisitResult ActionSeq_AlertedRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(registerBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<ActionSeq_Alerted, true>(visitor, this, ActionSeq_AlertedFieldNames::SuccessTime, mSuccessTime,
            &ActionSeq_AlertedRegistration::mSuccessTimeOverride, 0, ActionSeq_AlertedFieldDefaults::SuccessTime))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<ActionSeq_Alerted, false>(visitor, this, ActionSeq_AlertedFieldNames::UIProgressStartTime, mUIProgressStartTime,
            &ActionSeq_AlertedRegistration::mUIProgressStartTimeOverride, 1, ActionSeq_AlertedFieldDefaults::UIProgressStartTime))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::bsa { class ActionSeqBase; }
namespace game::bsa::ActionSeq { class AIScheduleMoveTo; }
namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq::AIScheduleMoveTo> { using Type = game::bsa::ActionSeqBase; };
extern template class TypedParam<game::bsa::TargetSlot>;
template <> [[gnu::visibility("hidden")]] long long ParamTypeSlot<game::bsa::ActionSeq::AIScheduleMoveTo>::guard;
template <> [[gnu::visibility("hidden")]] unsigned char ParamTypeSlot<game::bsa::ActionSeq::AIScheduleMoveTo>::storage[sizeof(ParamTypeSlot<game::bsa::ActionSeq::AIScheduleMoveTo>::Descriptor)];
}  // namespace pp

namespace game::bsa::ActionSeq {

namespace [[gnu::visibility("hidden")]] AIScheduleMoveToFieldNames {
inline constexpr char DistanceRun[] = "DistanceRun";
inline constexpr char DistanceEnd[] = "DistanceEnd";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char DoOpenIfDoorExistOnThePath[] = "DoOpenIfDoorExistOnThePath";
inline constexpr char CalcDistanceXZ[] = "CalcDistanceXZ";
inline constexpr char UseNavMeshCharacterAvoidance[] = "UseNavMeshCharacterAvoidance";
inline constexpr char DiffRotation[] = "DiffRotation";
inline constexpr char IsTurnToTargetRotation[] = "IsTurnToTargetRotation";
inline constexpr char IsRefreshTarget[] = "IsRefreshTarget";
inline constexpr char IsSuccessOnTurnEnd[] = "IsSuccessOnTurnEnd";
inline constexpr char IgnoreASFinishWhenTurn[] = "IgnoreASFinishWhenTurn";
}
namespace [[gnu::visibility("hidden")]] AIScheduleMoveToFieldDefaults {
extern const float DistanceRun;
extern const float DistanceEnd;
extern const game::bsa::TargetSlot TargetSlot;
extern const bool DoOpenIfDoorExistOnThePath;
extern const bool CalcDistanceXZ;
extern const bool UseNavMeshCharacterAvoidance;
extern const float DiffRotation;
extern const bool IsTurnToTargetRotation;
extern const bool IsRefreshTarget;
extern const bool IsSuccessOnTurnEnd;
extern const bool IgnoreASFinishWhenTurn;
}

pp::VisitResult AIScheduleMoveToRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(registerBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<AIScheduleMoveTo, true>(visitor, this, AIScheduleMoveToFieldNames::DistanceRun, mDistanceRun,
            &AIScheduleMoveToRegistration::mDistanceRunOverride, 0, AIScheduleMoveToFieldDefaults::DistanceRun))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<AIScheduleMoveTo, false>(visitor, this, AIScheduleMoveToFieldNames::DistanceEnd, mDistanceEnd,
            &AIScheduleMoveToRegistration::mDistanceEndOverride, 1, AIScheduleMoveToFieldDefaults::DistanceEnd))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<AIScheduleMoveTo, false>(visitor, this, AIScheduleMoveToFieldNames::TargetSlot, mTargetSlot,
            &AIScheduleMoveToRegistration::mTargetSlotOverride, 2, AIScheduleMoveToFieldDefaults::TargetSlot))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<AIScheduleMoveTo, false>(visitor, this, AIScheduleMoveToFieldNames::DoOpenIfDoorExistOnThePath, mDoOpenIfDoorExistOnThePath,
            &AIScheduleMoveToRegistration::mDoOpenIfDoorExistOnThePathOverride, 3, AIScheduleMoveToFieldDefaults::DoOpenIfDoorExistOnThePath))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<AIScheduleMoveTo, false>(visitor, this, AIScheduleMoveToFieldNames::CalcDistanceXZ, mCalcDistanceXZ,
            &AIScheduleMoveToRegistration::mCalcDistanceXZOverride, 4, AIScheduleMoveToFieldDefaults::CalcDistanceXZ))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<AIScheduleMoveTo, false>(visitor, this, AIScheduleMoveToFieldNames::UseNavMeshCharacterAvoidance, mUseNavMeshCharacterAvoidance,
            &AIScheduleMoveToRegistration::mUseNavMeshCharacterAvoidanceOverride, 5, AIScheduleMoveToFieldDefaults::UseNavMeshCharacterAvoidance))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<AIScheduleMoveTo, false>(visitor, this, AIScheduleMoveToFieldNames::DiffRotation, mDiffRotation,
            &AIScheduleMoveToRegistration::mDiffRotationOverride, 6, AIScheduleMoveToFieldDefaults::DiffRotation))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<AIScheduleMoveTo, false>(visitor, this, AIScheduleMoveToFieldNames::IsTurnToTargetRotation, mIsTurnToTargetRotation,
            &AIScheduleMoveToRegistration::mIsTurnToTargetRotationOverride, 7, AIScheduleMoveToFieldDefaults::IsTurnToTargetRotation))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<AIScheduleMoveTo, false>(visitor, this, AIScheduleMoveToFieldNames::IsRefreshTarget, mIsRefreshTarget,
            &AIScheduleMoveToRegistration::mIsRefreshTargetOverride, 8, AIScheduleMoveToFieldDefaults::IsRefreshTarget))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<AIScheduleMoveTo, false>(visitor, this, AIScheduleMoveToFieldNames::IsSuccessOnTurnEnd, mIsSuccessOnTurnEnd,
            &AIScheduleMoveToRegistration::mIsSuccessOnTurnEndOverride, 9, AIScheduleMoveToFieldDefaults::IsSuccessOnTurnEnd))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<AIScheduleMoveTo, false>(visitor, this, AIScheduleMoveToFieldNames::IgnoreASFinishWhenTurn, mIgnoreASFinishWhenTurn,
            &AIScheduleMoveToRegistration::mIgnoreASFinishWhenTurnOverride, 10, AIScheduleMoveToFieldDefaults::IgnoreASFinishWhenTurn))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa::ActionSeq
