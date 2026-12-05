#include "game/param/combatParameterFieldMethods.h"
#include "pp/ppParamVisitProfile.h"
#include "game/param/life/ExternalDamageExceptionDefine.h"
#include "game/param/life/LifeGameDataSyncParam.h"
#include "game/param/pa/DetectorParamBase.h"
#include "game/param/pa/DetectorParamGround.h"
#include "game/param/pa/DetectorWallCheckParamMultiRayCast.h"
#include "game/param/reaction/HitReactionData.h"
#include "game/player/combatParameterTypes.h"
#include "game/player/naviBattleConditions.h"

namespace game::reaction {

namespace [[gnu::visibility("hidden")]] HitReactionConditionParamObjectFields {
inline constexpr char kDamageFlags[] = "DamageFlags";
inline constexpr char kDamageTypes[] = "DamageTypes";
inline constexpr char kDamageAttrs[] = "DamageAttrs";
inline constexpr char kDamageElements[] = "DamageElements";
inline constexpr char kBadCondition[] = "BadCondition";
inline constexpr char kSourceAffiliation[] = "SourceAffiliation";
inline constexpr char kTargetAffiliation[] = "TargetAffiliation";

pp::EmbeddedParameter* getDamageFlags(HitReactionConditionParam& owner);
pp::EmbeddedParameter* getDamageTypes(HitReactionConditionParam& owner);
pp::EmbeddedParameter* getDamageAttrs(HitReactionConditionParam& owner);
pp::EmbeddedParameter* getDamageElements(HitReactionConditionParam& owner);
pp::EmbeddedParameter* getBadCondition(HitReactionConditionParam& owner);
pp::EmbeddedParameter* getSourceAffiliation(HitReactionConditionParam& owner);
pp::EmbeddedParameter* getTargetAffiliation(HitReactionConditionParam& owner);
}  // namespace HitReactionConditionParamObjectFields

pp::VisitResult visitObjects(HitReactionConditionParam& owner, pp::ObjectVisitor& visitor) {
    namespace fields = HitReactionConditionParamObjectFields;

    if (visitor.field(fields::kDamageFlags, fields::getDamageFlags(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDamageTypes, fields::getDamageTypes(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDamageAttrs, fields::getDamageAttrs(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDamageElements, fields::getDamageElements(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBadCondition, fields::getBadCondition(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSourceAffiliation, fields::getSourceAffiliation(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kTargetAffiliation, fields::getTargetAffiliation(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::reaction

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorParamWallAndUpperEdgeObjectKeys {
inline constexpr char kWallTopCommonRayCastParam[] = "WallTopCommonRayCastParam";
inline constexpr char kWallTopCommonShapeCastParam[] = "WallTopCommonShapeCastParam";
inline constexpr char kWallTopCheckFilterHitParam[] = "WallTopCheckFilterHitParam";
inline constexpr char kHangSpaceWallCheckParam[] = "HangSpaceWallCheckParam";
inline constexpr char kHangSpaceShapeCastSettingParam[] = "HangSpaceShapeCastSettingParam";
}  // namespace DetectorParamWallAndUpperEdgeObjectKeys

pp::VisitResult DetectorParamWallAndUpperEdgeObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = DetectorParamWallAndUpperEdgeObjectParameters;
    namespace keys = DetectorParamWallAndUpperEdgeObjectKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (visitor.field(keys::kWallTopCommonRayCastParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mWallTopCommonRayCastParam, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kWallTopCommonShapeCastParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mWallTopCommonShapeCastParam, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kWallTopCheckFilterHitParam, getWallTopCheckFilterHitParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kHangSpaceWallCheckParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mHangSpaceWallCheckParam, &Self::mOverrideFlags, 19)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kHangSpaceShapeCastSettingParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mHangSpaceShapeCastSettingParam, &Self::mOverrideFlags, 23)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActorCommonInterruptSeqSettingsObjectKeys {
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
}  // namespace ActorCommonInterruptSeqSettingsObjectKeys

pp::VisitResult ActorCommonInterruptSeqSettingsObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = ActorCommonInterruptSeqSettingsObjectParameters;
    namespace keys = ActorCommonInterruptSeqSettingsObjectKeys;

    if (visitor.field(keys::kInterruptSmashSetting,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mInterruptSmashSetting, &Self::mOverrideFlags, 0))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kOverrideASEventReactSettings, getOverrideASEventReactSettings()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kNoReactionActionSettings, getNoReactionActionSettings()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kOverrideASEvReactVerbSettings, getOverrideASEvReactVerbSettings()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kOverrideReactionVerbSettings, getOverrideReactionVerbSettings()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kOverrideASEventGrdReactSettings, getOverrideASEventGrdReactSettings()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kOverrideGuardReactionSettings, getOverrideGuardReactionSettings()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kOverrideASEvGrdReactAtkSettings, getOverrideASEvGrdReactAtkSettings()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kOverrideASEvGrdReactDefSettings, getOverrideASEvGrdReactDefSettings()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kOverrideActGrdReactAtkSettings, getOverrideActGrdReactAtkSettings()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kOverrideActGrdReactDefSettings, getOverrideActGrdReactDefSettings()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kHighestPriorityActionList, getHighestPriorityActionList()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kPreventReReactionList, getPreventReReactionList()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::life {

namespace [[gnu::visibility("hidden")]] ExternalDamageParametersObjectKeys {
inline constexpr char kDamageRates[] = "DamageRates";
inline constexpr char kExternalDamageExceptionDefines[] = "ExternalDamageExceptionDefines";
inline constexpr char kImpulseDamageParameters[] = "ImpulseDamageParameters";
inline constexpr char kHeadshotDamageParameters[] = "HeadshotDamageParameters";
inline constexpr char kHammerShockwaveDamageParameters[] = "HammerShockwaveDamageParameters";
inline constexpr char kHitStopExRequestAffliationTypes[] = "HitStopExRequestAffliationTypes";
}  // namespace ExternalDamageParametersObjectKeys

pp::VisitResult ExternalDamageParametersObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = ExternalDamageParametersObjectParameters;
    namespace keys = ExternalDamageParametersObjectKeys;

    if (visitor.field(keys::kDamageRates, getDamageRates())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kExternalDamageExceptionDefines, getExternalDamageExceptionDefines()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kImpulseDamageParameters,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mImpulseDamageParameters, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kHeadshotDamageParameters, getHeadshotDamageParameters()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kHammerShockwaveDamageParameters,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mHammerShockwaveDamageParameters, &Self::mOverrideFlags, 20)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kHitStopExRequestAffliationTypes, getHitStopExRequestAffliationTypes()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::ConditionTargetDistanceWeaponRangeCalcMethodValue>;
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class TypedParam<game::life::ExternalDamageExceptionDefineRuleValue>;
extern template class TypedParam<game::life::LifeGameDataSyncParamLifeGameDataSyncModeValue>;
extern template class TypedParam<game::pa::DetectorParamBaseDetectBasePosInputTypeValue>;
extern template class TypedParam<game::pa::DetectorParamBaseDetectorBaseDirectionModeValue>;
extern template class TypedParam<game::pa::DetectorParamBaseDetectorBaseUpDirectionModeValue>;
extern template class TypedParam<game::pa::DetectorParamBaseDetectorOperationTypeValue>;
extern template class TypedParam<game::pa::DetectorParamGroundCheckEndTypeValue>;
extern template class TypedParam<game::pa::DetectorWallCheckParamMultiRayCastOperationTypeValue>;
extern template class TypedParam<game::reaction::HitReactionDataMatrixTypeValue>;
extern template class TypedParam<game::reaction::HitReactionDataOverrideTypeValue>;
extern template class TypedParam<game::reaction::HitReactionDataPositionTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionSeq_NoPathToTargetDefaultValueAccessors {
pp::VisitResult visitBase(ActionSeq_NoPathToTargetDefault& owner, pp::ValueVisitor& visitor);

inline constexpr char kActionVerb[] = "ActionVerb";
inline constexpr char kActionVerbResultMode[] = "ActionVerbResultMode";
inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kWaitForSequenceSuccess[] = "WaitForSequenceSuccess";
inline constexpr char kSuccessConsiderDistance[] = "SuccessConsiderDistance";
inline constexpr char kPrepareShootableActorName[] = "PrepareShootableActorName";
inline constexpr char kPrepareShootableActorNum[] = "PrepareShootableActorNum";
inline constexpr char kPrepareShootableActorBowName[] = "PrepareShootableActorBowName";
inline constexpr char kPrepareShootableActorBowNum[] = "PrepareShootableActorBowNum";
inline constexpr char kIsActivateLookCtrlWaistOnAttack[] = "IsActivateLookCtrlWaistOnAttack";

game::bsa::ActionVerb& getActionVerb(ActionSeq_NoPathToTargetDefault& owner);
int& getActionVerbResultMode(ActionSeq_NoPathToTargetDefault& owner);
game::bsa::TargetSlot& getTargetSlot(ActionSeq_NoPathToTargetDefault& owner);
bool& getWaitForSequenceSuccess(ActionSeq_NoPathToTargetDefault& owner);
float& getSuccessConsiderDistance(ActionSeq_NoPathToTargetDefault& owner);
sead::SafeString& getPrepareShootableActorName(ActionSeq_NoPathToTargetDefault& owner);
int& getPrepareShootableActorNum(ActionSeq_NoPathToTargetDefault& owner);
sead::SafeString& getPrepareShootableActorBowName(ActionSeq_NoPathToTargetDefault& owner);
int& getPrepareShootableActorBowNum(ActionSeq_NoPathToTargetDefault& owner);
bool& getIsActivateLookCtrlWaistOnAttack(ActionSeq_NoPathToTargetDefault& owner);
}  // namespace ActionSeq_NoPathToTargetDefaultValueAccessors

pp::VisitResult visitValues(ActionSeq_NoPathToTargetDefault& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeq_NoPathToTargetDefaultValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kActionVerb, fields::getActionVerb(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kActionVerbResultMode, fields::getActionVerbResultMode(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kTargetSlot, fields::getTargetSlot(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kWaitForSequenceSuccess, fields::getWaitForSequenceSuccess(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSuccessConsiderDistance, fields::getSuccessConsiderDistance(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPrepareShootableActorName, fields::getPrepareShootableActorName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPrepareShootableActorNum, fields::getPrepareShootableActorNum(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPrepareShootableActorBowName, fields::getPrepareShootableActorBowName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPrepareShootableActorBowNum, fields::getPrepareShootableActorBowNum(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsActivateLookCtrlWaistOnAttack, fields::getIsActivateLookCtrlWaistOnAttack(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ConditionNaviMoveFollowPlayerValueAccessors {
pp::VisitResult visitBase(ConditionNaviMoveFollowPlayer& owner, pp::ValueVisitor& visitor);

inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kDistMoveDefault[] = "DistMoveDefault";
inline constexpr char kDistMoveFly[] = "DistMoveFly";
inline constexpr char kHeightMoveFly[] = "HeightMoveFly";
inline constexpr char kDistMoveJump[] = "DistMoveJump";

game::bsa::TargetSlot& getTargetSlot(ConditionNaviMoveFollowPlayer& owner);
float& getDistMoveDefault(ConditionNaviMoveFollowPlayer& owner);
float& getDistMoveFly(ConditionNaviMoveFollowPlayer& owner);
float& getHeightMoveFly(ConditionNaviMoveFollowPlayer& owner);
float& getDistMoveJump(ConditionNaviMoveFollowPlayer& owner);
}  // namespace ConditionNaviMoveFollowPlayerValueAccessors

pp::VisitResult visitValues(ConditionNaviMoveFollowPlayer& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConditionNaviMoveFollowPlayerValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kTargetSlot, fields::getTargetSlot(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDistMoveDefault, fields::getDistMoveDefault(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDistMoveFly, fields::getDistMoveFly(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kHeightMoveFly, fields::getHeightMoveFly(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDistMoveJump, fields::getDistMoveJump(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ConditionTargetDistanceValueAccessors {
pp::VisitResult visitBase(ConditionTargetDistance& owner, pp::ValueVisitor& visitor);

inline constexpr char kTargetSlot[] = "TargetSlot";
inline constexpr char kMin[] = "Min";
inline constexpr char kMax[] = "Max";
inline constexpr char kConsiderWeaponRange[] = "ConsiderWeaponRange";
inline constexpr char kWeaponRangeCalcMethod[] = "WeaponRangeCalcMethod";
inline constexpr char kCalcXZDistance[] = "CalcXZDistance";
inline constexpr char kYLength[] = "YLength";

game::bsa::TargetSlot& getTargetSlot(ConditionTargetDistance& owner);
float& getMin(ConditionTargetDistance& owner);
float& getMax(ConditionTargetDistance& owner);
bool& getConsiderWeaponRange(ConditionTargetDistance& owner);
game::bsa::ConditionTargetDistanceWeaponRangeCalcMethodValue& getWeaponRangeCalcMethod(ConditionTargetDistance& owner);
bool& getCalcXZDistance(ConditionTargetDistance& owner);
int& getYLength(ConditionTargetDistance& owner);
}  // namespace ConditionTargetDistanceValueAccessors

pp::VisitResult visitValues(ConditionTargetDistance& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConditionTargetDistanceValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kTargetSlot, fields::getTargetSlot(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMin, fields::getMin(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMax, fields::getMax(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kConsiderWeaponRange, fields::getConsiderWeaponRange(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kWeaponRangeCalcMethod, fields::getWeaponRangeCalcMethod(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCalcXZDistance, fields::getCalcXZDistance(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kYLength, fields::getYLength(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] SchedulerParamValueAccessors {
inline constexpr char kInterruptSeqParam[] = "InterruptSeqParam";
inline constexpr char kMovementControlSeqParam[] = "MovementControlSeqParam";
inline constexpr char kUseCustomScheduler[] = "UseCustomScheduler";
inline constexpr char kCustomSchedulerAin[] = "CustomSchedulerAin";

sead::SafeString& getInterruptSeqParam(SchedulerParam& owner);
sead::SafeString& getMovementControlSeqParam(SchedulerParam& owner);
bool& getUseCustomScheduler(SchedulerParam& owner);
sead::SafeString& getCustomSchedulerAin(SchedulerParam& owner);
}  // namespace SchedulerParamValueAccessors

pp::VisitResult visitValues(SchedulerParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = SchedulerParamValueAccessors;

    if (visitor.field(fields::kInterruptSeqParam, fields::getInterruptSeqParam(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMovementControlSeqParam, fields::getMovementControlSeqParam(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kUseCustomScheduler, fields::getUseCustomScheduler(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCustomSchedulerAin, fields::getCustomSchedulerAin(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa

namespace game::gamebalance {

namespace [[gnu::visibility("hidden")]] AttackParamValueAccessors {
pp::VisitResult visitBase(AttackParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kBaseAttackPower[] = "BaseAttackPower";
inline constexpr char kBaseAttackPowerMeleeWeapon[] = "BaseAttackPowerMeleeWeapon";
inline constexpr char kBaseAttackPowerRangedWeapon[] = "BaseAttackPowerRangedWeapon";

int& getBaseAttackPower(AttackParam& owner);
int& getBaseAttackPowerMeleeWeapon(AttackParam& owner);
int& getBaseAttackPowerRangedWeapon(AttackParam& owner);
}  // namespace AttackParamValueAccessors

pp::VisitResult visitValues(AttackParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = AttackParamValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kBaseAttackPower, fields::getBaseAttackPower(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBaseAttackPowerMeleeWeapon, fields::getBaseAttackPowerMeleeWeapon(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBaseAttackPowerRangedWeapon, fields::getBaseAttackPowerRangedWeapon(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance

namespace game::life {

namespace [[gnu::visibility("hidden")]] EntityMaterialDamageSettingsValueAccessors {
pp::VisitResult visitBase(EntityMaterialDamageSettings& owner, pp::ValueVisitor& visitor);

inline constexpr char kStrongImpulseThreshold[] = "StrongImpulseThreshold";
inline constexpr char kSpikeYMinusThreshold[] = "SpikeYMinusThreshold";
inline constexpr char kVelocityThreshold[] = "VelocityThreshold";
inline constexpr char kMomentumThreshold[] = "MomentumThreshold";
inline constexpr char kMassThreshold[] = "MassThreshold";
inline constexpr char kStrongVelocityThreshold[] = "StrongVelocityThreshold";
inline constexpr char kWeaponDamageScale[] = "WeaponDamageScale";

float& getStrongImpulseThreshold(EntityMaterialDamageSettings& owner);
float& getSpikeYMinusThreshold(EntityMaterialDamageSettings& owner);
float& getVelocityThreshold(EntityMaterialDamageSettings& owner);
float& getMomentumThreshold(EntityMaterialDamageSettings& owner);
float& getMassThreshold(EntityMaterialDamageSettings& owner);
float& getStrongVelocityThreshold(EntityMaterialDamageSettings& owner);
float& getWeaponDamageScale(EntityMaterialDamageSettings& owner);
}  // namespace EntityMaterialDamageSettingsValueAccessors

pp::VisitResult visitValues(EntityMaterialDamageSettings& owner, pp::ValueVisitor& visitor) {
    namespace fields = EntityMaterialDamageSettingsValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kStrongImpulseThreshold, fields::getStrongImpulseThreshold(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSpikeYMinusThreshold, fields::getSpikeYMinusThreshold(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kVelocityThreshold, fields::getVelocityThreshold(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMomentumThreshold, fields::getMomentumThreshold(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMassThreshold, fields::getMassThreshold(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kStrongVelocityThreshold, fields::getStrongVelocityThreshold(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kWeaponDamageScale, fields::getWeaponDamageScale(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life

namespace game::life {

namespace [[gnu::visibility("hidden")]] ExternalDamageExceptionDefineValueAccessors {
inline constexpr char kFeatureExplaination[] = "FeatureExplaination";
inline constexpr char kRule[] = "Rule";
inline constexpr char kRuleDamageRate[] = "Rule_DamageRate";
inline constexpr char kRuleAddDamageAmount[] = "Rule_AddDamageAmount";

sead::SafeString& getFeatureExplaination(ExternalDamageExceptionDefine& owner);
game::life::ExternalDamageExceptionDefineRuleValue& getRule(ExternalDamageExceptionDefine& owner);
float& getRuleDamageRate(ExternalDamageExceptionDefine& owner);
int& getRuleAddDamageAmount(ExternalDamageExceptionDefine& owner);
}  // namespace ExternalDamageExceptionDefineValueAccessors

pp::VisitResult visitValues(ExternalDamageExceptionDefine& owner, pp::ValueVisitor& visitor) {
    namespace fields = ExternalDamageExceptionDefineValueAccessors;

    if (visitor.field(fields::kFeatureExplaination, fields::getFeatureExplaination(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRule, fields::getRule(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRuleDamageRate, fields::getRuleDamageRate(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRuleAddDamageAmount, fields::getRuleAddDamageAmount(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life

namespace game::life {

namespace [[gnu::visibility("hidden")]] LifeGameDataSyncParamValueAccessors {
inline constexpr char kLifeGameDataSyncMode[] = "LifeGameDataSyncMode";
inline constexpr char kLifeGameDataHash[] = "LifeGameDataHash";
inline constexpr char kMaxLifeGameDataHash[] = "MaxLifeGameDataHash";
inline constexpr char kIsMaxLifeOnlySync[] = "IsMaxLifeOnlySync";

game::life::LifeGameDataSyncParamLifeGameDataSyncModeValue& getLifeGameDataSyncMode(LifeGameDataSyncParam& owner);
unsigned int& getLifeGameDataHash(LifeGameDataSyncParam& owner);
unsigned int& getMaxLifeGameDataHash(LifeGameDataSyncParam& owner);
bool& getIsMaxLifeOnlySync(LifeGameDataSyncParam& owner);
}  // namespace LifeGameDataSyncParamValueAccessors

pp::VisitResult visitValues(LifeGameDataSyncParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = LifeGameDataSyncParamValueAccessors;

    if (visitor.field(fields::kLifeGameDataSyncMode, fields::getLifeGameDataSyncMode(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kLifeGameDataHash, fields::getLifeGameDataHash(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMaxLifeGameDataHash, fields::getMaxLifeGameDataHash(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsMaxLifeOnlySync, fields::getIsMaxLifeOnlySync(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorCheckParamGroundSphereShapeCastValueAccessors {
pp::VisitResult visitBase(DetectorCheckParamGroundSphereShapeCast& owner, pp::ValueVisitor& visitor);

inline constexpr char kGroundCheckLength[] = "GroundCheckLength";
inline constexpr char kSphereRadiusScale[] = "SphereRadiusScale";
inline constexpr char kCastStartOffset[] = "CastStartOffset";
inline constexpr char kCastEndOffset[] = "CastEndOffset";

float& getGroundCheckLength(DetectorCheckParamGroundSphereShapeCast& owner);
float& getSphereRadiusScale(DetectorCheckParamGroundSphereShapeCast& owner);
sead::Vector3f& getCastStartOffset(DetectorCheckParamGroundSphereShapeCast& owner);
sead::Vector3f& getCastEndOffset(DetectorCheckParamGroundSphereShapeCast& owner);
}  // namespace DetectorCheckParamGroundSphereShapeCastValueAccessors

pp::VisitResult visitValues(DetectorCheckParamGroundSphereShapeCast& owner, pp::ValueVisitor& visitor) {
    namespace fields = DetectorCheckParamGroundSphereShapeCastValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kGroundCheckLength, fields::getGroundCheckLength(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSphereRadiusScale, fields::getSphereRadiusScale(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCastStartOffset, fields::getCastStartOffset(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCastEndOffset, fields::getCastEndOffset(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorParamBaseValueAccessors {
inline constexpr char kDetectorOperationType[] = "DetectorOperationType";
inline constexpr char kIsInitDetectEnable[] = "IsInitDetectEnable";
inline constexpr char kDetectBasePosInputType[] = "DetectBasePosInputType";
inline constexpr char kDetectorBaseDirectionMode[] = "DetectorBaseDirectionMode";
inline constexpr char kDetectorBaseUpDirectionMode[] = "DetectorBaseUpDirectionMode";

game::pa::DetectorParamBaseDetectorOperationTypeValue& getDetectorOperationType(DetectorParamBase& owner);
bool& getIsInitDetectEnable(DetectorParamBase& owner);
game::pa::DetectorParamBaseDetectBasePosInputTypeValue& getDetectBasePosInputType(DetectorParamBase& owner);
game::pa::DetectorParamBaseDetectorBaseDirectionModeValue& getDetectorBaseDirectionMode(DetectorParamBase& owner);
game::pa::DetectorParamBaseDetectorBaseUpDirectionModeValue& getDetectorBaseUpDirectionMode(DetectorParamBase& owner);
}  // namespace DetectorParamBaseValueAccessors

pp::VisitResult visitValues(DetectorParamBase& owner, pp::ValueVisitor& visitor) {
    namespace fields = DetectorParamBaseValueAccessors;

    if (visitor.field(fields::kDetectorOperationType, fields::getDetectorOperationType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsInitDetectEnable, fields::getIsInitDetectEnable(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDetectBasePosInputType, fields::getDetectBasePosInputType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDetectorBaseDirectionMode, fields::getDetectorBaseDirectionMode(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDetectorBaseUpDirectionMode, fields::getDetectorBaseUpDirectionMode(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorParamGroundValueAccessors {
pp::VisitResult visitBase(DetectorParamGround& owner, pp::ValueVisitor& visitor);

inline constexpr char kCheckEndType[] = "CheckEndType";
inline constexpr char kPermitGroundAngleDegree[] = "PermitGroundAngleDegree";
inline constexpr char kIsCheckGroundWidth[] = "IsCheckGroundWidth";
inline constexpr char kCheckGroundWidthHeight[] = "CheckGroundWidthHeight";

game::pa::DetectorParamGroundCheckEndTypeValue& getCheckEndType(DetectorParamGround& owner);
float& getPermitGroundAngleDegree(DetectorParamGround& owner);
bool& getIsCheckGroundWidth(DetectorParamGround& owner);
float& getCheckGroundWidthHeight(DetectorParamGround& owner);
}  // namespace DetectorParamGroundValueAccessors

pp::VisitResult visitValues(DetectorParamGround& owner, pp::ValueVisitor& visitor) {
    namespace fields = DetectorParamGroundValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kCheckEndType, fields::getCheckEndType(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPermitGroundAngleDegree, fields::getPermitGroundAngleDegree(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsCheckGroundWidth, fields::getIsCheckGroundWidth(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCheckGroundWidthHeight, fields::getCheckGroundWidthHeight(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorWallCheckParamMultiRayCastValueAccessors {
pp::VisitResult visitBase(DetectorWallCheckParamMultiRayCast& owner, pp::ValueVisitor& visitor);

inline constexpr char kWallCheckRadiusOfs[] = "WallCheckRadiusOfs";
inline constexpr char kRayNum[] = "RayNum";
inline constexpr char kCheckTopPosOfsY[] = "CheckTopPosOfsY";
inline constexpr char kCheckBottomPosOfsY[] = "CheckBottomPosOfsY";
inline constexpr char kOperationType[] = "OperationType";

float& getWallCheckRadiusOfs(DetectorWallCheckParamMultiRayCast& owner);
int& getRayNum(DetectorWallCheckParamMultiRayCast& owner);
float& getCheckTopPosOfsY(DetectorWallCheckParamMultiRayCast& owner);
float& getCheckBottomPosOfsY(DetectorWallCheckParamMultiRayCast& owner);
game::pa::DetectorWallCheckParamMultiRayCastOperationTypeValue& getOperationType(DetectorWallCheckParamMultiRayCast& owner);
}  // namespace DetectorWallCheckParamMultiRayCastValueAccessors

pp::VisitResult visitValues(DetectorWallCheckParamMultiRayCast& owner, pp::ValueVisitor& visitor) {
    namespace fields = DetectorWallCheckParamMultiRayCastValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kWallCheckRadiusOfs, fields::getWallCheckRadiusOfs(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRayNum, fields::getRayNum(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCheckTopPosOfsY, fields::getCheckTopPosOfsY(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCheckBottomPosOfsY, fields::getCheckBottomPosOfsY(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOperationType, fields::getOperationType(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa

namespace game::reaction {

namespace [[gnu::visibility("hidden")]] HitReactionDataValueAccessors {
inline constexpr char kKeyName[] = "KeyName";
inline constexpr char kOverrideType[] = "OverrideType";
inline constexpr char kPositionType[] = "PositionType";
inline constexpr char kMatrixType[] = "MatrixType";
inline constexpr char kComment[] = "Comment";

sead::SafeString& getKeyName(HitReactionData& owner);
game::reaction::HitReactionDataOverrideTypeValue& getOverrideType(HitReactionData& owner);
game::reaction::HitReactionDataPositionTypeValue& getPositionType(HitReactionData& owner);
game::reaction::HitReactionDataMatrixTypeValue& getMatrixType(HitReactionData& owner);
sead::SafeString& getComment(HitReactionData& owner);
}  // namespace HitReactionDataValueAccessors

pp::VisitResult visitValues(HitReactionData& owner, pp::ValueVisitor& visitor) {
    namespace fields = HitReactionDataValueAccessors;

    if (visitor.field(fields::kKeyName, fields::getKeyName(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOverrideType, fields::getOverrideType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPositionType, fields::getPositionType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMatrixType, fields::getMatrixType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kComment, fields::getComment(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::reaction

namespace game::reaction {

namespace [[gnu::visibility("hidden")]] HitReactionSystemSettingValueAccessors {
pp::VisitResult visitBase(HitReactionSystemSetting& owner, pp::ValueVisitor& visitor);

inline constexpr char kAngleVfxMtxOverrideDamage[] = "AngleVfxMtxOverrideDamage";
inline constexpr char kAngleVfxMtxOverrideDamageUpper[] = "AngleVfxMtxOverrideDamageUpper";
inline constexpr char kAngleVfxMtxOverrideIneffective[] = "AngleVfxMtxOverrideIneffective";
inline constexpr char kArrowHitLimitDistance[] = "ArrowHitLimitDistance";

float& getAngleVfxMtxOverrideDamage(HitReactionSystemSetting& owner);
float& getAngleVfxMtxOverrideDamageUpper(HitReactionSystemSetting& owner);
float& getAngleVfxMtxOverrideIneffective(HitReactionSystemSetting& owner);
float& getArrowHitLimitDistance(HitReactionSystemSetting& owner);
}  // namespace HitReactionSystemSettingValueAccessors

pp::VisitResult visitValues(HitReactionSystemSetting& owner, pp::ValueVisitor& visitor) {
    namespace fields = HitReactionSystemSettingValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kAngleVfxMtxOverrideDamage, fields::getAngleVfxMtxOverrideDamage(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kAngleVfxMtxOverrideDamageUpper, fields::getAngleVfxMtxOverrideDamageUpper(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kAngleVfxMtxOverrideIneffective, fields::getAngleVfxMtxOverrideIneffective(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kArrowHitLimitDistance, fields::getArrowHitLimitDistance(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::reaction
