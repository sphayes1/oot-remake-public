#include "game/param/gameActorObjectVisitors.h"

namespace engine::actor {
class GameParameterBase;
}  // namespace engine::actor

namespace engine::component {
class ComponentParamBase;
}  // namespace engine::component

namespace pp {

template <> struct ParamParent<game::bsa::ActionSeqContainer> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::ActionVerbContainerActionListElement> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::ActorCommonInterruptSeqSettings> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::SchedulerElement> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::AIScheduleParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::AffiliationParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::PlacementCorrectionParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::gamebalance::BattlePresentationConditionSetting> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::life::DamageParameters> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::life::EntityMaterialDamageSettingsElement> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::life::InternalDamageParameters> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::liftable::ThrownInitialAngularVelocity> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::player::PlayerGameParam> { using Type = engine::actor::GameParameterBase; };

extern template struct ParamTypeSlot<game::bsa::ActionSeqContainer>;
extern template struct ParamTypeSlot<game::bsa::ActionVerbContainerActionListElement>;
extern template struct ParamTypeSlot<game::bsa::ActorCommonInterruptSeqSettings>;
extern template struct ParamTypeSlot<game::bsa::SchedulerElement>;
extern template struct ParamTypeSlot<game::component::AIScheduleParam>;
extern template struct ParamTypeSlot<game::component::AffiliationParam>;
extern template struct ParamTypeSlot<game::component::PlacementCorrectionParam>;
extern template struct ParamTypeSlot<game::gamebalance::BattlePresentationConditionSetting>;
extern template struct ParamTypeSlot<game::life::DamageParameters>;
extern template struct ParamTypeSlot<game::life::EntityMaterialDamageSettingsElement>;
extern template struct ParamTypeSlot<game::life::InternalDamageParameters>;
extern template struct ParamTypeSlot<game::liftable::ThrownInitialAngularVelocity>;
extern template struct ParamTypeSlot<game::player::PlayerGameParam>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionSeqContainerKeys {
inline constexpr char kEnterProcs[] = "EnterProcs";
inline constexpr char kActionSeqs[] = "ActionSeqs";
inline constexpr char kLeaveProcs[] = "LeaveProcs";
}  // namespace ActionSeqContainerKeys

pp::VisitResult ActionSeqContainer::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ActionSeqContainer;
    namespace keys = ActionSeqContainerKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kEnterProcs,
            &Self::mEnterProcs, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kActionSeqs,
            &Self::mActionSeqs, &Self::mOverrideFlags, 5)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kLeaveProcs,
            &Self::mLeaveProcs, &Self::mOverrideFlags, 6)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ActionVerbContainerActionListElementKeys {
inline constexpr char kStartCondition[] = "StartCondition";
inline constexpr char kEndCondition[] = "EndCondition";
}  // namespace ActionVerbContainerActionListElementKeys

pp::VisitResult ActionVerbContainerActionListElement::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ActionVerbContainerActionListElement;
    namespace keys = ActionVerbContainerActionListElementKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kStartCondition,
            &Self::mStartCondition, &Self::mOverrideFlags, 9)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kEndCondition,
            &Self::mEndCondition, &Self::mOverrideFlags, 19)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ActorCommonInterruptSeqSettingsKeys {
inline constexpr char kInterruptSmashSetting[] = "InterruptSmashSetting";
inline constexpr char kOverrideASEventReactSettings[] = "OverrideASEventReactSettings";
inline constexpr char kNoReactionActionSettings[] = "NoReactionActionSettings";
inline constexpr char kOverrideASEvReactVerbSettings[] = "OverrideASEvReactVerbSettings";
inline constexpr char kOverrideReactionVerbSettings[] = "OverrideReactionVerbSettings";
inline constexpr char kOverrideASEventGrdReactSettings[] = "OverrideASEventGrdReactSettings";
inline constexpr char kOverrideGuardReactionSettings[] = "OverrideGuardReactionSettings";
inline constexpr char kOverrideASEvGrdReactAtkSettings[] = "OverrideASEvGrdReactAtkSettings";
inline constexpr char kOverrideASEvGrdReactDefSettings[] = "OverrideASEvGrdReactDefSettings";
inline constexpr char kOverrideActGrdReactAtkSettings[] = "OverrideActGrdReactAtkSettings";
inline constexpr char kOverrideActGrdReactDefSettings[] = "OverrideActGrdReactDefSettings";
inline constexpr char kHighestPriorityActionList[] = "HighestPriorityActionList";
inline constexpr char kPreventReReactionList[] = "PreventReReactionList";
}  // namespace ActorCommonInterruptSeqSettingsKeys

pp::VisitResult ActorCommonInterruptSeqSettings::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ActorCommonInterruptSeqSettings;
    namespace keys = ActorCommonInterruptSeqSettingsKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kInterruptSmashSetting,
            &Self::mInterruptSmashSetting, &Self::mOverrideFlags, 41)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kOverrideASEventReactSettings,
            &Self::mOverrideASEventReactSettings, &Self::mOverrideFlags, 44)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kNoReactionActionSettings,
            &Self::mNoReactionActionSettings, &Self::mOverrideFlags, 45)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kOverrideASEvReactVerbSettings,
            &Self::mOverrideASEvReactVerbSettings, &Self::mOverrideFlags, 46)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kOverrideReactionVerbSettings,
            &Self::mOverrideReactionVerbSettings, &Self::mOverrideFlags, 47)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kOverrideASEventGrdReactSettings,
            &Self::mOverrideASEventGrdReactSettings, &Self::mOverrideFlags, 49)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kOverrideGuardReactionSettings,
            &Self::mOverrideGuardReactionSettings, &Self::mOverrideFlags, 50)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kOverrideASEvGrdReactAtkSettings,
            &Self::mOverrideASEvGrdReactAtkSettings, &Self::mOverrideFlags, 51)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kOverrideASEvGrdReactDefSettings,
            &Self::mOverrideASEvGrdReactDefSettings, &Self::mOverrideFlags, 52)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kOverrideActGrdReactAtkSettings,
            &Self::mOverrideActGrdReactAtkSettings, &Self::mOverrideFlags, 53)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kOverrideActGrdReactDefSettings,
            &Self::mOverrideActGrdReactDefSettings, &Self::mOverrideFlags, 54)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kHighestPriorityActionList,
            &Self::mHighestPriorityActionList, &Self::mOverrideFlags, 55)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kPreventReReactionList,
            &Self::mPreventReReactionList, &Self::mOverrideFlags, 56)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] SchedulerElementKeys {
inline constexpr char kEnterProcs[] = "EnterProcs";
inline constexpr char kFormChangeActionSeqContainers[] = "FormChangeActionSeqContainers";
inline constexpr char kLeaveProcs[] = "LeaveProcs";
}  // namespace SchedulerElementKeys

pp::VisitResult SchedulerElement::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = SchedulerElement;
    namespace keys = SchedulerElementKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kEnterProcs,
            &Self::mEnterProcs, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kFormChangeActionSeqContainers,
            &Self::mFormChangeActionSeqContainers, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kLeaveProcs,
            &Self::mLeaveProcs, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::component {

namespace [[gnu::visibility("hidden")]] AIScheduleParamKeys {
inline constexpr char kDefaultSchedule[] = "DefaultSchedule";
inline constexpr char kConditionalSchedule[] = "ConditionalSchedule";
}  // namespace AIScheduleParamKeys

pp::VisitResult AIScheduleParam::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = AIScheduleParam;
    namespace keys = AIScheduleParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kDefaultSchedule,
            &Self::mDefaultSchedule, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kConditionalSchedule,
            &Self::mConditionalSchedule, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] AffiliationParamKeys {
inline constexpr char kTargetAffiliations[] = "TargetAffiliations";
inline constexpr char kTargetActorTags[] = "TargetActorTags";
inline constexpr char kOverrideAffiliationParameters[] = "OverrideAffiliationParameters";
inline constexpr char kReactionNoiseAffiliations[] = "ReactionNoiseAffiliations";
}  // namespace AffiliationParamKeys

pp::VisitResult AffiliationParam::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = AffiliationParam;
    namespace keys = AffiliationParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kTargetAffiliations,
            &Self::mTargetAffiliations, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kTargetActorTags,
            &Self::mTargetActorTags, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kOverrideAffiliationParameters,
            &Self::mOverrideAffiliationParameters, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kReactionNoiseAffiliations,
            &Self::mReactionNoiseAffiliations, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] PlacementCorrectionParamKeys {
inline constexpr char kPlacementCorrectionParams[] = "PlacementCorrectionParams";
inline constexpr char kDebugCreateParam[] = "DebugCreateParam";
}  // namespace PlacementCorrectionParamKeys

pp::VisitResult PlacementCorrectionParam::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = PlacementCorrectionParam;
    namespace keys = PlacementCorrectionParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kPlacementCorrectionParams,
            &Self::mPlacementCorrectionParams, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kDebugCreateParam,
            &Self::mDebugCreateParam, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

namespace game::gamebalance {

namespace [[gnu::visibility("hidden")]] BattlePresentationConditionSettingKeys {
inline constexpr char kTargetAffiliation[] = "TargetAffiliation";
inline constexpr char kRangeCondition[] = "RangeCondition";
inline constexpr char kPlayerStatus[] = "PlayerStatus";
}  // namespace BattlePresentationConditionSettingKeys

pp::VisitResult BattlePresentationConditionSetting::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = BattlePresentationConditionSetting;
    namespace keys = BattlePresentationConditionSettingKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kTargetAffiliation,
            &Self::mTargetAffiliation, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kRangeCondition,
            &Self::mRangeCondition, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kPlayerStatus,
            &Self::mPlayerStatus, &Self::mOverrideFlags, 5)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance

namespace game::life {

namespace [[gnu::visibility("hidden")]] DamageParametersKeys {
inline constexpr char kExternalDamageParameters[] = "ExternalDamageParameters";
inline constexpr char kInternalDamageParameters[] = "InternalDamageParameters";
}  // namespace DamageParametersKeys

pp::VisitResult DamageParameters::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = DamageParameters;
    namespace keys = DamageParametersKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kExternalDamageParameters,
            &Self::mExternalDamageParameters, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kInternalDamageParameters,
            &Self::mInternalDamageParameters, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] EntityMaterialDamageSettingsElementKeys {
inline constexpr char kMaterialValues[] = "MaterialValues";
inline constexpr char kSubMaterialValues[] = "SubMaterialValues";
inline constexpr char kUserShapeTagValues[] = "UserShapeTagValues";
inline constexpr char kDamageAttributes[] = "DamageAttributes";
}  // namespace EntityMaterialDamageSettingsElementKeys

pp::VisitResult EntityMaterialDamageSettingsElement::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = EntityMaterialDamageSettingsElement;
    namespace keys = EntityMaterialDamageSettingsElementKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kMaterialValues,
            &Self::mMaterialValues, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSubMaterialValues,
            &Self::mSubMaterialValues, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kUserShapeTagValues,
            &Self::mUserShapeTagValues, &Self::mOverrideFlags, 5)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kDamageAttributes,
            &Self::mDamageAttributes, &Self::mOverrideFlags, 7)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ExternalDamageExceptionDefineElementKeys {
inline constexpr char kDamageTypes[] = "DamageTypes";
inline constexpr char kDamageAttributes[] = "DamageAttributes";
inline constexpr char kDamageElements[] = "DamageElements";
inline constexpr char kAffiliations[] = "Affiliations";
inline constexpr char kLastUserAffiliations[] = "LastUserAffiliations";
}  // namespace ExternalDamageExceptionDefineElementKeys

pp::VisitResult ExternalDamageExceptionDefineElement::visitObjects(pp::ObjectVisitor& visitor) {
    namespace keys = ExternalDamageExceptionDefineElementKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kDamageTypes, getDamageTypes())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kDamageAttributes, getDamageAttributes())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kDamageElements, getDamageElements())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kAffiliations, getAffiliations())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kLastUserAffiliations, getLastUserAffiliations())))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] InternalDamageParametersKeys {
inline constexpr char kFallDamageParameters[] = "FallDamageParameters";
inline constexpr char kBurnDamageParameters[] = "BurnDamageParameters";
inline constexpr char kFrozenDamageParameters[] = "FrozenDamageParameters";
inline constexpr char kElectricShockDamageParameters[] = "ElectricShockDamageParameters";
inline constexpr char kScorchingEnvDamageParameters[] = "ScorchingEnvDamageParameters";
inline constexpr char kUnderwaterDamageParameters[] = "UnderwaterDamageParameters";
inline constexpr char kLavaDamageParameters[] = "LavaDamageParameters";
inline constexpr char kPoisonBogDamageParameters[] = "PoisonBogDamageParameters";
}  // namespace InternalDamageParametersKeys

pp::VisitResult InternalDamageParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = InternalDamageParameters;
    namespace keys = InternalDamageParametersKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kFallDamageParameters,
            pp::resolveObject(*this, &Self::mParent, &Self::mFallDamageParameters, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBurnDamageParameters,
            pp::resolveObject(*this, &Self::mParent, &Self::mBurnDamageParameters, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kFrozenDamageParameters,
            pp::resolveObject(*this, &Self::mParent, &Self::mFrozenDamageParameters, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kElectricShockDamageParameters,
            pp::resolveObject(*this, &Self::mParent, &Self::mElectricShockDamageParameters, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kScorchingEnvDamageParameters,
            pp::resolveObject(*this, &Self::mParent, &Self::mScorchingEnvDamageParameters, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kUnderwaterDamageParameters,
            pp::resolveObject(*this, &Self::mParent, &Self::mUnderwaterDamageParameters, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kLavaDamageParameters,
            pp::resolveObject(*this, &Self::mParent, &Self::mLavaDamageParameters, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kPoisonBogDamageParameters,
            pp::resolveObject(*this, &Self::mParent, &Self::mPoisonBogDamageParameters, &Self::mOverrideFlags, 7))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult InternalDamageParameters::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = InternalDamageParameters;
    namespace keys = InternalDamageParametersKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kFallDamageParameters,
            &Self::mFallDamageParameters, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kBurnDamageParameters,
            &Self::mBurnDamageParameters, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kFrozenDamageParameters,
            &Self::mFrozenDamageParameters, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kElectricShockDamageParameters,
            &Self::mElectricShockDamageParameters, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kScorchingEnvDamageParameters,
            &Self::mScorchingEnvDamageParameters, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kUnderwaterDamageParameters,
            &Self::mUnderwaterDamageParameters, &Self::mOverrideFlags, 5)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kLavaDamageParameters,
            &Self::mLavaDamageParameters, &Self::mOverrideFlags, 6)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kPoisonBogDamageParameters,
            &Self::mPoisonBogDamageParameters, &Self::mOverrideFlags, 7)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life

namespace game::liftable {

namespace [[gnu::visibility("hidden")]] ThrownInitialAngularVelocityKeys {
inline constexpr char kX[] = "X";
inline constexpr char kY[] = "Y";
inline constexpr char kZ[] = "Z";
}  // namespace ThrownInitialAngularVelocityKeys

pp::VisitResult ThrownInitialAngularVelocity::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = ThrownInitialAngularVelocity;
    namespace keys = ThrownInitialAngularVelocityKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kX,
            pp::resolveObject(*this, &Self::mParent, &Self::mX, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kY,
            pp::resolveObject(*this, &Self::mParent, &Self::mY, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kZ,
            pp::resolveObject(*this, &Self::mParent, &Self::mZ, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult ThrownInitialAngularVelocity::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ThrownInitialAngularVelocity;
    namespace keys = ThrownInitialAngularVelocityKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kX,
            &Self::mX, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kY,
            &Self::mY, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kZ,
            &Self::mZ, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::liftable

namespace game::player {

namespace [[gnu::visibility("hidden")]] PlayerGameParamKeys {
inline constexpr char kControlShieldSensitivity[] = "ControlShieldSensitivity";
inline constexpr char kSensitivityLat[] = "SensitivityLat";
inline constexpr char kInitReflectPointSetting[] = "InitReflectPointSetting";
}  // namespace PlayerGameParamKeys

pp::VisitResult PlayerGameParam::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = PlayerGameParam;
    namespace keys = PlayerGameParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kControlShieldSensitivity,
            &Self::mControlShieldSensitivity, &Self::mOverrideFlags, 131)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSensitivityLat,
            &Self::mSensitivityLat, &Self::mOverrideFlags, 195)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kInitReflectPointSetting,
            &Self::mInitReflectPointSetting, &Self::mOverrideFlags, 224)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::player
