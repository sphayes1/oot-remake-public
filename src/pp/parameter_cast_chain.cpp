#include "pp/ppParameterCastChain.h"

namespace agl {
class SSAOParam;
class StarDrawParam;
}  // namespace agl

namespace engine::event {
class GameDataBoolParam;
class TraverseCutArea;
}  // namespace engine::event

namespace game::aischedule {
class ActionScheduleSetting;
}  // namespace game::aischedule

namespace game::attention {
class CheckAIScheduleCheck;
class CheckAIScheduleIsFly;
class CheckActionVerb;
class CheckActionVerbAllSlot;
class CheckAffiliation;
class CheckAngle;
class CheckBlackBoard;
class CheckCharacterOn;
class CheckGameData;
class CheckLine;
class CheckRideHorse;
class CheckRideSpace;
class CheckScreen;
class CheckSleep;
class CheckTag;
class CheckTerror;
class CheckTypeAreaBase;
class CheckTypeAreaEachOther;
class CheckTypeUITargetLine;
class TimeDivision;
}  // namespace game::attention

namespace game::bsa {
class ActorCommonInterruptSeqSettings;
class InterruptSmashSettings;
class OverrideReactVerbBase;
}  // namespace game::bsa

namespace game::camera {
class PlayerCameraBasicParam;
class PlayerCameraCollision;
class PlayerCameraRidingParam;
}  // namespace game::camera

namespace game::capture {
class CaptureActor;
class CaptureCamera;
class CaptureSetting;
}  // namespace game::capture

namespace game::component {
class FoliageParam;
}  // namespace game::component

namespace game::drop {
class DropLotteryMasterData;
class DropSubTableItem_MaxCheck;
}  // namespace game::drop

namespace game::effect {
class EffectCloudRenderingParam;
class EffectCloudWeatherParam;
}  // namespace game::effect

namespace game::event {
class MayaLocationParam;
}  // namespace game::event

namespace game::foliage {
class ResLodSetting;
class ResModColor;
}  // namespace game::foliage

namespace game::gamebalance {
class BattlePresentationConditionRange;
}  // namespace game::gamebalance

namespace game::gfx {
class DirtEffectParam;
class DynamicResolutionParam;
class GSysSystemTaskCreateParam;
class HeightMapParam;
class SceneShadowSetting;
class VolumeFogCommonParam;
class WarpParam;
class WaterFogParam;
}  // namespace game::gfx

namespace game::life {
class BurnDamageParameters;
class ElectricShockDamageParameters;
class ExternalDamageParameters;
class FallDamageParameters;
class FrozenDamageParameters;
class ImpulseDamageParameters;
class InternalConditionDamageParameters;
class InternalDamageParameters;
class ScorchingEnvDamageParameters;
}  // namespace game::life

namespace game::liftable {
class ThrownAtSetting;
class ThrownInitialAngularVelocity;
class ThrownInitialAngularVelocityElement;
}  // namespace game::liftable

namespace game::navi {
class BalloonMessageCondition;
class NaviWaitParam;
}  // namespace game::navi

namespace game::nest {
class TerritoryParamElement;
}  // namespace game::nest

namespace game::pa {
class DetectorForwardAroundCornerEachStateParam;
}  // namespace game::pa

namespace game::perception {
class TreeRatioParam;
}  // namespace game::perception

namespace game::personality {
class FingerParam;
}  // namespace game::personality

namespace game::physics {
class LookIKArbiterActivateLookIKParamBase;
}  // namespace game::physics

namespace game::player {
class PlayerGuardBeam;
}  // namespace game::player

namespace game::ragdollreaction {
class AutoReactionParam;
}  // namespace game::ragdollreaction

namespace game::shop {
class ReleaseParam;
}  // namespace game::shop

namespace game::sound {
class BaseNoiseControllerConfig;
class BaseNoiseGeneratorSetting;
class BaseNoiseSettingParam;
class BgmFadeData;
class BgmPropertyName;
class BgmRangeF32;
class BgmRangeS32;
class DiffractionParam;
class DirectivityParam;
class EnvSoundInsectInGrassEmitterParam;
class GameDataSequenceRangeParam;
class I3DL2ReverbParam;
class MultiOneshotDelayParam;
class RoomReverbWallSetting;
}  // namespace game::sound

namespace game::sweepout {
class RigidBodyInfo;
}  // namespace game::sweepout

namespace game::ui {
class AmiiboDropActorInfoList;
class DungeonMapCaptureParam;
class EnemyMuseumStatusParam;
class MapCaptureLightParam;
}  // namespace game::ui

namespace game::wm {
class TimeData;
class WeatherWorldSettingList;
}  // namespace game::wm

namespace phive {
class ChainControllerConstraintsUnitParam;
class CharacterSlopeLimitAccelerationParam;
class CharacterSlopeLimitConstParam;
class ConstraintBallAndSocketParam;
class ConstraintBodyParam;
class ConstraintBreakableParam;
class ConstraintClusterParam;
class ConstraintCommonParam;
class ConstraintControllerBoneJointParam;
class ConstraintControllerManualJointParam;
class ConstraintFixedParam;
class ConstraintFreeSliderParam;
class ConstraintHingeParam;
class ConstraintPivotParam;
class ConstraintSliderParam;
class InteractiveFloorParam;
class JointConstraintClusterParam;
class RagdollJointStructureAxisParam;
class RagdollJointStructureDynamicsParam;
class RagdollJointStructureLimitParam;
class RagdollJointStructureShapeParam;
class RagdollVelocityOperationAngular;
class RagdollVelocityOperationLinear;
class SelectLocatorSettingParam;
class ShapeAutoCalc;
class WaterReactionParam;
}  // namespace phive

namespace pp {

template <> struct ParamParent<agl::SSAOParam> { using Type = TypedParamBase; };
template <> struct ParamParent<agl::StarDrawParam> { using Type = TypedParamBase; };
template <> struct ParamParent<engine::event::GameDataBoolParam> { using Type = TypedParamBase; };
template <> struct ParamParent<engine::event::TraverseCutArea> { using Type = TypedParamBase; };
template <> struct ParamParent<game::aischedule::ActionScheduleSetting> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckAIScheduleCheck> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckAIScheduleIsFly> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckActionVerb> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckActionVerbAllSlot> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckAffiliation> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckAngle> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckBlackBoard> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckCharacterOn> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckGameData> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckLine> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckRideHorse> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckRideSpace> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckScreen> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckSleep> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckTag> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckTerror> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckTypeAreaBase> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckTypeAreaEachOther> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::CheckTypeUITargetLine> { using Type = TypedParamBase; };
template <> struct ParamParent<game::attention::TimeDivision> { using Type = TypedParamBase; };
template <> struct ParamParent<game::bsa::ActorCommonInterruptSeqSettings> { using Type = TypedParamBase; };
template <> struct ParamParent<game::bsa::InterruptSmashSettings> { using Type = TypedParamBase; };
template <> struct ParamParent<game::bsa::OverrideReactVerbBase> { using Type = TypedParamBase; };
template <> struct ParamParent<game::camera::PlayerCameraBasicParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::camera::PlayerCameraCollision> { using Type = TypedParamBase; };
template <> struct ParamParent<game::camera::PlayerCameraRidingParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::capture::CaptureActor> { using Type = TypedParamBase; };
template <> struct ParamParent<game::capture::CaptureCamera> { using Type = TypedParamBase; };
template <> struct ParamParent<game::capture::CaptureSetting> { using Type = TypedParamBase; };
template <> struct ParamParent<game::component::FoliageParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::drop::DropLotteryMasterData> { using Type = TypedParamBase; };
template <> struct ParamParent<game::drop::DropSubTableItem_MaxCheck> { using Type = TypedParamBase; };
template <> struct ParamParent<game::effect::EffectCloudRenderingParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::effect::EffectCloudWeatherParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::event::MayaLocationParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::foliage::ResLodSetting> { using Type = TypedParamBase; };
template <> struct ParamParent<game::foliage::ResModColor> { using Type = TypedParamBase; };
template <> struct ParamParent<game::gamebalance::BattlePresentationConditionRange> { using Type = TypedParamBase; };
template <> struct ParamParent<game::gfx::DirtEffectParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::gfx::DynamicResolutionParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::gfx::GSysSystemTaskCreateParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::gfx::HeightMapParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::gfx::SceneShadowSetting> { using Type = TypedParamBase; };
template <> struct ParamParent<game::gfx::VolumeFogCommonParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::gfx::WarpParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::gfx::WaterFogParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::life::BurnDamageParameters> { using Type = TypedParamBase; };
template <> struct ParamParent<game::life::ElectricShockDamageParameters> { using Type = TypedParamBase; };
template <> struct ParamParent<game::life::ExternalDamageParameters> { using Type = TypedParamBase; };
template <> struct ParamParent<game::life::FallDamageParameters> { using Type = TypedParamBase; };
template <> struct ParamParent<game::life::FrozenDamageParameters> { using Type = TypedParamBase; };
template <> struct ParamParent<game::life::ImpulseDamageParameters> { using Type = TypedParamBase; };
template <> struct ParamParent<game::life::InternalConditionDamageParameters> { using Type = TypedParamBase; };
template <> struct ParamParent<game::life::InternalDamageParameters> { using Type = TypedParamBase; };
template <> struct ParamParent<game::life::ScorchingEnvDamageParameters> { using Type = TypedParamBase; };
template <> struct ParamParent<game::liftable::ThrownAtSetting> { using Type = TypedParamBase; };
template <> struct ParamParent<game::liftable::ThrownInitialAngularVelocity> { using Type = TypedParamBase; };
template <> struct ParamParent<game::liftable::ThrownInitialAngularVelocityElement> { using Type = TypedParamBase; };
template <> struct ParamParent<game::navi::BalloonMessageCondition> { using Type = TypedParamBase; };
template <> struct ParamParent<game::navi::NaviWaitParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::nest::TerritoryParamElement> { using Type = TypedParamBase; };
template <> struct ParamParent<game::pa::DetectorForwardAroundCornerEachStateParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::perception::TreeRatioParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::personality::FingerParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::physics::LookIKArbiterActivateLookIKParamBase> { using Type = TypedParamBase; };
template <> struct ParamParent<game::player::PlayerGuardBeam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::ragdollreaction::AutoReactionParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::shop::ReleaseParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::BaseNoiseControllerConfig> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::BaseNoiseGeneratorSetting> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::BaseNoiseSettingParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::BgmFadeData> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::BgmPropertyName> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::BgmRangeF32> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::BgmRangeS32> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::DiffractionParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::DirectivityParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::EnvSoundInsectInGrassEmitterParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::GameDataSequenceRangeParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::I3DL2ReverbParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::MultiOneshotDelayParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sound::RoomReverbWallSetting> { using Type = TypedParamBase; };
template <> struct ParamParent<game::sweepout::RigidBodyInfo> { using Type = TypedParamBase; };
template <> struct ParamParent<game::ui::AmiiboDropActorInfoList> { using Type = TypedParamBase; };
template <> struct ParamParent<game::ui::DungeonMapCaptureParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::ui::EnemyMuseumStatusParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::ui::MapCaptureLightParam> { using Type = TypedParamBase; };
template <> struct ParamParent<game::wm::TimeData> { using Type = TypedParamBase; };
template <> struct ParamParent<game::wm::WeatherWorldSettingList> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ChainControllerConstraintsUnitParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::CharacterSlopeLimitAccelerationParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::CharacterSlopeLimitConstParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ConstraintBallAndSocketParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ConstraintBodyParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ConstraintBreakableParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ConstraintClusterParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ConstraintCommonParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ConstraintControllerBoneJointParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ConstraintControllerManualJointParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ConstraintFixedParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ConstraintFreeSliderParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ConstraintHingeParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ConstraintPivotParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ConstraintSliderParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::InteractiveFloorParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::JointConstraintClusterParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::RagdollJointStructureAxisParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::RagdollJointStructureDynamicsParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::RagdollJointStructureLimitParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::RagdollJointStructureShapeParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::RagdollVelocityOperationAngular> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::RagdollVelocityOperationLinear> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::SelectLocatorSettingParam> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::ShapeAutoCalc> { using Type = TypedParamBase; };
template <> struct ParamParent<phive::WaterReactionParam> { using Type = TypedParamBase; };

template TypedParamBase* castTypedParameter<agl::SSAOParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<agl::StarDrawParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<engine::event::GameDataBoolParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<engine::event::TraverseCutArea>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::aischedule::ActionScheduleSetting>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckAIScheduleCheck>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckAIScheduleIsFly>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckActionVerb>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckActionVerbAllSlot>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckAffiliation>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckAngle>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckBlackBoard>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckCharacterOn>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckGameData>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckLine>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckRideHorse>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckRideSpace>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckScreen>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckSleep>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckTag>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckTerror>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckTypeAreaBase>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckTypeAreaEachOther>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::CheckTypeUITargetLine>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::attention::TimeDivision>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::bsa::ActorCommonInterruptSeqSettings>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::bsa::InterruptSmashSettings>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::bsa::OverrideReactVerbBase>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::camera::PlayerCameraBasicParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::camera::PlayerCameraCollision>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::camera::PlayerCameraRidingParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::capture::CaptureActor>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::capture::CaptureCamera>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::capture::CaptureSetting>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::component::FoliageParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::drop::DropLotteryMasterData>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::drop::DropSubTableItem_MaxCheck>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::effect::EffectCloudRenderingParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::effect::EffectCloudWeatherParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::event::MayaLocationParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::foliage::ResLodSetting>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::foliage::ResModColor>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::gamebalance::BattlePresentationConditionRange>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::gfx::DirtEffectParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::gfx::DynamicResolutionParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::gfx::GSysSystemTaskCreateParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::gfx::HeightMapParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::gfx::SceneShadowSetting>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::gfx::VolumeFogCommonParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::gfx::WarpParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::gfx::WaterFogParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::life::BurnDamageParameters>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::life::ElectricShockDamageParameters>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::life::ExternalDamageParameters>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::life::FallDamageParameters>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::life::FrozenDamageParameters>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::life::ImpulseDamageParameters>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::life::InternalConditionDamageParameters>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::life::InternalDamageParameters>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::life::ScorchingEnvDamageParameters>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::liftable::ThrownAtSetting>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::liftable::ThrownInitialAngularVelocity>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::liftable::ThrownInitialAngularVelocityElement>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::navi::BalloonMessageCondition>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::navi::NaviWaitParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::nest::TerritoryParamElement>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::pa::DetectorForwardAroundCornerEachStateParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::perception::TreeRatioParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::personality::FingerParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::physics::LookIKArbiterActivateLookIKParamBase>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::player::PlayerGuardBeam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::ragdollreaction::AutoReactionParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::shop::ReleaseParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::BaseNoiseControllerConfig>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::BaseNoiseGeneratorSetting>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::BaseNoiseSettingParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::BgmFadeData>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::BgmPropertyName>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::BgmRangeF32>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::BgmRangeS32>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::DiffractionParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::DirectivityParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::EnvSoundInsectInGrassEmitterParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::GameDataSequenceRangeParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::I3DL2ReverbParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::MultiOneshotDelayParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sound::RoomReverbWallSetting>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::sweepout::RigidBodyInfo>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::ui::AmiiboDropActorInfoList>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::ui::DungeonMapCaptureParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::ui::EnemyMuseumStatusParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::ui::MapCaptureLightParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::wm::TimeData>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::wm::WeatherWorldSettingList>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ChainControllerConstraintsUnitParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::CharacterSlopeLimitAccelerationParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::CharacterSlopeLimitConstParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ConstraintBallAndSocketParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ConstraintBodyParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ConstraintBreakableParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ConstraintClusterParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ConstraintCommonParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ConstraintControllerBoneJointParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ConstraintControllerManualJointParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ConstraintFixedParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ConstraintFreeSliderParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ConstraintHingeParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ConstraintPivotParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ConstraintSliderParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::InteractiveFloorParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::JointConstraintClusterParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::RagdollJointStructureAxisParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::RagdollJointStructureDynamicsParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::RagdollJointStructureLimitParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::RagdollJointStructureShapeParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::RagdollVelocityOperationAngular>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::RagdollVelocityOperationLinear>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::SelectLocatorSettingParam>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::ShapeAutoCalc>(TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<phive::WaterReactionParam>(TypedParamBase*, const TypeInfo*);

}  // namespace pp
