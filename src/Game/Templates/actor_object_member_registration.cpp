#include "pp/registrations/actorObjectMembers.h"

namespace engine::component {
class ComponentParamBase;
}  // namespace engine::component

namespace pp {

template <> struct ParamParent<game::affiliation::AffiliationParamElement> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::ActionVerbContainer> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::ConditionContainer> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::MovementControlSequnceParameters> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::SchedulerParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::ActiveCameraAlphaParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::AttentionReceiverParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::BSAParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::BattlePresentationParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::ConditionParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::EquipmentBaseParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::EquipmentUserParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::GameBalanceClientParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::GeneralCounterRef> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::LiftableParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::NpcMovementInfoParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::PerceptionReceiverParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::PerimeterAnalyserParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::PersonalityParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::QuadrupedAnimeSpeedsParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::QuadrupedParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::RagdollReactionControllerParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::RidableParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::RiderParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::SensorHitParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::ShopParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::SoundFlapParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::SoundFootStepParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::TargetParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::gamebalance::AttackParamElement> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::life::ExternalDamageExceptionDefineElement> { using Type = pp::TypedParamBase; };

extern template struct ParamTypeSlot<game::affiliation::AffiliationParamElement>;
extern template struct ParamTypeSlot<game::bsa::ActionVerbContainer>;
extern template struct ParamTypeSlot<game::bsa::ConditionContainer>;
extern template struct ParamTypeSlot<game::bsa::MovementControlSequnceParameters>;
extern template struct ParamTypeSlot<game::bsa::SchedulerParam>;
extern template struct ParamTypeSlot<game::component::ActiveCameraAlphaParam>;
extern template struct ParamTypeSlot<game::component::AttentionReceiverParam>;
extern template struct ParamTypeSlot<game::component::BSAParam>;
extern template struct ParamTypeSlot<game::component::BattlePresentationParam>;
extern template struct ParamTypeSlot<game::component::ConditionParam>;
extern template struct ParamTypeSlot<game::component::EquipmentBaseParam>;
extern template struct ParamTypeSlot<game::component::EquipmentUserParam>;
extern template struct ParamTypeSlot<game::component::GameBalanceClientParam>;
extern template struct ParamTypeSlot<game::component::GeneralCounterRef>;
extern template struct ParamTypeSlot<game::component::LiftableParam>;
extern template struct ParamTypeSlot<game::component::NpcMovementInfoParam>;
extern template struct ParamTypeSlot<game::component::PerceptionReceiverParam>;
extern template struct ParamTypeSlot<game::component::PerimeterAnalyserParam>;
extern template struct ParamTypeSlot<game::component::PersonalityParam>;
extern template struct ParamTypeSlot<game::component::QuadrupedAnimeSpeedsParam>;
extern template struct ParamTypeSlot<game::component::QuadrupedParam>;
extern template struct ParamTypeSlot<game::component::RagdollReactionControllerParam>;
extern template struct ParamTypeSlot<game::component::RidableParam>;
extern template struct ParamTypeSlot<game::component::RiderParam>;
extern template struct ParamTypeSlot<game::component::SensorHitParam>;
extern template struct ParamTypeSlot<game::component::ShopParam>;
extern template struct ParamTypeSlot<game::component::SoundFlapParam>;
extern template struct ParamTypeSlot<game::component::SoundFootStepParam>;
extern template struct ParamTypeSlot<game::component::TargetParam>;
extern template struct ParamTypeSlot<game::gamebalance::AttackParamElement>;
extern template struct ParamTypeSlot<game::life::ExternalDamageExceptionDefineElement>;
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace game::affiliation {

namespace [[gnu::visibility("hidden")]] AffiliationParamElementObjectKeys {
inline constexpr char kTargetAffiliations[] = "TargetAffiliations";
inline constexpr char kTargetActorTags[] = "TargetActorTags";
}  // namespace AffiliationParamElementObjectKeys

pp::VisitResult AffiliationParamElementObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = AffiliationParamElementObjectMembers;
    namespace keys = AffiliationParamElementObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AffiliationParamElement, true>(*this, visitor, keys::kTargetAffiliations,
            &Self::mTargetAffiliations, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AffiliationParamElement, false>(*this, visitor, keys::kTargetActorTags,
            &Self::mTargetActorTags, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::affiliation

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionVerbContainerObjectKeys {
inline constexpr char kPickConditions[] = "PickConditions";
inline constexpr char kActionList[] = "ActionList";
}  // namespace ActionVerbContainerObjectKeys

pp::VisitResult ActionVerbContainerObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ActionVerbContainerObjectMembers;
    namespace keys = ActionVerbContainerObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ActionVerbContainer, true>(*this, visitor, keys::kPickConditions,
            &Self::mPickConditions, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ActionVerbContainer, false>(*this, visitor, keys::kActionList,
            &Self::mActionList, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ConditionContainerObjectKeys {
inline constexpr char kConditionEnterProcedures[] = "ConditionEnterProcedures";
inline constexpr char kConidtionLeaveProcedures[] = "ConidtionLeaveProcedures";
inline constexpr char kConditions[] = "Conditions";
inline constexpr char kLeaveConditions[] = "LeaveConditions";
}  // namespace ConditionContainerObjectKeys

pp::VisitResult ConditionContainerObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ConditionContainerObjectMembers;
    namespace keys = ConditionContainerObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ConditionContainer, true>(*this, visitor, keys::kConditionEnterProcedures,
            &Self::mConditionEnterProcedures, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ConditionContainer, false>(*this, visitor, keys::kConidtionLeaveProcedures,
            &Self::mConidtionLeaveProcedures, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ConditionContainer, false>(*this, visitor, keys::kConditions,
            &Self::mConditions, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ConditionContainer, false>(*this, visitor, keys::kLeaveConditions,
            &Self::mLeaveConditions, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] MovementControlSequnceParametersObjectKeys {
inline constexpr char kMeleeAttackRanges[] = "MeleeAttackRanges";
inline constexpr char kAdvancedMeleeAttackRanges[] = "AdvancedMeleeAttackRanges";
inline constexpr char kUserEdgeOverwriteActionVerbs[] = "UserEdgeOverwriteActionVerbs";
}  // namespace MovementControlSequnceParametersObjectKeys

pp::VisitResult MovementControlSequnceParametersObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = MovementControlSequnceParametersObjectMembers;
    namespace keys = MovementControlSequnceParametersObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<MovementControlSequnceParameters, true>(*this, visitor, keys::kMeleeAttackRanges,
            &Self::mMeleeAttackRanges, &Self::mOverrideFlags, 23))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<MovementControlSequnceParameters, false>(*this, visitor, keys::kAdvancedMeleeAttackRanges,
            &Self::mAdvancedMeleeAttackRanges, &Self::mOverrideFlags, 24))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<MovementControlSequnceParameters, false>(*this, visitor, keys::kUserEdgeOverwriteActionVerbs,
            &Self::mUserEdgeOverwriteActionVerbs, &Self::mOverrideFlags, 25))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] SchedulerParamObjectKeys {
inline constexpr char kFormChangeInterruptSeqParams[] = "FormChangeInterruptSeqParams";
inline constexpr char kBrainVerbs[] = "BrainVerbs";
}  // namespace SchedulerParamObjectKeys

pp::VisitResult SchedulerParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = SchedulerParamObjectMembers;
    namespace keys = SchedulerParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SchedulerParam, true>(*this, visitor, keys::kFormChangeInterruptSeqParams,
            &Self::mFormChangeInterruptSeqParams, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SchedulerParam, false>(*this, visitor, keys::kBrainVerbs,
            &Self::mBrainVerbs, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::component {

namespace [[gnu::visibility("hidden")]] ActiveCameraAlphaParamObjectKeys {
inline constexpr char kGeometryParams[] = "GeometryParams";
inline constexpr char kMaterialName[] = "MaterialName";
}  // namespace ActiveCameraAlphaParamObjectKeys

pp::VisitResult ActiveCameraAlphaParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ActiveCameraAlphaParamObjectMembers;
    namespace keys = ActiveCameraAlphaParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ActiveCameraAlphaParam, true>(*this, visitor, keys::kGeometryParams,
            &Self::mGeometryParams, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ActiveCameraAlphaParam, false>(*this, visitor, keys::kMaterialName,
            &Self::mMaterialName, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] AttentionReceiverParamObjectKeys {
inline constexpr char kDefaultReceiveAttentionTypeList[] = "DefaultReceiveAttentionTypeList";
inline constexpr char kCheckOverrideParamList[] = "CheckOverrideParamList";
}  // namespace AttentionReceiverParamObjectKeys

pp::VisitResult AttentionReceiverParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = AttentionReceiverParamObjectMembers;
    namespace keys = AttentionReceiverParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AttentionReceiverParam, true>(*this, visitor, keys::kDefaultReceiveAttentionTypeList,
            &Self::mDefaultReceiveAttentionTypeList, &Self::mOverrideFlags, 9))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AttentionReceiverParam, false>(*this, visitor, keys::kCheckOverrideParamList,
            &Self::mCheckOverrideParamList, &Self::mOverrideFlags, 10))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] BSAParamObjectKeys {
inline constexpr char kFormChangeBrainVerbAtrSettings[] = "FormChangeBrainVerbAtrSettings";
inline constexpr char kFormChangeActionVerbAtrSettings[] = "FormChangeActionVerbAtrSettings";
}  // namespace BSAParamObjectKeys

pp::VisitResult BSAParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = BSAParamObjectMembers;
    namespace keys = BSAParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<BSAParam, true>(*this, visitor, keys::kFormChangeBrainVerbAtrSettings,
            &Self::mFormChangeBrainVerbAtrSettings, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<BSAParam, false>(*this, visitor, keys::kFormChangeActionVerbAtrSettings,
            &Self::mFormChangeActionVerbAtrSettings, &Self::mOverrideFlags, 11))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] BattlePresentationParamObjectKeys {
inline constexpr char kBattlePresentationConditionList[] = "BattlePresentationConditionList";
inline constexpr char kPostBattlePresentConditionList[] = "PostBattlePresentConditionList";
}  // namespace BattlePresentationParamObjectKeys

pp::VisitResult BattlePresentationParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = BattlePresentationParamObjectMembers;
    namespace keys = BattlePresentationParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<BattlePresentationParam, true>(*this, visitor, keys::kBattlePresentationConditionList,
            &Self::mBattlePresentationConditionList, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<BattlePresentationParam, false>(*this, visitor, keys::kPostBattlePresentConditionList,
            &Self::mPostBattlePresentConditionList, &Self::mOverrideFlags, 11))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ConditionParamObjectKeys {
inline constexpr char kChmAtkRadius[] = "ChmAtkRadius";
inline constexpr char kChmAtkChargeRadius[] = "ChmAtkChargeRadius";
inline constexpr char kChmAtkChargeUpRate[] = "ChmAtkChargeUpRate";
inline constexpr char kCheckEntityMatterName[] = "CheckEntityMatterName";
}  // namespace ConditionParamObjectKeys

pp::VisitResult ConditionParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ConditionParamObjectMembers;
    namespace keys = ConditionParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ConditionParam, true>(*this, visitor, keys::kChmAtkRadius,
            &Self::mChmAtkRadius, &Self::mOverrideFlags, 43))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ConditionParam, false>(*this, visitor, keys::kChmAtkChargeRadius,
            &Self::mChmAtkChargeRadius, &Self::mOverrideFlags, 44))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ConditionParam, false>(*this, visitor, keys::kChmAtkChargeUpRate,
            &Self::mChmAtkChargeUpRate, &Self::mOverrideFlags, 45))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ConditionParam, false>(*this, visitor, keys::kCheckEntityMatterName,
            &Self::mCheckEntityMatterName, &Self::mOverrideFlags, 47))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] EquipmentBaseParamObjectKeys {
inline constexpr char kHideMaterialGroupNameList[] = "HideMaterialGroupNameList";
inline constexpr char kHiddenMaterialGroupList[] = "HiddenMaterialGroupList";
}  // namespace EquipmentBaseParamObjectKeys

pp::VisitResult EquipmentBaseParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = EquipmentBaseParamObjectMembers;
    namespace keys = EquipmentBaseParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EquipmentBaseParam, true>(*this, visitor, keys::kHideMaterialGroupNameList,
            &Self::mHideMaterialGroupNameList, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EquipmentBaseParam, false>(*this, visitor, keys::kHiddenMaterialGroupList,
            &Self::mHiddenMaterialGroupList, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] EquipmentUserParamObjectKeys {
inline constexpr char kHideMaterialGroupNameList[] = "HideMaterialGroupNameList";
inline constexpr char kHiddenMaterialGroupList[] = "HiddenMaterialGroupList";
}  // namespace EquipmentUserParamObjectKeys

pp::VisitResult EquipmentUserParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = EquipmentUserParamObjectMembers;
    namespace keys = EquipmentUserParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EquipmentUserParam, true>(*this, visitor, keys::kHideMaterialGroupNameList,
            &Self::mHideMaterialGroupNameList, &Self::mOverrideFlags, 42))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EquipmentUserParam, false>(*this, visitor, keys::kHiddenMaterialGroupList,
            &Self::mHiddenMaterialGroupList, &Self::mOverrideFlags, 43))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] GameBalanceClientParamObjectKeys {
inline constexpr char kCustomAttackIntervalRefs[] = "CustomAttackIntervalRefs";
inline constexpr char kCustomAttackAngle[] = "CustomAttackAngle";
}  // namespace GameBalanceClientParamObjectKeys

pp::VisitResult GameBalanceClientParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = GameBalanceClientParamObjectMembers;
    namespace keys = GameBalanceClientParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<GameBalanceClientParam, true>(*this, visitor, keys::kCustomAttackIntervalRefs,
            &Self::mCustomAttackIntervalRefs, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<GameBalanceClientParam, false>(*this, visitor, keys::kCustomAttackAngle,
            &Self::mCustomAttackAngle, &Self::mOverrideFlags, 7))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] GeneralCounterRefObjectKeys {
inline constexpr char kCounterDefine[] = "CounterDefine";
inline constexpr char kLODCounterDefine[] = "LODCounterDefine";
}  // namespace GeneralCounterRefObjectKeys

pp::VisitResult GeneralCounterRefObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = GeneralCounterRefObjectMembers;
    namespace keys = GeneralCounterRefObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<GeneralCounterRef, true>(*this, visitor, keys::kCounterDefine,
            &Self::mCounterDefine, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<GeneralCounterRef, false>(*this, visitor, keys::kLODCounterDefine,
            &Self::mLODCounterDefine, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] LiftableParamObjectKeys {
inline constexpr char kSpecialDeal[] = "SpecialDeal";
inline constexpr char kAdditionalLiftRotateOffsets[] = "AdditionalLiftRotateOffsets";
inline constexpr char kAdditionalLiftablePositionsList[] = "AdditionalLiftablePositionsList";
inline constexpr char kThrownInitialAngularVelocity[] = "ThrownInitialAngularVelocity";
inline constexpr char kThrownEntityAt[] = "ThrownEntityAt";
inline constexpr char kAdditionalPutRotateOffsets[] = "AdditionalPutRotateOffsets";
}  // namespace LiftableParamObjectKeys

pp::VisitResult LiftableParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = LiftableParamObjectMembers;
    namespace keys = LiftableParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<LiftableParam, true>(*this, visitor, keys::kSpecialDeal,
            &Self::mSpecialDeal, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<LiftableParam, false>(*this, visitor, keys::kAdditionalLiftRotateOffsets,
            &Self::mAdditionalLiftRotateOffsets, &Self::mOverrideFlags, 10))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<LiftableParam, false>(*this, visitor, keys::kAdditionalLiftablePositionsList,
            &Self::mAdditionalLiftablePositionsList, &Self::mOverrideFlags, 12))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<LiftableParam, false>(*this, visitor, keys::kThrownInitialAngularVelocity,
            &Self::mThrownInitialAngularVelocity, &Self::mOverrideFlags, 14))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<LiftableParam, false>(*this, visitor, keys::kThrownEntityAt,
            &Self::mThrownEntityAt, &Self::mOverrideFlags, 15))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<LiftableParam, false>(*this, visitor, keys::kAdditionalPutRotateOffsets,
            &Self::mAdditionalPutRotateOffsets, &Self::mOverrideFlags, 20))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] NpcMovementInfoParamObjectKeys {
inline constexpr char kCurveSpeed[] = "CurveSpeed";
inline constexpr char kAnmDrivenPosVel[] = "AnmDrivenPosVel";
}  // namespace NpcMovementInfoParamObjectKeys

pp::VisitResult NpcMovementInfoParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = NpcMovementInfoParamObjectMembers;
    namespace keys = NpcMovementInfoParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcMovementInfoParam, true>(*this, visitor, keys::kCurveSpeed,
            &Self::mCurveSpeed, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcMovementInfoParam, false>(*this, visitor, keys::kAnmDrivenPosVel,
            &Self::mAnmDrivenPosVel, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] PerceptionReceiverParamObjectKeys {
inline constexpr char kSightParam[] = "SightParam";
inline constexpr char kCustomSightParam[] = "CustomSightParam";
inline constexpr char kHearingParam[] = "HearingParam";
inline constexpr char kCustomHearingParam[] = "CustomHearingParam";
inline constexpr char kTerrorParam[] = "TerrorParam";
inline constexpr char kCustomTerrorParam[] = "CustomTerrorParam";
inline constexpr char kIntuitionParam[] = "IntuitionParam";
inline constexpr char kCustomIntuitionParam[] = "CustomIntuitionParam";
inline constexpr char kSensorParam[] = "SensorParam";
inline constexpr char kCustomSensorParam[] = "CustomSensorParam";
}  // namespace PerceptionReceiverParamObjectKeys

pp::VisitResult PerceptionReceiverParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = PerceptionReceiverParamObjectMembers;
    namespace keys = PerceptionReceiverParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PerceptionReceiverParam, true>(*this, visitor, keys::kSightParam,
            &Self::mSightParam, &Self::mOverrideFlags, 12))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PerceptionReceiverParam, false>(*this, visitor, keys::kCustomSightParam,
            &Self::mCustomSightParam, &Self::mOverrideFlags, 13))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PerceptionReceiverParam, false>(*this, visitor, keys::kHearingParam,
            &Self::mHearingParam, &Self::mOverrideFlags, 15))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PerceptionReceiverParam, false>(*this, visitor, keys::kCustomHearingParam,
            &Self::mCustomHearingParam, &Self::mOverrideFlags, 16))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PerceptionReceiverParam, false>(*this, visitor, keys::kTerrorParam,
            &Self::mTerrorParam, &Self::mOverrideFlags, 18))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PerceptionReceiverParam, false>(*this, visitor, keys::kCustomTerrorParam,
            &Self::mCustomTerrorParam, &Self::mOverrideFlags, 19))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PerceptionReceiverParam, false>(*this, visitor, keys::kIntuitionParam,
            &Self::mIntuitionParam, &Self::mOverrideFlags, 21))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PerceptionReceiverParam, false>(*this, visitor, keys::kCustomIntuitionParam,
            &Self::mCustomIntuitionParam, &Self::mOverrideFlags, 22))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PerceptionReceiverParam, false>(*this, visitor, keys::kSensorParam,
            &Self::mSensorParam, &Self::mOverrideFlags, 24))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PerceptionReceiverParam, false>(*this, visitor, keys::kCustomSensorParam,
            &Self::mCustomSensorParam, &Self::mOverrideFlags, 25))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] PerimeterAnalyserParamObjectKeys {
inline constexpr char kDetectorList[] = "DetectorList";
inline constexpr char kAdditionalUserProcParams[] = "AdditionalUserProcParams";
}  // namespace PerimeterAnalyserParamObjectKeys

pp::VisitResult PerimeterAnalyserParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = PerimeterAnalyserParamObjectMembers;
    namespace keys = PerimeterAnalyserParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PerimeterAnalyserParam, true>(*this, visitor, keys::kDetectorList,
            &Self::mDetectorList, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PerimeterAnalyserParam, false>(*this, visitor, keys::kAdditionalUserProcParams,
            &Self::mAdditionalUserProcParams, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] PersonalityParamObjectKeys {
inline constexpr char kEyeBlinkParam[] = "EyeBlinkParam";
inline constexpr char kFingerParam[] = "FingerParam";
}  // namespace PersonalityParamObjectKeys

pp::VisitResult PersonalityParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = PersonalityParamObjectMembers;
    namespace keys = PersonalityParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PersonalityParam, true>(*this, visitor, keys::kEyeBlinkParam,
            &Self::mEyeBlinkParam, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PersonalityParam, false>(*this, visitor, keys::kFingerParam,
            &Self::mFingerParam, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] QuadrupedAnimeSpeedsParamObjectKeys {
inline constexpr char kLinearSpeeds[] = "LinearSpeeds";
inline constexpr char kAngularSpeeds[] = "AngularSpeeds";
}  // namespace QuadrupedAnimeSpeedsParamObjectKeys

pp::VisitResult QuadrupedAnimeSpeedsParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = QuadrupedAnimeSpeedsParamObjectMembers;
    namespace keys = QuadrupedAnimeSpeedsParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<QuadrupedAnimeSpeedsParam, true>(*this, visitor, keys::kLinearSpeeds,
            &Self::mLinearSpeeds, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<QuadrupedAnimeSpeedsParam, false>(*this, visitor, keys::kAngularSpeeds,
            &Self::mAngularSpeeds, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] QuadrupedParamObjectKeys {
inline constexpr char kAnimeSpeeds[] = "AnimeSpeeds";
inline constexpr char kJumpPhysicsScale[] = "JumpPhysicsScale";
}  // namespace QuadrupedParamObjectKeys

pp::VisitResult QuadrupedParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = QuadrupedParamObjectMembers;
    namespace keys = QuadrupedParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<QuadrupedParam, true>(*this, visitor, keys::kAnimeSpeeds,
            &Self::mAnimeSpeeds, &Self::mOverrideFlags, 7))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<QuadrupedParam, false>(*this, visitor, keys::kJumpPhysicsScale,
            &Self::mJumpPhysicsScale, &Self::mOverrideFlags, 31))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] RagdollReactionControllerParamObjectKeys {
inline constexpr char kAutoRagdollReactionParam[] = "AutoRagdollReactionParam";
inline constexpr char kSmashIntensityRate[] = "SmashIntensityRate";
}  // namespace RagdollReactionControllerParamObjectKeys

pp::VisitResult RagdollReactionControllerParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = RagdollReactionControllerParamObjectMembers;
    namespace keys = RagdollReactionControllerParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RagdollReactionControllerParam, true>(*this, visitor, keys::kAutoRagdollReactionParam,
            &Self::mAutoRagdollReactionParam, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RagdollReactionControllerParam, false>(*this, visitor, keys::kSmashIntensityRate,
            &Self::mSmashIntensityRate, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] RidableParamObjectKeys {
inline constexpr char kTowingHookParams[] = "TowingHookParams";
inline constexpr char kSeats[] = "Seats";
}  // namespace RidableParamObjectKeys

pp::VisitResult RidableParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = RidableParamObjectMembers;
    namespace keys = RidableParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RidableParam, true>(*this, visitor, keys::kTowingHookParams,
            &Self::mTowingHookParams, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RidableParam, false>(*this, visitor, keys::kSeats,
            &Self::mSeats, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] RiderParamObjectKeys {
inline constexpr char kCheckEnableGetOffUnits[] = "CheckEnableGetOffUnits";
inline constexpr char kRidingRigidBodyParams[] = "RidingRigidBodyParams";
inline constexpr char kTowingHookParams[] = "TowingHookParams";
}  // namespace RiderParamObjectKeys

pp::VisitResult RiderParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = RiderParamObjectMembers;
    namespace keys = RiderParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RiderParam, true>(*this, visitor, keys::kCheckEnableGetOffUnits,
            &Self::mCheckEnableGetOffUnits, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RiderParam, false>(*this, visitor, keys::kRidingRigidBodyParams,
            &Self::mRidingRigidBodyParams, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RiderParam, false>(*this, visitor, keys::kTowingHookParams,
            &Self::mTowingHookParams, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] SensorHitParamObjectKeys {
inline constexpr char kDamageBlackList[] = "DamageBlackList";
inline constexpr char kDamageWhiteList[] = "DamageWhiteList";
inline constexpr char kDodgeWhiteList[] = "DodgeWhiteList";
}  // namespace SensorHitParamObjectKeys

pp::VisitResult SensorHitParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = SensorHitParamObjectMembers;
    namespace keys = SensorHitParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SensorHitParam, true>(*this, visitor, keys::kDamageBlackList,
            &Self::mDamageBlackList, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SensorHitParam, false>(*this, visitor, keys::kDamageWhiteList,
            &Self::mDamageWhiteList, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SensorHitParam, false>(*this, visitor, keys::kDodgeWhiteList,
            &Self::mDodgeWhiteList, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ShopParamObjectKeys {
inline constexpr char kGoodsList[] = "GoodsList";
inline constexpr char kBottlesList[] = "BottlesList";
}  // namespace ShopParamObjectKeys

pp::VisitResult ShopParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ShopParamObjectMembers;
    namespace keys = ShopParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ShopParam, true>(*this, visitor, keys::kGoodsList,
            &Self::mGoodsList, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ShopParam, false>(*this, visitor, keys::kBottlesList,
            &Self::mBottlesList, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] SoundFlapParamObjectKeys {
inline constexpr char kWingParamSetList[] = "WingParamSetList";
inline constexpr char kReplaceKeyDictSkl[] = "ReplaceKeyDictSkl";
inline constexpr char kReplaceKeyDictAS[] = "ReplaceKeyDictAS";
}  // namespace SoundFlapParamObjectKeys

pp::VisitResult SoundFlapParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = SoundFlapParamObjectMembers;
    namespace keys = SoundFlapParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SoundFlapParam, true>(*this, visitor, keys::kWingParamSetList,
            &Self::mWingParamSetList, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SoundFlapParam, false>(*this, visitor, keys::kReplaceKeyDictSkl,
            &Self::mReplaceKeyDictSkl, &Self::mOverrideFlags, 9))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SoundFlapParam, false>(*this, visitor, keys::kReplaceKeyDictAS,
            &Self::mReplaceKeyDictAS, &Self::mOverrideFlags, 10))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] SoundFootStepParamObjectKeys {
inline constexpr char kTargetASSlots[] = "TargetASSlots";
inline constexpr char kFootParamList[] = "FootParamList";
inline constexpr char kRayCastSettingParams[] = "RayCastSettingParams";
inline constexpr char kVerticalStepParamList[] = "VerticalStepParamList";
}  // namespace SoundFootStepParamObjectKeys

pp::VisitResult SoundFootStepParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = SoundFootStepParamObjectMembers;
    namespace keys = SoundFootStepParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SoundFootStepParam, true>(*this, visitor, keys::kTargetASSlots,
            &Self::mTargetASSlots, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SoundFootStepParam, false>(*this, visitor, keys::kFootParamList,
            &Self::mFootParamList, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SoundFootStepParam, false>(*this, visitor, keys::kRayCastSettingParams,
            &Self::mRayCastSettingParams, &Self::mOverrideFlags, 10))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SoundFootStepParam, false>(*this, visitor, keys::kVerticalStepParamList,
            &Self::mVerticalStepParamList, &Self::mOverrideFlags, 16))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] TargetParamObjectKeys {
inline constexpr char kLookIKActivateSettings[] = "LookIKActivateSettings";
inline constexpr char kDefaultAutomaticUpdateSenseType[] = "DefaultAutomaticUpdateSenseType";
inline constexpr char kBlacklistedAutoUpdateSenseType[] = "BlacklistedAutoUpdateSenseType";
inline constexpr char kReplaceTargetActorSettings[] = "ReplaceTargetActorSettings";
}  // namespace TargetParamObjectKeys

pp::VisitResult TargetParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = TargetParamObjectMembers;
    namespace keys = TargetParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<TargetParam, true>(*this, visitor, keys::kLookIKActivateSettings,
            &Self::mLookIKActivateSettings, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<TargetParam, false>(*this, visitor, keys::kDefaultAutomaticUpdateSenseType,
            &Self::mDefaultAutomaticUpdateSenseType, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<TargetParam, false>(*this, visitor, keys::kBlacklistedAutoUpdateSenseType,
            &Self::mBlacklistedAutoUpdateSenseType, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<TargetParam, false>(*this, visitor, keys::kReplaceTargetActorSettings,
            &Self::mReplaceTargetActorSettings, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

namespace game::gamebalance {

namespace [[gnu::visibility("hidden")]] AttackParamElementObjectKeys {
inline constexpr char kAtSensors[] = "AtSensors";
inline constexpr char kDamageAttributres[] = "DamageAttributres";
inline constexpr char kDamageElements[] = "DamageElements";
inline constexpr char kOption[] = "Option";
}  // namespace AttackParamElementObjectKeys

pp::VisitResult AttackParamElementObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = AttackParamElementObjectMembers;
    namespace keys = AttackParamElementObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AttackParamElement, true>(*this, visitor, keys::kAtSensors,
            &Self::mAtSensors, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AttackParamElement, false>(*this, visitor, keys::kDamageAttributres,
            &Self::mDamageAttributres, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AttackParamElement, false>(*this, visitor, keys::kDamageElements,
            &Self::mDamageElements, &Self::mOverrideFlags, 7))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AttackParamElement, false>(*this, visitor, keys::kOption,
            &Self::mOption, &Self::mOverrideFlags, 13))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance

namespace game::life {

namespace [[gnu::visibility("hidden")]] ExternalDamageExceptionDefineElementObjectKeys {
inline constexpr char kDamageTypes[] = "DamageTypes";
inline constexpr char kDamageAttributes[] = "DamageAttributes";
inline constexpr char kDamageElements[] = "DamageElements";
inline constexpr char kAffiliations[] = "Affiliations";
inline constexpr char kLastUserAffiliations[] = "LastUserAffiliations";
}  // namespace ExternalDamageExceptionDefineElementObjectKeys

pp::VisitResult ExternalDamageExceptionDefineElementObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ExternalDamageExceptionDefineElementObjectMembers;
    namespace keys = ExternalDamageExceptionDefineElementObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ExternalDamageExceptionDefineElement, true>(*this, visitor, keys::kDamageTypes,
            &Self::mDamageTypes, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ExternalDamageExceptionDefineElement, false>(*this, visitor, keys::kDamageAttributes,
            &Self::mDamageAttributes, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ExternalDamageExceptionDefineElement, false>(*this, visitor, keys::kDamageElements,
            &Self::mDamageElements, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ExternalDamageExceptionDefineElement, false>(*this, visitor, keys::kAffiliations,
            &Self::mAffiliations, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ExternalDamageExceptionDefineElement, false>(*this, visitor, keys::kLastUserAffiliations,
            &Self::mLastUserAffiliations, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
