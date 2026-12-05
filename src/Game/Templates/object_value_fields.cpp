#include "game/object/gameObjectValueFields.h"
#include "pp/ppValueFields.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::object {

namespace [[gnu::visibility("hidden")]] BombFlowerParamKeys {
inline constexpr char kRespawnTime[] = "RespawnTime";
inline constexpr char kOffsetPos[] = "OffsetPos";
inline constexpr char kSameExplosinExtensionFrame[] = "SameExplosinExtensionFrame";
inline constexpr char kExplodeTimeWhenDamageExplosion[] = "ExplodeTimeWhenDamageExplosion";
inline constexpr char kDisableAttensionAngle[] = "DisableAttensionAngle";
}  // namespace BombFlowerParamKeys

pp::VisitResult BombFlowerParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = BombFlowerParam;
    namespace keys = BombFlowerParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRespawnTime>{keys::kRespawnTime},
        pp::ValueField<&Self::getOffsetPos>{keys::kOffsetPos},
        pp::ValueField<&Self::getSameExplosinExtensionFrame>{keys::kSameExplosinExtensionFrame},
        pp::ValueField<&Self::getExplodeTimeWhenDamageExplosion>{keys::kExplodeTimeWhenDamageExplosion},
        pp::ValueField<&Self::getDisableAttensionAngle>{keys::kDisableAttensionAngle});
}

namespace [[gnu::visibility("hidden")]] FakeEyeSwitchKeys {
inline constexpr char kAttackRecastFrame[] = "AttackRecastFrame";
inline constexpr char kPunishFrame[] = "PunishFrame";
inline constexpr char kFireSpeed[] = "FireSpeed";
}  // namespace FakeEyeSwitchKeys

pp::VisitResult FakeEyeSwitch::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = FakeEyeSwitch;
    namespace keys = FakeEyeSwitchKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAttackRecastFrame>{keys::kAttackRecastFrame},
        pp::ValueField<&Self::getPunishFrame>{keys::kPunishFrame},
        pp::ValueField<&Self::getFireSpeed>{keys::kFireSpeed});
}

namespace [[gnu::visibility("hidden")]] FallingRockManager_01Keys {
inline constexpr char kFallIntervalFrame[] = "FallIntervalFrame";
inline constexpr char kFallRangeXZ[] = "FallRangeXZ";
inline constexpr char kRareRateDefault[] = "RareRateDefault";
inline constexpr char kRareRateAdd[] = "RareRateAdd";
inline constexpr char kFallRangeXZRare[] = "FallRangeXZ_Rare";
inline constexpr char kRareInvalidFrame[] = "RareInvalidFrame";
inline constexpr char kRockMoveTime[] = "RockMoveTime";
inline constexpr char kAdvAverageFrame[] = "AdvAverageFrame";
inline constexpr char kLaunchXZRange[] = "LaunchXZRange";
inline constexpr char kFallPosOffset[] = "FallPosOffset";
}  // namespace FallingRockManager_01Keys

pp::VisitResult FallingRockManager_01::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = FallingRockManager_01;
    namespace keys = FallingRockManager_01Keys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getFallIntervalFrame>{keys::kFallIntervalFrame},
        pp::ValueField<&Self::getFallRangeXZ>{keys::kFallRangeXZ},
        pp::ValueField<&Self::getRareRateDefault>{keys::kRareRateDefault},
        pp::ValueField<&Self::getRareRateAdd>{keys::kRareRateAdd},
        pp::ValueField<&Self::getFallRangeXZRare>{keys::kFallRangeXZRare},
        pp::ValueField<&Self::getRareInvalidFrame>{keys::kRareInvalidFrame},
        pp::ValueField<&Self::getRockMoveTime>{keys::kRockMoveTime},
        pp::ValueField<&Self::getAdvAverageFrame>{keys::kAdvAverageFrame},
        pp::ValueField<&Self::getLaunchXZRange>{keys::kLaunchXZRange},
        pp::ValueField<&Self::getFallPosOffset>{keys::kFallPosOffset});
}

namespace [[gnu::visibility("hidden")]] FallingRockManager_02Keys {
inline constexpr char kRockNum[] = "RockNum";
inline constexpr char kFallIntervalFrame[] = "FallIntervalFrame";
inline constexpr char kRestFrame[] = "RestFrame";
inline constexpr char kRailPosOffset[] = "RailPosOffset";
inline constexpr char kFallRandomForward[] = "FallRandomForward";
inline constexpr char kFallRandomCross[] = "FallRandomCross";
inline constexpr char kRockMoveTime[] = "RockMoveTime";
inline constexpr char kAdvAverageFrame[] = "AdvAverageFrame";
inline constexpr char kLaunchXZRange[] = "LaunchXZRange";
inline constexpr char kFallPosOffset[] = "FallPosOffset";
inline constexpr char kIsDebugMode[] = "IsDebugMode";
}  // namespace FallingRockManager_02Keys

pp::VisitResult FallingRockManager_02::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = FallingRockManager_02;
    namespace keys = FallingRockManager_02Keys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRockNum>{keys::kRockNum},
        pp::ValueField<&Self::getFallIntervalFrame>{keys::kFallIntervalFrame},
        pp::ValueField<&Self::getRestFrame>{keys::kRestFrame},
        pp::ValueField<&Self::getRailPosOffset>{keys::kRailPosOffset},
        pp::ValueField<&Self::getFallRandomForward>{keys::kFallRandomForward},
        pp::ValueField<&Self::getFallRandomCross>{keys::kFallRandomCross},
        pp::ValueField<&Self::getRockMoveTime>{keys::kRockMoveTime},
        pp::ValueField<&Self::getAdvAverageFrame>{keys::kAdvAverageFrame},
        pp::ValueField<&Self::getLaunchXZRange>{keys::kLaunchXZRange},
        pp::ValueField<&Self::getFallPosOffset>{keys::kFallPosOffset},
        pp::ValueField<&Self::getIsDebugMode>{keys::kIsDebugMode});
}

namespace [[gnu::visibility("hidden")]] FallingRockManager_05Keys {
inline constexpr char kTargetHeight[] = "TargetHeight";
inline constexpr char kTargetMinDistance[] = "TargetMinDistance";
inline constexpr char kTargetMaxDistance[] = "TargetMaxDistance";
inline constexpr char kFallRangeXZAngle[] = "FallRangeXZAngle";
inline constexpr char kExclusionXZAngle[] = "ExclusionXZAngle";
inline constexpr char kRockMoveMinTime[] = "RockMoveMinTime";
inline constexpr char kRockMoveMaxTime[] = "RockMoveMaxTime";
inline constexpr char kFallIntervalFrame[] = "FallIntervalFrame";
inline constexpr char kLaunchXZRange[] = "LaunchXZRange";
inline constexpr char kFallIntervalFrameOther[] = "FallIntervalFrame_Other";
inline constexpr char kExclusionXZAngleOther[] = "ExclusionXZAngle_Other";
}  // namespace FallingRockManager_05Keys

pp::VisitResult FallingRockManager_05::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = FallingRockManager_05;
    namespace keys = FallingRockManager_05Keys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getTargetHeight>{keys::kTargetHeight},
        pp::ValueField<&Self::getTargetMinDistance>{keys::kTargetMinDistance},
        pp::ValueField<&Self::getTargetMaxDistance>{keys::kTargetMaxDistance},
        pp::ValueField<&Self::getFallRangeXZAngle>{keys::kFallRangeXZAngle},
        pp::ValueField<&Self::getExclusionXZAngle>{keys::kExclusionXZAngle},
        pp::ValueField<&Self::getRockMoveMinTime>{keys::kRockMoveMinTime},
        pp::ValueField<&Self::getRockMoveMaxTime>{keys::kRockMoveMaxTime},
        pp::ValueField<&Self::getFallIntervalFrame>{keys::kFallIntervalFrame},
        pp::ValueField<&Self::getLaunchXZRange>{keys::kLaunchXZRange},
        pp::ValueField<&Self::getFallIntervalFrameOther>{keys::kFallIntervalFrameOther},
        pp::ValueField<&Self::getExclusionXZAngleOther>{keys::kExclusionXZAngleOther});
}

namespace [[gnu::visibility("hidden")]] FireWallTrapParamKeys {
inline constexpr char kBurnSignDistance[] = "BurnSignDistance";
inline constexpr char kBurnDistance[] = "BurnDistance";
inline constexpr char kAddRBPlayerLength[] = "AddRBPlayerLength";
inline constexpr char kRemoveRBAntiChatteringLength[] = "RemoveRBAntiChatteringLength";
}  // namespace FireWallTrapParamKeys

pp::VisitResult FireWallTrapParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = FireWallTrapParam;
    namespace keys = FireWallTrapParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getBurnSignDistance>{keys::kBurnSignDistance},
        pp::ValueField<&Self::getBurnDistance>{keys::kBurnDistance},
        pp::ValueField<&Self::getAddRBPlayerLength>{keys::kAddRBPlayerLength},
        pp::ValueField<&Self::getRemoveRBAntiChatteringLength>{keys::kRemoveRBAntiChatteringLength});
}

namespace [[gnu::visibility("hidden")]] GoronCityEmissionPropKeys {
inline constexpr char kBrightAS[] = "BrightAS";
inline constexpr char kDarkAS[] = "DarkAS";
inline constexpr char kBrihtGameData[] = "BrihtGameData";
}  // namespace GoronCityEmissionPropKeys

pp::VisitResult GoronCityEmissionProp::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = GoronCityEmissionProp;
    namespace keys = GoronCityEmissionPropKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getBrightAS>{keys::kBrightAS},
        pp::ValueField<&Self::getDarkAS>{keys::kDarkAS},
        pp::ValueField<&Self::getBrihtGameData>{keys::kBrihtGameData});
}

namespace [[gnu::visibility("hidden")]] HammerSlipPllarKeys {
inline constexpr char kSlideSpeed[] = "SlideSpeed";
inline constexpr char kSideSlideDistanceMax[] = "SideSlideDistanceMax";
inline constexpr char kAttackDirectionLeftSlideAngle[] = "AttackDirectionLeftSlideAngle";
inline constexpr char kAttackDirectionRightSlideAngle[] = "AttackDirectionRightSlideAngle";
inline constexpr char kAttackDirectionDownSlideAngle[] = "AttackDirectionDownSlideAngle";
}  // namespace HammerSlipPllarKeys

pp::VisitResult HammerSlipPllar::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = HammerSlipPllar;
    namespace keys = HammerSlipPllarKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getSlideSpeed>{keys::kSlideSpeed},
        pp::ValueField<&Self::getSideSlideDistanceMax>{keys::kSideSlideDistanceMax},
        pp::ValueField<&Self::getAttackDirectionLeftSlideAngle>{keys::kAttackDirectionLeftSlideAngle},
        pp::ValueField<&Self::getAttackDirectionRightSlideAngle>{keys::kAttackDirectionRightSlideAngle},
        pp::ValueField<&Self::getAttackDirectionDownSlideAngle>{keys::kAttackDirectionDownSlideAngle});
}

namespace [[gnu::visibility("hidden")]] HookShotTargetForDragonStatueParameterKeys {
inline constexpr char kTransitionTime[] = "TransitionTime";
inline constexpr char kDownIntensityRatio[] = "DownIntensityRatio";
inline constexpr char kDownRadiusRatio[] = "DownRadiusRatio";
}  // namespace HookShotTargetForDragonStatueParameterKeys

pp::VisitResult HookShotTargetForDragonStatueParameter::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = HookShotTargetForDragonStatueParameter;
    namespace keys = HookShotTargetForDragonStatueParameterKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getTransitionTime>{keys::kTransitionTime},
        pp::ValueField<&Self::getDownIntensityRatio>{keys::kDownIntensityRatio},
        pp::ValueField<&Self::getDownRadiusRatio>{keys::kDownRadiusRatio});
}

namespace [[gnu::visibility("hidden")]] Obj_ForestTemple_PhantomGanonPaintingParamKeys {
inline constexpr char kRigLightIntesityRate[] = "RigLightIntesityRate";
inline constexpr char kFrame[] = "Frame";
inline constexpr char kSendDirectBusVolume[] = "SendDirectBusVolume";
inline constexpr char kSendInGameEffectBusVolume[] = "SendInGameEffectBusVolume";
}  // namespace Obj_ForestTemple_PhantomGanonPaintingParamKeys

pp::VisitResult Obj_ForestTemple_PhantomGanonPaintingParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = Obj_ForestTemple_PhantomGanonPaintingParam;
    namespace keys = Obj_ForestTemple_PhantomGanonPaintingParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRigLightIntesityRate>{keys::kRigLightIntesityRate},
        pp::ValueField<&Self::getFrame>{keys::kFrame},
        pp::ValueField<&Self::getSendDirectBusVolume>{keys::kSendDirectBusVolume},
        pp::ValueField<&Self::getSendInGameEffectBusVolume>{keys::kSendInGameEffectBusVolume});
}

namespace [[gnu::visibility("hidden")]] RollingRockMountainKeys {
inline constexpr char kImpulseBaseFrame[] = "ImpulseBaseFrame";
inline constexpr char kImpulseForce[] = "ImpulseForce";
inline constexpr char kImpulseAngle[] = "ImpulseAngle";
inline constexpr char kImpulseFowardOffsetRatio[] = "ImpulseFowardOffsetRatio";
inline constexpr char kIsDebugDraw[] = "IsDebugDraw";
}  // namespace RollingRockMountainKeys

pp::VisitResult RollingRockMountain::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = RollingRockMountain;
    namespace keys = RollingRockMountainKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getImpulseBaseFrame>{keys::kImpulseBaseFrame},
        pp::ValueField<&Self::getImpulseForce>{keys::kImpulseForce},
        pp::ValueField<&Self::getImpulseAngle>{keys::kImpulseAngle},
        pp::ValueField<&Self::getImpulseFowardOffsetRatio>{keys::kImpulseFowardOffsetRatio},
        pp::ValueField<&Self::getIsDebugDraw>{keys::kIsDebugDraw});
}

namespace [[gnu::visibility("hidden")]] SkullCandleStickParamKeys {
inline constexpr char kEasingFrame[] = "EasingFrame";
inline constexpr char kIntensityRatio[] = "IntensityRatio";
inline constexpr char kRadiusRatio[] = "RadiusRatio";
}  // namespace SkullCandleStickParamKeys

pp::VisitResult SkullCandleStickParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = SkullCandleStickParam;
    namespace keys = SkullCandleStickParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getEasingFrame>{keys::kEasingFrame},
        pp::ValueField<&Self::getIntensityRatio>{keys::kIntensityRatio},
        pp::ValueField<&Self::getRadiusRatio>{keys::kRadiusRatio});
}

namespace [[gnu::visibility("hidden")]] SkullPotDropControlParamKeys {
inline constexpr char kDropPosOffset[] = "DropPosOffset";
inline constexpr char kShootPower[] = "ShootPower";
inline constexpr char kShootElevationAngle[] = "ShootElevationAngle";
}  // namespace SkullPotDropControlParamKeys

pp::VisitResult SkullPotDropControlParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = SkullPotDropControlParam;
    namespace keys = SkullPotDropControlParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDropPosOffset>{keys::kDropPosOffset},
        pp::ValueField<&Self::getShootPower>{keys::kShootPower},
        pp::ValueField<&Self::getShootElevationAngle>{keys::kShootElevationAngle});
}

namespace [[gnu::visibility("hidden")]] SpiralStaircaseParamKeys {
inline constexpr char kSlowDownAnimRate[] = "SlowDownAnimRate";
inline constexpr char kSlowDownTimer[] = "SlowDownTimer";
inline constexpr char kFastDownAnimRate[] = "FastDownAnimRate";
inline constexpr char kOnHoldASPlayRate[] = "OnHoldASPlayRate";
inline constexpr char kRiseAnimRate[] = "RiseAnimRate";
}  // namespace SpiralStaircaseParamKeys

pp::VisitResult SpiralStaircaseParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = SpiralStaircaseParam;
    namespace keys = SpiralStaircaseParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getSlowDownAnimRate>{keys::kSlowDownAnimRate},
        pp::ValueField<&Self::getSlowDownTimer>{keys::kSlowDownTimer},
        pp::ValueField<&Self::getFastDownAnimRate>{keys::kFastDownAnimRate},
        pp::ValueField<&Self::getOnHoldASPlayRate>{keys::kOnHoldASPlayRate},
        pp::ValueField<&Self::getRiseAnimRate>{keys::kRiseAnimRate});
}

namespace [[gnu::visibility("hidden")]] SpoutLavaKeys {
inline constexpr char kTopSeTriggerFirePillarLength[] = "TopSeTriggerFirePillarLength";
inline constexpr char kBottomSeTriggerFirePillarLength[] = "BottomSeTriggerFirePillarLength";
inline constexpr char kShootSpeedBeforeCarryBox[] = "ShootSpeedBeforeCarryBox";
inline constexpr char kUseShakeCurve[] = "UseShakeCurve";
inline constexpr char kShakeCurveX[] = "ShakeCurveX";
inline constexpr char kShakeCurveY[] = "ShakeCurveY";
inline constexpr char kShakeCurveZ[] = "ShakeCurveZ";
inline constexpr char kUseWaitShakeCurve[] = "UseWaitShakeCurve";
inline constexpr char kWaitShakeCurveX[] = "WaitShakeCurveX";
inline constexpr char kWaitShakeCurveY[] = "WaitShakeCurveY";
inline constexpr char kWaitShakeCurveZ[] = "WaitShakeCurveZ";
inline constexpr char kIsFloatWhenNotingOn[] = "IsFloatWhenNotingOn";
inline constexpr char kFloatHeight[] = "FloatHeight";
inline constexpr char kLightingProperyNoChangeFrame[] = "LightingProperyNoChangeFrame";
inline constexpr char kAtkEnableDelayTime[] = "AtkEnableDelayTime";
}  // namespace SpoutLavaKeys

pp::VisitResult SpoutLava::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = SpoutLava;
    namespace keys = SpoutLavaKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getTopSeTriggerFirePillarLength>{keys::kTopSeTriggerFirePillarLength},
        pp::ValueField<&Self::getBottomSeTriggerFirePillarLength>{keys::kBottomSeTriggerFirePillarLength},
        pp::ValueField<&Self::getShootSpeedBeforeCarryBox>{keys::kShootSpeedBeforeCarryBox},
        pp::ValueField<&Self::getUseShakeCurve>{keys::kUseShakeCurve},
        pp::ValueField<&Self::getShakeCurveX>{keys::kShakeCurveX},
        pp::ValueField<&Self::getShakeCurveY>{keys::kShakeCurveY},
        pp::ValueField<&Self::getShakeCurveZ>{keys::kShakeCurveZ},
        pp::ValueField<&Self::getUseWaitShakeCurve>{keys::kUseWaitShakeCurve},
        pp::ValueField<&Self::getWaitShakeCurveX>{keys::kWaitShakeCurveX},
        pp::ValueField<&Self::getWaitShakeCurveY>{keys::kWaitShakeCurveY},
        pp::ValueField<&Self::getWaitShakeCurveZ>{keys::kWaitShakeCurveZ},
        pp::ValueField<&Self::getIsFloatWhenNotingOn>{keys::kIsFloatWhenNotingOn},
        pp::ValueField<&Self::getFloatHeight>{keys::kFloatHeight},
        pp::ValueField<&Self::getLightingProperyNoChangeFrame>{keys::kLightingProperyNoChangeFrame},
        pp::ValueField<&Self::getAtkEnableDelayTime>{keys::kAtkEnableDelayTime});
}

namespace [[gnu::visibility("hidden")]] TokenCounterKeys {
inline constexpr char kStartOffsetFrame[] = "StartOffsetFrame";
inline constexpr char kFirstTimeStartOffsetFrame[] = "FirstTimeStartOffsetFrame";
inline constexpr char kTokenOffsetFrame[] = "TokenOffsetFrame";
inline constexpr char kFirstTimeOffsetFrame[] = "FirstTimeOffsetFrame";
}  // namespace TokenCounterKeys

pp::VisitResult TokenCounter::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = TokenCounter;
    namespace keys = TokenCounterKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getStartOffsetFrame>{keys::kStartOffsetFrame},
        pp::ValueField<&Self::getFirstTimeStartOffsetFrame>{keys::kFirstTimeStartOffsetFrame},
        pp::ValueField<&Self::getTokenOffsetFrame>{keys::kTokenOffsetFrame},
        pp::ValueField<&Self::getFirstTimeOffsetFrame>{keys::kFirstTimeOffsetFrame});
}

namespace [[gnu::visibility("hidden")]] UpDownLiftKeys {
inline constexpr char kForwardSpeed[] = "ForwardSpeed";
inline constexpr char kBackSpeed[] = "BackSpeed";
inline constexpr char kLimitMinSpeed[] = "LimitMinSpeed";
inline constexpr char kDecelDistance[] = "DecelDistance";
inline constexpr char kMoveForce[] = "MoveForce";
inline constexpr char kForwardWaitFrame[] = "ForwardWaitFrame";
inline constexpr char kBackWaitFrame[] = "BackWaitFrame";
inline constexpr char kMoveDirection[] = "MoveDirection";
inline constexpr char kMoveDistance[] = "MoveDistance";
}  // namespace UpDownLiftKeys

pp::VisitResult UpDownLift::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = UpDownLift;
    namespace keys = UpDownLiftKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getForwardSpeed>{keys::kForwardSpeed},
        pp::ValueField<&Self::getBackSpeed>{keys::kBackSpeed},
        pp::ValueField<&Self::getLimitMinSpeed>{keys::kLimitMinSpeed},
        pp::ValueField<&Self::getDecelDistance>{keys::kDecelDistance},
        pp::ValueField<&Self::getMoveForce>{keys::kMoveForce},
        pp::ValueField<&Self::getForwardWaitFrame>{keys::kForwardWaitFrame},
        pp::ValueField<&Self::getBackWaitFrame>{keys::kBackWaitFrame},
        pp::ValueField<&Self::getMoveDirection>{keys::kMoveDirection},
        pp::ValueField<&Self::getMoveDistance>{keys::kMoveDistance});
}

namespace [[gnu::visibility("hidden")]] WaterTemple_FountainKeys {
inline constexpr char kFountainLengthSpeed[] = "FountainLengthSpeed";
inline constexpr char kFountainMinSpeed[] = "FountainMinSpeed";
inline constexpr char kRiderRotateX[] = "RiderRotate_X";
inline constexpr char kRiderRotateZ[] = "RiderRotate_Z";
inline constexpr char kRiderRotateFrame[] = "RiderRotate_Frame";
inline constexpr char kRideOnActorInFrame[] = "RideOnActor_InFrame";
inline constexpr char kRideOnActorOutFrame[] = "RideOnActor_OutFrame";
inline constexpr char kRideOnActorRotAngle[] = "RideOnActor_RotAngle";
inline constexpr char kRideOnActorRotRatio[] = "RideOnActor_RotRatio";
}  // namespace WaterTemple_FountainKeys

pp::VisitResult WaterTemple_Fountain::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = WaterTemple_Fountain;
    namespace keys = WaterTemple_FountainKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getFountainLengthSpeed>{keys::kFountainLengthSpeed},
        pp::ValueField<&Self::getFountainMinSpeed>{keys::kFountainMinSpeed},
        pp::ValueField<&Self::getRiderRotateX>{keys::kRiderRotateX},
        pp::ValueField<&Self::getRiderRotateZ>{keys::kRiderRotateZ},
        pp::ValueField<&Self::getRiderRotateFrame>{keys::kRiderRotateFrame},
        pp::ValueField<&Self::getRideOnActorInFrame>{keys::kRideOnActorInFrame},
        pp::ValueField<&Self::getRideOnActorOutFrame>{keys::kRideOnActorOutFrame},
        pp::ValueField<&Self::getRideOnActorRotAngle>{keys::kRideOnActorRotAngle},
        pp::ValueField<&Self::getRideOnActorRotRatio>{keys::kRideOnActorRotRatio});
}

}  // namespace game::object
