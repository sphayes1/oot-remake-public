#include "game/player/combatSequenceParameters.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqBase> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionSeq_QuadrupedEscapeAutoStopAndTurnModeValue>;
extern template class TypedParam<game::bsa::ActionSeq_QuadrupedEscapeMinUseGearValue>;
extern template class TypedParam<game::bsa::ActionSlot>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::BlackboardFlagOption>;
extern template class TypedParam<game::bsa::PositionOffsetType>;
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqBaseKeys {
inline constexpr char LabelHash[] = "LabelHash";
inline constexpr char AinPath[] = "AinPath";
inline constexpr char ConditionsRef[] = "ConditionsRef";
inline constexpr char IsInvertConditions[] = "IsInvertConditions";
inline constexpr char ContainerSuccessOnSuccess[] = "ContainerSuccessOnSuccess";
inline constexpr char ActionVerbContainerSelectorPath[] = "ActionVerbContainerSelectorPath";
inline constexpr char ForbidAfterSuccess[] = "ForbidAfterSuccess";
inline constexpr char SuccessForbidFrames[] = "SuccessForbidFrames";
inline constexpr char SuccessForbidFramesPlay[] = "SuccessForbidFramesPlay";
inline constexpr char BlackboardFlagOnSuccessOption[] = "BlackboardFlagOnSuccessOption";
inline constexpr char BlackboardFlagOnSuccessKey[] = "BlackboardFlagOnSuccessKey";
inline constexpr char ForbidAfterFailure[] = "ForbidAfterFailure";
inline constexpr char FailureForbidFrames[] = "FailureForbidFrames";
inline constexpr char FailureForbidFramesPlay[] = "FailureForbidFramesPlay";
inline constexpr char BlackboardFlagOnFailureOption[] = "BlackboardFlagOnFailureOption";
inline constexpr char BlackboardFlagOnFailureKey[] = "BlackboardFlagOnFailureKey";
inline constexpr char IsSubActionExecuteNone[] = "IsSubActionExecuteNone";
}  // namespace ActionSeqBaseKeys

namespace __attribute__((visibility("hidden"))) ActionSeqBaseDefaults {
inline constexpr unsigned int LabelHash = 3595077226u;
extern const sead::SafeString AinPath;
extern const sead::SafeString ConditionsRef;
inline constexpr bool IsInvertConditions = false;
inline constexpr bool ContainerSuccessOnSuccess = false;
extern const sead::SafeString ActionVerbContainerSelectorPath;
inline constexpr bool ForbidAfterSuccess = false;
inline constexpr float SuccessForbidFrames = 300.0f;
inline constexpr float SuccessForbidFramesPlay = 0.0f;
inline constexpr game::bsa::BlackboardFlagOption BlackboardFlagOnSuccessOption = static_cast<game::bsa::BlackboardFlagOption>(0);
extern const sead::SafeString BlackboardFlagOnSuccessKey;
inline constexpr bool ForbidAfterFailure = false;
inline constexpr float FailureForbidFrames = 300.0f;
inline constexpr float FailureForbidFramesPlay = 0.0f;
inline constexpr game::bsa::BlackboardFlagOption BlackboardFlagOnFailureOption = static_cast<game::bsa::BlackboardFlagOption>(0);
extern const sead::SafeString BlackboardFlagOnFailureKey;
inline constexpr bool IsSubActionExecuteNone = false;
}  // namespace ActionSeqBaseDefaults

pp::VisitResult ActionSeqBase::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeqBaseKeys;
    namespace defaults = ActionSeqBaseDefaults;
    using Owner = ActionSeqBase;

    if (visitor.field<Owner>(this, keys::LabelHash, mLabelHash,
                             &Owner::mLabelHashOverride, 0, defaults::LabelHash)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AinPath, mAinPath,
                             &Owner::mAinPathOverride, 1, defaults::AinPath)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ConditionsRef, mConditionsRef,
                             &Owner::mConditionsRefOverride, 2, defaults::ConditionsRef)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsInvertConditions, mIsInvertConditions,
                             &Owner::mIsInvertConditionsOverride, 3, defaults::IsInvertConditions)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ContainerSuccessOnSuccess, mContainerSuccessOnSuccess,
                             &Owner::mContainerSuccessOnSuccessOverride, 4, defaults::ContainerSuccessOnSuccess)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ActionVerbContainerSelectorPath, mActionVerbContainerSelectorPath,
                             &Owner::mActionVerbContainerSelectorPathOverride, 5, defaults::ActionVerbContainerSelectorPath)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ForbidAfterSuccess, mForbidAfterSuccess,
                             &Owner::mForbidAfterSuccessOverride, 7, defaults::ForbidAfterSuccess)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::SuccessForbidFrames, mSuccessForbidFrames,
                             &Owner::mSuccessForbidFramesOverride, 8, defaults::SuccessForbidFrames)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::SuccessForbidFramesPlay, mSuccessForbidFramesPlay,
                             &Owner::mSuccessForbidFramesPlayOverride, 9, defaults::SuccessForbidFramesPlay)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::BlackboardFlagOnSuccessOption, mBlackboardFlagOnSuccessOption,
                             &Owner::mBlackboardFlagOnSuccessOptionOverride, 10, defaults::BlackboardFlagOnSuccessOption)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::BlackboardFlagOnSuccessKey, mBlackboardFlagOnSuccessKey,
                             &Owner::mBlackboardFlagOnSuccessKeyOverride, 11, defaults::BlackboardFlagOnSuccessKey)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ForbidAfterFailure, mForbidAfterFailure,
                             &Owner::mForbidAfterFailureOverride, 12, defaults::ForbidAfterFailure)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::FailureForbidFrames, mFailureForbidFrames,
                             &Owner::mFailureForbidFramesOverride, 13, defaults::FailureForbidFrames)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::FailureForbidFramesPlay, mFailureForbidFramesPlay,
                             &Owner::mFailureForbidFramesPlayOverride, 14, defaults::FailureForbidFramesPlay)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::BlackboardFlagOnFailureOption, mBlackboardFlagOnFailureOption,
                             &Owner::mBlackboardFlagOnFailureOptionOverride, 15, defaults::BlackboardFlagOnFailureOption)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::BlackboardFlagOnFailureKey, mBlackboardFlagOnFailureKey,
                             &Owner::mBlackboardFlagOnFailureKeyOverride, 16, defaults::BlackboardFlagOnFailureKey)) [[unlikely]]
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsSubActionExecuteNone, mIsSubActionExecuteNone,
                             &Owner::mIsSubActionExecuteNoneOverride, 17, defaults::IsSubActionExecuteNone)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_SimpleKeys {
inline constexpr char ActionSlot[] = "ActionSlot";
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char ActionVerbVariation[] = "ActionVerbVariation";
inline constexpr char UsePathfinding[] = "UsePathfinding";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char SetTargetPosOnEnterOnly[] = "SetTargetPosOnEnterOnly";
inline constexpr char PosOffsetType[] = "PosOffsetType";
inline constexpr char PosOffsetrty[] = "PosOffsetrty";
inline constexpr char NotUseMoveControlSequence[] = "NotUseMoveControlSequence";
}  // namespace ActionSeq_SimpleKeys

pp::VisitResult ActionSeq_Simple::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = ActionSeq_SimpleKeys;

    if (game::bsa::ActionSeqBase::visitValues(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(keys::ActionSlot, getActionSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ActionVerb, getActionVerb()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ActionVerbVariation, getActionVerbVariation()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UsePathfinding, getUsePathfinding()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SetTargetPosOnEnterOnly, getSetTargetPosOnEnterOnly()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosOffsetType, getPosOffsetType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosOffsetrty, getPosOffsetrty()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NotUseMoveControlSequence, getNotUseMoveControlSequence()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionSeq_QuadrupedEscapeKeys {
inline constexpr char IsUseBeforeAction[] = "IsUseBeforeAction";
inline constexpr char ShouldEscapeDistance[] = "ShouldEscapeDistance";
inline constexpr char ShouldEscapeDistanceRand[] = "ShouldEscapeDistanceRand";
inline constexpr char ContainEscapeDistance[] = "ContainEscapeDistance";
inline constexpr char MinUseGear[] = "MinUseGear";
inline constexpr char MaxUseGear[] = "MaxUseGear";
inline constexpr char FinishAngleRange[] = "FinishAngleRange";
inline constexpr char IsClearTargetOnFinish[] = "IsClearTargetOnFinish";
inline constexpr char IsCutGrass[] = "IsCutGrass";
inline constexpr char NavMeshCharacterRadiusScale[] = "NavMeshCharacterRadiusScale";
inline constexpr char NavMeshCharLocalSteeringScale[] = "NavMeshCharLocalSteeringScale";
inline constexpr char IsEnableNavMeshCharacterOffset[] = "IsEnableNavMeshCharacterOffset";
inline constexpr char IsEmitTerrorWhenEscape[] = "IsEmitTerrorWhenEscape";
inline constexpr char AutoStopAndTurnMode[] = "AutoStopAndTurnMode";
}  // namespace ActionSeq_QuadrupedEscapeKeys

pp::VisitResult ActionSeq_QuadrupedEscape::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = ActionSeq_QuadrupedEscapeKeys;

    if (game::bsa::ActionSeqBase::visitValues(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(keys::IsUseBeforeAction, getIsUseBeforeAction()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ShouldEscapeDistance, getShouldEscapeDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ShouldEscapeDistanceRand, getShouldEscapeDistanceRand()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ContainEscapeDistance, getContainEscapeDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MinUseGear, getMinUseGear()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MaxUseGear, getMaxUseGear()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FinishAngleRange, getFinishAngleRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsClearTargetOnFinish, getIsClearTargetOnFinish()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsCutGrass, getIsCutGrass()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NavMeshCharacterRadiusScale, getNavMeshCharacterRadiusScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NavMeshCharLocalSteeringScale, getNavMeshCharLocalSteeringScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsEnableNavMeshCharacterOffset, getIsEnableNavMeshCharacterOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsEmitTerrorWhenEscape, getIsEmitTerrorWhenEscape()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AutoStopAndTurnMode, getAutoStopAndTurnMode()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
