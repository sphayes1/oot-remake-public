#include "game/param/worldParameterFieldMethods.h"
#include "game/param/VibrationPreset.h"
#include "game/param/drop/DropSubTable.h"
#include "game/param/drop/DropSubTableItem.h"
#include "game/param/liftable/ThrownAtSetting.h"
#include "game/param/physics/InteractWithRagdollSetting.h"
#include "game/param/ragdollreaction/AutoReactionKeyPair.h"
#include "game/param/ride/RidableSeatParam.h"
#include "game/param/scene/DungeonParam.h"

namespace game::effect {

namespace [[gnu::visibility("hidden")]] EffectModuleParamObjectKeys {
inline constexpr char kCloudRenderingParam[] = "CloudRenderingParam";
inline constexpr char kCloudBeforeFirstIslandClear[] = "CloudBeforeFirstIslandClear";
inline constexpr char kCloudWeatherParamCloudy[] = "CloudWeatherParamCloudy";
inline constexpr char kCloudWeatherParamBadWeather[] = "CloudWeatherParamBadWeather";
inline constexpr char kCloudBloodyMoon[] = "CloudBloodyMoon";
}  // namespace EffectModuleParamObjectKeys

pp::VisitResult EffectModuleParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = EffectModuleParamObjectParameters;
    namespace keys = EffectModuleParamObjectKeys;

    if (visitor.field(keys::kCloudRenderingParam, getCloudRenderingParam())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kCloudBeforeFirstIslandClear, getCloudBeforeFirstIslandClear()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kCloudWeatherParamCloudy,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mCloudWeatherParamCloudy, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kCloudWeatherParamBadWeather,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mCloudWeatherParamBadWeather, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kCloudBloodyMoon,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mCloudBloodyMoon, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::effect

namespace game::sweepout {

namespace [[gnu::visibility("hidden")]] SweepOutParamElementObjectKeys {
inline constexpr char kSweepOutCheckTypes[] = "SweepOutCheckTypes";
inline constexpr char kNoHitRigidBodys[] = "NoHitRigidBodys";
inline constexpr char kRigidBodyForSweepOutCheck[] = "RigidBodyForSweepOutCheck";
inline constexpr char kReentryDefenceLayers[] = "ReentryDefenceLayers";
}  // namespace SweepOutParamElementObjectKeys

pp::VisitResult SweepOutParamElementObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = SweepOutParamElementObjectParameters;
    namespace keys = SweepOutParamElementObjectKeys;

    if (visitor.field(keys::kSweepOutCheckTypes, getSweepOutCheckTypes())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kNoHitRigidBodys, getNoHitRigidBodys()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kRigidBodyForSweepOutCheck,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mRigidBodyForSweepOutCheck, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kReentryDefenceLayers, getReentryDefenceLayers()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::VibrationPresetCameraShakePatternTypeValue>;
extern template class TypedParam<game::drop::DropSubTableInitialPostureTypeValue>;
extern template class TypedParam<game::drop::DropSubTableInitialVelocityTypeValue>;
extern template class TypedParam<game::drop::DropSubTableItemTypeValue>;
extern template class TypedParam<game::drop::DropSubTableLotteryTypeValue>;
extern template class TypedParam<game::liftable::ThrownAtSettingAttackTypeValue>;
extern template class TypedParam<game::liftable::ThrownAtSettingDamageIntensityValue>;
extern template class TypedParam<game::liftable::ThrownAtSettingSettingTypeValue>;
extern template class TypedParam<game::physics::InteractWithRagdollSettingShapeTypeValue>;
extern template class TypedParam<game::ragdollreaction::AutoReactionKeyPairAnimationDriveKeyValue>;
extern template class TypedParam<game::ragdollreaction::AutoReactionKeyPairDamageKeyValue>;
extern template class TypedParam<game::ride::RidableSeatParamDefaultLastRiderValue>;
extern template class TypedParam<game::ride::RidableSeatParamRidableTypeValue>;
extern template class TypedParam<game::scene::DungeonParamNaviHelpHeaderValue>;
extern template class TypedParam<game::scene::DungeonParamTargetGameDataValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game {

namespace [[gnu::visibility("hidden")]] VibrationPresetValueAccessors {
inline constexpr char kCameraShakePatternType[] = "CameraShakePatternType";
inline constexpr char kStrength[] = "Strength";
inline constexpr char kRange[] = "Range";
inline constexpr char kIsRumbleController[] = "IsRumbleController";

game::VibrationPresetCameraShakePatternTypeValue& getCameraShakePatternType(VibrationPreset& owner);
float& getStrength(VibrationPreset& owner);
float& getRange(VibrationPreset& owner);
bool& getIsRumbleController(VibrationPreset& owner);
}  // namespace VibrationPresetValueAccessors

pp::VisitResult visitValues(VibrationPreset& owner, pp::ValueVisitor& visitor) {
    namespace fields = VibrationPresetValueAccessors;

    if (visitor.field(fields::kCameraShakePatternType, fields::getCameraShakePatternType(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kStrength, fields::getStrength(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRange, fields::getRange(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsRumbleController, fields::getIsRumbleController(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game

namespace game::drop {

namespace [[gnu::visibility("hidden")]] DropSubTableValueAccessors {
inline constexpr char kLotteryType[] = "LotteryType";
inline constexpr char kInitialPostureType[] = "InitialPostureType";
inline constexpr char kInitialVelocityType[] = "InitialVelocityType";
inline constexpr char kTargetBoneName[] = "TargetBoneName";
inline constexpr char kIgnoreOuterBoundary[] = "IgnoreOuterBoundary";

game::drop::DropSubTableLotteryTypeValue& getLotteryType(DropSubTable& owner);
game::drop::DropSubTableInitialPostureTypeValue& getInitialPostureType(DropSubTable& owner);
game::drop::DropSubTableInitialVelocityTypeValue& getInitialVelocityType(DropSubTable& owner);
sead::SafeString& getTargetBoneName(DropSubTable& owner);
bool& getIgnoreOuterBoundary(DropSubTable& owner);
}  // namespace DropSubTableValueAccessors

pp::VisitResult visitValues(DropSubTable& owner, pp::ValueVisitor& visitor) {
    namespace fields = DropSubTableValueAccessors;

    if (visitor.field(fields::kLotteryType, fields::getLotteryType(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kInitialPostureType, fields::getInitialPostureType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kInitialVelocityType, fields::getInitialVelocityType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kTargetBoneName, fields::getTargetBoneName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIgnoreOuterBoundary, fields::getIgnoreOuterBoundary(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop

namespace game::drop {

namespace [[gnu::visibility("hidden")]] DropSubTableItemValueAccessors {
inline constexpr char kType[] = "Type";
inline constexpr char kDropActorName[] = "DropActorName";
inline constexpr char kDropCreateCount[] = "DropCreateCount";
inline constexpr char kDropProbability[] = "DropProbability";
inline constexpr char kBadLuckValueRate[] = "BadLuckValueRate";
inline constexpr char kIsReplace[] = "IsReplace";

game::drop::DropSubTableItemTypeValue& getType(DropSubTableItem& owner);
sead::SafeString& getDropActorName(DropSubTableItem& owner);
unsigned int& getDropCreateCount(DropSubTableItem& owner);
int& getDropProbability(DropSubTableItem& owner);
float& getBadLuckValueRate(DropSubTableItem& owner);
bool& getIsReplace(DropSubTableItem& owner);
}  // namespace DropSubTableItemValueAccessors

pp::VisitResult visitValues(DropSubTableItem& owner, pp::ValueVisitor& visitor) {
    namespace fields = DropSubTableItemValueAccessors;

    if (visitor.field(fields::kType, fields::getType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDropActorName, fields::getDropActorName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDropCreateCount, fields::getDropCreateCount(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDropProbability, fields::getDropProbability(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBadLuckValueRate, fields::getBadLuckValueRate(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsReplace, fields::getIsReplace(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop

namespace game::liftable {

namespace [[gnu::visibility("hidden")]] ThrownAtSettingValueAccessors {
inline constexpr char kIsDisable[] = "IsDisable";
inline constexpr char kSettingType[] = "SettingType";
inline constexpr char kDamage[] = "Damage";
inline constexpr char kDamageIntensity[] = "DamageIntensity";
inline constexpr char kAttackType[] = "AttackType";

bool& getIsDisable(ThrownAtSetting& owner);
game::liftable::ThrownAtSettingSettingTypeValue& getSettingType(ThrownAtSetting& owner);
int& getDamage(ThrownAtSetting& owner);
game::liftable::ThrownAtSettingDamageIntensityValue& getDamageIntensity(ThrownAtSetting& owner);
game::liftable::ThrownAtSettingAttackTypeValue& getAttackType(ThrownAtSetting& owner);
}  // namespace ThrownAtSettingValueAccessors

pp::VisitResult visitValues(ThrownAtSetting& owner, pp::ValueVisitor& visitor) {
    namespace fields = ThrownAtSettingValueAccessors;

    if (visitor.field(fields::kIsDisable, fields::getIsDisable(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSettingType, fields::getSettingType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDamage, fields::getDamage(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDamageIntensity, fields::getDamageIntensity(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kAttackType, fields::getAttackType(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::liftable

namespace game::object {

namespace [[gnu::visibility("hidden")]] HidingHoleCoverValueAccessors {
pp::VisitResult visitBase(HidingHoleCover& owner, pp::ValueVisitor& visitor);

inline constexpr char kNearRange[] = "NearRange";
inline constexpr char kFarRange[] = "FarRange";
inline constexpr char kBoneName[] = "BoneName";
inline constexpr char kModifierName[] = "ModifierName";
inline constexpr char kMinWindSpeed[] = "MinWindSpeed";
inline constexpr char kMaxWindSpeed[] = "MaxWindSpeed";
inline constexpr char kSpinStartTimeMin[] = "SpinStartTimeMin";
inline constexpr char kSpinStartTimeMax[] = "SpinStartTimeMax";
inline constexpr char kSpinDurationTimeMin[] = "SpinDurationTimeMin";
inline constexpr char kSpinDurationTimeMax[] = "SpinDurationTimeMax";
inline constexpr char kLerpRatio[] = "LerpRatio";
inline constexpr char kDeathEffectKey[] = "DeathEffectKey";
inline constexpr char kOpenSpinSpeedMax[] = "OpenSpinSpeedMax";
inline constexpr char kOpenSpinSpeedTime[] = "OpenSpinSpeedTime";
inline constexpr char kMinRotateFactor[] = "MinRotateFactor";

float& getNearRange(HidingHoleCover& owner);
float& getFarRange(HidingHoleCover& owner);
sead::SafeString& getBoneName(HidingHoleCover& owner);
sead::SafeString& getModifierName(HidingHoleCover& owner);
float& getMinWindSpeed(HidingHoleCover& owner);
float& getMaxWindSpeed(HidingHoleCover& owner);
float& getSpinStartTimeMin(HidingHoleCover& owner);
float& getSpinStartTimeMax(HidingHoleCover& owner);
float& getSpinDurationTimeMin(HidingHoleCover& owner);
float& getSpinDurationTimeMax(HidingHoleCover& owner);
float& getLerpRatio(HidingHoleCover& owner);
sead::SafeString& getDeathEffectKey(HidingHoleCover& owner);
float& getOpenSpinSpeedMax(HidingHoleCover& owner);
float& getOpenSpinSpeedTime(HidingHoleCover& owner);
float& getMinRotateFactor(HidingHoleCover& owner);
}  // namespace HidingHoleCoverValueAccessors

pp::VisitResult visitValues(HidingHoleCover& owner, pp::ValueVisitor& visitor) {
    namespace fields = HidingHoleCoverValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kNearRange, fields::getNearRange(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kFarRange, fields::getFarRange(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBoneName, fields::getBoneName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kModifierName, fields::getModifierName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMinWindSpeed, fields::getMinWindSpeed(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMaxWindSpeed, fields::getMaxWindSpeed(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSpinStartTimeMin, fields::getSpinStartTimeMin(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSpinStartTimeMax, fields::getSpinStartTimeMax(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSpinDurationTimeMin, fields::getSpinDurationTimeMin(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSpinDurationTimeMax, fields::getSpinDurationTimeMax(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kLerpRatio, fields::getLerpRatio(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDeathEffectKey, fields::getDeathEffectKey(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOpenSpinSpeedMax, fields::getOpenSpinSpeedMax(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOpenSpinSpeedTime, fields::getOpenSpinSpeedTime(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMinRotateFactor, fields::getMinRotateFactor(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object

namespace game::physics {

namespace [[gnu::visibility("hidden")]] InteractWithRagdollSettingValueAccessors {
inline constexpr char kShapeType[] = "ShapeType";
inline constexpr char kShapeRadius[] = "ShapeRadius";
inline constexpr char kShapeCenterA[] = "ShapeCenterA";
inline constexpr char kShapeCenterB[] = "ShapeCenterB";
inline constexpr char kBoneName[] = "BoneName";
inline constexpr char kSelfMass[] = "SelfMass";
inline constexpr char kHitImpulseScale[] = "HitImpulseScale";

game::physics::InteractWithRagdollSettingShapeTypeValue& getShapeType(InteractWithRagdollSetting& owner);
float& getShapeRadius(InteractWithRagdollSetting& owner);
sead::Vector3f& getShapeCenterA(InteractWithRagdollSetting& owner);
sead::Vector3f& getShapeCenterB(InteractWithRagdollSetting& owner);
sead::SafeString& getBoneName(InteractWithRagdollSetting& owner);
float& getSelfMass(InteractWithRagdollSetting& owner);
float& getHitImpulseScale(InteractWithRagdollSetting& owner);
}  // namespace InteractWithRagdollSettingValueAccessors

pp::VisitResult visitValues(InteractWithRagdollSetting& owner, pp::ValueVisitor& visitor) {
    namespace fields = InteractWithRagdollSettingValueAccessors;

    if (visitor.field(fields::kShapeType, fields::getShapeType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kShapeRadius, fields::getShapeRadius(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kShapeCenterA, fields::getShapeCenterA(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kShapeCenterB, fields::getShapeCenterB(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBoneName, fields::getBoneName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSelfMass, fields::getSelfMass(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kHitImpulseScale, fields::getHitImpulseScale(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::physics

namespace game::ragdollreaction {

namespace [[gnu::visibility("hidden")]] AutoReactionKeyPairValueAccessors {
inline constexpr char kIsAllDamageKey[] = "IsAllDamageKey";
inline constexpr char kDamageKey[] = "DamageKey";
inline constexpr char kIsAllAnimationDriveKey[] = "IsAllAnimationDriveKey";
inline constexpr char kAnimationDriveKey[] = "AnimationDriveKey";

bool& getIsAllDamageKey(AutoReactionKeyPair& owner);
game::ragdollreaction::AutoReactionKeyPairDamageKeyValue& getDamageKey(AutoReactionKeyPair& owner);
bool& getIsAllAnimationDriveKey(AutoReactionKeyPair& owner);
game::ragdollreaction::AutoReactionKeyPairAnimationDriveKeyValue& getAnimationDriveKey(AutoReactionKeyPair& owner);
}  // namespace AutoReactionKeyPairValueAccessors

pp::VisitResult visitValues(AutoReactionKeyPair& owner, pp::ValueVisitor& visitor) {
    namespace fields = AutoReactionKeyPairValueAccessors;

    if (visitor.field(fields::kIsAllDamageKey, fields::getIsAllDamageKey(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDamageKey, fields::getDamageKey(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsAllAnimationDriveKey, fields::getIsAllAnimationDriveKey(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kAnimationDriveKey, fields::getAnimationDriveKey(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ragdollreaction

namespace game::ride {

namespace [[gnu::visibility("hidden")]] RidableSeatParamValueAccessors {
inline constexpr char kRidableType[] = "RidableType";
inline constexpr char kSaddleBoneName[] = "SaddleBoneName";
inline constexpr char kSaddleOffset[] = "SaddleOffset";
inline constexpr char kSaddleOffsetRot[] = "SaddleOffsetRot";
inline constexpr char kConstarintTargetAlias[] = "ConstarintTargetAlias";
inline constexpr char kRiddenDelayFrames[] = "RiddenDelayFrames";
inline constexpr char kDefaultLastRider[] = "DefaultLastRider";

game::ride::RidableSeatParamRidableTypeValue& getRidableType(RidableSeatParam& owner);
sead::SafeString& getSaddleBoneName(RidableSeatParam& owner);
sead::Vector3f& getSaddleOffset(RidableSeatParam& owner);
sead::Vector3f& getSaddleOffsetRot(RidableSeatParam& owner);
sead::SafeString& getConstarintTargetAlias(RidableSeatParam& owner);
float& getRiddenDelayFrames(RidableSeatParam& owner);
game::ride::RidableSeatParamDefaultLastRiderValue& getDefaultLastRider(RidableSeatParam& owner);
}  // namespace RidableSeatParamValueAccessors

pp::VisitResult visitValues(RidableSeatParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = RidableSeatParamValueAccessors;

    if (visitor.field(fields::kRidableType, fields::getRidableType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSaddleBoneName, fields::getSaddleBoneName(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSaddleOffset, fields::getSaddleOffset(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSaddleOffsetRot, fields::getSaddleOffsetRot(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kConstarintTargetAlias, fields::getConstarintTargetAlias(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRiddenDelayFrames, fields::getRiddenDelayFrames(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDefaultLastRider, fields::getDefaultLastRider(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ride

namespace game::scene {

namespace [[gnu::visibility("hidden")]] DungeonParamValueAccessors {
inline constexpr char kTargetGameData[] = "TargetGameData";
inline constexpr char kNaviHelpHeader[] = "NaviHelpHeader";
inline constexpr char kClearGameData[] = "ClearGameData";
inline constexpr char kIsFieldData[] = "IsFieldData";

game::scene::DungeonParamTargetGameDataValue& getTargetGameData(DungeonParam& owner);
game::scene::DungeonParamNaviHelpHeaderValue& getNaviHelpHeader(DungeonParam& owner);
sead::SafeString& getClearGameData(DungeonParam& owner);
bool& getIsFieldData(DungeonParam& owner);
}  // namespace DungeonParamValueAccessors

pp::VisitResult visitValues(DungeonParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonParamValueAccessors;

    if (visitor.field(fields::kTargetGameData, fields::getTargetGameData(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kNaviHelpHeader, fields::getNaviHelpHeader(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kClearGameData, fields::getClearGameData(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsFieldData, fields::getIsFieldData(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene

namespace game::scene {

namespace [[gnu::visibility("hidden")]] ResidentActorValueAccessors {
inline constexpr char kActor[] = "Actor";
inline constexpr char kIsCancelSleepAtEnterBanc[] = "IsCancelSleepAtEnterBanc";
inline constexpr char kHasCancelSleepPos[] = "HasCancelSleepPos";
inline constexpr char kCancelSleepPos[] = "CancelSleepPos";

sead::SafeString& getActor(ResidentActor& owner);
bool& getIsCancelSleepAtEnterBanc(ResidentActor& owner);
bool& getHasCancelSleepPos(ResidentActor& owner);
sead::Vector3f& getCancelSleepPos(ResidentActor& owner);
}  // namespace ResidentActorValueAccessors

pp::VisitResult visitValues(ResidentActor& owner, pp::ValueVisitor& visitor) {
    namespace fields = ResidentActorValueAccessors;

    if (visitor.field(fields::kActor, fields::getActor(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsCancelSleepAtEnterBanc, fields::getIsCancelSleepAtEnterBanc(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kHasCancelSleepPos, fields::getHasCancelSleepPos(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCancelSleepPos, fields::getCancelSleepPos(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene

namespace game::shop {

namespace [[gnu::visibility("hidden")]] GoodsParamValueAccessors {
inline constexpr char kActor[] = "Actor";
inline constexpr char kStockNum[] = "StockNum";
inline constexpr char kPriceOffset[] = "PriceOffset";
inline constexpr char kIsDefaultFocus[] = "IsDefaultFocus";

sead::SafeString& getActor(GoodsParam& owner);
int& getStockNum(GoodsParam& owner);
int& getPriceOffset(GoodsParam& owner);
bool& getIsDefaultFocus(GoodsParam& owner);
}  // namespace GoodsParamValueAccessors

pp::VisitResult visitValues(GoodsParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = GoodsParamValueAccessors;

    if (visitor.field(fields::kActor, fields::getActor(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kStockNum, fields::getStockNum(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPriceOffset, fields::getPriceOffset(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsDefaultFocus, fields::getIsDefaultFocus(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::shop

namespace game::shop {

namespace [[gnu::visibility("hidden")]] ReleaseParamValueAccessors {
inline constexpr char kIsCheckReleaseGameData[] = "IsCheckReleaseGameData";
inline constexpr char kReleaseGameData[] = "ReleaseGameData";
inline constexpr char kIsCheckSoldOutGameData[] = "IsCheckSoldOutGameData";
inline constexpr char kSoldOutGameData[] = "SoldOutGameData";

bool& getIsCheckReleaseGameData(ReleaseParam& owner);
sead::SafeString& getReleaseGameData(ReleaseParam& owner);
bool& getIsCheckSoldOutGameData(ReleaseParam& owner);
sead::SafeString& getSoldOutGameData(ReleaseParam& owner);
}  // namespace ReleaseParamValueAccessors

pp::VisitResult visitValues(ReleaseParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ReleaseParamValueAccessors;

    if (visitor.field(fields::kIsCheckReleaseGameData, fields::getIsCheckReleaseGameData(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kReleaseGameData, fields::getReleaseGameData(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsCheckSoldOutGameData, fields::getIsCheckSoldOutGameData(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSoldOutGameData, fields::getSoldOutGameData(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::shop
