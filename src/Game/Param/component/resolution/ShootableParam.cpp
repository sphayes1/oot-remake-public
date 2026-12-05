#include "game/param/component/ShootableParam.h"

namespace pp {
extern template class TypedParam<game::component::ShootableParamShootableTypeValue>;
extern template class TypedParam<game::component::ShootableParamHitEffectTypeValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::ShootableParamStationaryTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::ShootableParamPrepareDropTypeValue>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::component::ShootableParamProjectileTransitionTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<game::component::ShootableParamEmitTerrorTypeValue>;
extern template class TypedParam<game::component::ShootableParamToggleRayVectorValue>;
extern template class TypedParam<game::component::ShootableParamNoShooterCreateStartStateValue>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ShootableParamKeys {
inline constexpr char ShootableType[] = "ShootableType";
inline constexpr char HitEffectType[] = "HitEffectType";
inline constexpr char ShootUseAttackParam[] = "ShootUseAttackParam";
inline constexpr char StationaryType[] = "StationaryType";
inline constexpr char TimeKeepStationary[] = "TimeKeepStationary";
inline constexpr char TimeKeepStationaryPlay[] = "TimeKeepStationaryPlay";
inline constexpr char IsVisibleOffStationary[] = "IsVisibleOffStationary";
inline constexpr char PrepareDropType[] = "PrepareDropType";
inline constexpr char UseModelBindOffset[] = "UseModelBindOffset";
inline constexpr char ResetSystemGroupIDTime[] = "ResetSystemGroupIDTime";
inline constexpr char IsUseCreatorActorIdAtTgContact[] = "IsUseCreatorActorIdAtTgContact";
inline constexpr char IsPrepareNoEntityHit[] = "IsPrepareNoEntityHit";
inline constexpr char IsPrepareVisibleOff[] = "IsPrepareVisibleOff";
inline constexpr char IsSyncModelViewShooterPrepared[] = "IsSyncModelViewShooterPrepared";
inline constexpr char IsFadeSleep[] = "IsFadeSleep";
inline constexpr char IsKeepDependencyAfterShoot[] = "IsKeepDependencyAfterShoot";
inline constexpr char IsDropDamageSelf[] = "IsDropDamageSelf";
inline constexpr char IsAcceptCoImpulseOnShoot[] = "IsAcceptCoImpulseOnShoot";
inline constexpr char IgnoreSpTarget[] = "IgnoreSpTarget";
inline constexpr char StickPosOfs[] = "StickPosOfs";
inline constexpr char IsHitStop[] = "IsHitStop";
inline constexpr char HitStopTime[] = "HitStopTime";
inline constexpr char IsNoStationaryByAtHit[] = "IsNoStationaryByAtHit";
inline constexpr char InvalidDeathSleep[] = "InvalidDeathSleep";
inline constexpr char HideInPlayerProjectileHideEvent[] = "HideInPlayerProjectileHideEvent";
inline constexpr char ProjectileMotionProperty[] = "ProjectileMotionProperty";
inline constexpr char ProjectileAtOffVelocity[] = "ProjectileAtOffVelocity";
inline constexpr char ProjectileTransitionType[] = "ProjectileTransitionType";
inline constexpr char ProjectileForceNoContactTime[] = "ProjectileForceNoContactTime";
inline constexpr char ProjectileShootStateTimeOut[] = "ProjectileShootStateTimeOut";
inline constexpr char ProjectileShootStateTimeOutTime[] = "ProjectileShootStateTimeOutTime";
inline constexpr char ProjectileDeleteRange[] = "ProjectileDeleteRange";
inline constexpr char ProjectileIsAffectWind[] = "ProjectileIsAffectWind";
inline constexpr char ProjectileIsSetRotToInitVelDir[] = "ProjectileIsSetRotToInitVelDir";
inline constexpr char IsReflectableByWeapon[] = "IsReflectableByWeapon";
inline constexpr char IsReflectableByArrow[] = "IsReflectableByArrow";
inline constexpr char IsReflectableNormalGuard[] = "IsReflectableNormalGuard";
inline constexpr char IsReversePostureReflection[] = "IsReversePostureReflection";
inline constexpr char IsReflectToShootPos[] = "IsReflectToShootPos";
inline constexpr char ThrustIsUpdateTarget[] = "ThrustIsUpdateTarget";
inline constexpr char ThrustUpdateFrame[] = "ThrustUpdateFrame";
inline constexpr char ThrustHormingUpdateNum[] = "ThrustHormingUpdateNum";
inline constexpr char ThrustTurnAngle[] = "ThrustTurnAngle";
inline constexpr char ThrustRandRange[] = "ThrustRandRange";
inline constexpr char ThrustAliveTime[] = "ThrustAliveTime";
inline constexpr char ThrustIsChangeStateWhenContact[] = "ThrustIsChangeStateWhenContact";
inline constexpr char ThrustContactThreshold[] = "ThrustContactThreshold";
inline constexpr char ThrustASName[] = "ThrustASName";
inline constexpr char ShockwaveScaleFrame[] = "ShockwaveScaleFrame";
inline constexpr char ShockwaveScaleFramePlay[] = "ShockwaveScaleFramePlay";
inline constexpr char ShockwaveDefaultAddScaleValue[] = "ShockwaveDefaultAddScaleValue";
inline constexpr char ShockwaveIsEmitActingShockwave[] = "ShockwaveIsEmitActingShockwave";
inline constexpr char ShockWaveIsGrassLie[] = "ShockWaveIsGrassLie";
inline constexpr char IsTransToStationaryAfterShoot[] = "IsTransToStationaryAfterShoot";
inline constexpr char IsEmitTerror[] = "IsEmitTerror";
inline constexpr char EmitTerrorType[] = "EmitTerrorType";
inline constexpr char EmitTerrorLevel[] = "EmitTerrorLevel";
inline constexpr char IsUseTerrorRadius[] = "IsUseTerrorRadius";
inline constexpr char EmitTerrorRadius[] = "EmitTerrorRadius";
inline constexpr char UseAIIsStationAfterShootEnter[] = "UseAIIsStationAfterShootEnter";
inline constexpr char UseAIModelBind[] = "UseAIModelBind";
inline constexpr char UseAIModelBindType[] = "UseAIModelBindType";
inline constexpr char PrepearLeaveClearModelBind[] = "PrepearLeaveClearModelBind";
inline constexpr char DeleteOnCreatorDelete[] = "DeleteOnCreatorDelete";
inline constexpr char IsEnableAdjustStartPosForUseAI[] = "IsEnableAdjustStartPosForUseAI";
inline constexpr char ToggleGameActorActive[] = "ToggleGameActorActive";
inline constexpr char ToggleRayVector[] = "ToggleRayVector";
inline constexpr char DamageInterval[] = "DamageInterval";
inline constexpr char BeamTerrorLevel[] = "BeamTerrorLevel";
inline constexpr char BeamTerrorRadius[] = "BeamTerrorRadius";
inline constexpr char BeamSpeed[] = "BeamSpeed";
inline constexpr char NoShooterCreateStartState[] = "NoShooterCreateStartState";
inline constexpr char IsOnlyXZVelocity[] = "IsOnlyXZVelocity";
inline constexpr char StraightIsSetRotToInitVelDir[] = "StraightIsSetRotToInitVelDir";
inline constexpr char StraightSleepRange[] = "StraightSleepRange";
inline constexpr char StraightMotionProperty[] = "StraightMotionProperty";
inline constexpr char StraightShootStateTimeOut[] = "StraightShootStateTimeOut";
inline constexpr char StraightShootStateTimeOutTime[] = "StraightShootStateTimeOutTime";
inline constexpr char IsActiveGyroRotation[] = "IsActiveGyroRotation";
inline constexpr char GyroDegreePerFrame[] = "GyroDegreePerFrame";
inline constexpr char IsGuardReflect[] = "IsGuardReflect";
inline constexpr char IsMeleeWeaponAttackReflect[] = "IsMeleeWeaponAttackReflect";
inline constexpr char IsStationaryByGroundContact[] = "IsStationaryByGroundContact";
inline constexpr char StraightIsCheckWaterContact[] = "StraightIsCheckWaterContact";
inline constexpr char IsOnlyXZVelocityAfterReflect[] = "IsOnlyXZVelocityAfterReflect";
inline constexpr char IsReflectDirCreatorWhenLockOn[] = "IsReflectDirCreatorWhenLockOn";
inline constexpr char IsReflectDirUseGuardDirection[] = "IsReflectDirUseGuardDirection";
inline constexpr char IsUsePitch[] = "IsUsePitch";
inline constexpr char StraightReflectStateTimeOut[] = "StraightReflectStateTimeOut";
inline constexpr char StraightReflectStateTimeOutTime[] = "StraightReflectStateTimeOutTime";
inline constexpr char StraightIsAlwaysFaceLinearVec[] = "StraightIsAlwaysFaceLinearVec";
inline constexpr char StraightReflectSpeed[] = "StraightReflectSpeed";
inline constexpr char HookshotReturnSpeedMps[] = "HookshotReturnSpeedMps";
inline constexpr char HookshotLiftReturnSpeedMps[] = "HookshotLiftReturnSpeedMps";
inline constexpr char HookshotChainRateApplyAS[] = "HookshotChainRateApplyAS";
inline constexpr char HookshotStickDepth[] = "HookshotStickDepth";
inline constexpr char HookshotExtendLengthEnemyDeath[] = "HookshotExtendLengthEnemyDeath";
inline constexpr char IsEnableFluidSimulation[] = "IsEnableFluidSimulation";
inline constexpr char HookshotGuardReactionFrame[] = "HookshotGuardReactionFrame";
inline constexpr char HookshotExtendLengthGuard[] = "HookshotExtendLengthGuard";
inline constexpr char HookshotMaxSpeed[] = "HookshotMaxSpeed";
inline constexpr char HookshotChaseRateShootSpeed[] = "HookshotChaseRateShootSpeed";
inline constexpr char HookshotSpeedRateReturnShoot[] = "HookshotSpeedRateReturnShoot";
inline constexpr char HookshotChaseRateReturnSpeed[] = "HookshotChaseRateReturnSpeed";
inline constexpr char HookshotMasSpeedKeepFrame[] = "HookshotMasSpeedKeepFrame";
inline constexpr char ArrowFireRadiusHitGround[] = "ArrowFireRadiusHitGround";
inline constexpr char IsBottleWeaponAttackReflect[] = "IsBottleWeaponAttackReflect";
inline constexpr char HookshotLiftWaitFrame[] = "HookshotLiftWaitFrame";
inline constexpr char HookshotLiftWaitFrameShort[] = "HookshotLiftWaitFrameShort";
inline constexpr char DisableShieldHitEffect[] = "DisableShieldHitEffect";
inline constexpr char IsEmitXLinkByShootEndReason[] = "IsEmitXLinkByShootEndReason";
inline constexpr char IsNeedBeamHead[] = "IsNeedBeamHead";
inline constexpr char IsNeedBeamEqualParticle[] = "IsNeedBeamEqualParticle";
}  // namespace ShootableParamKeys

pp::VisitResult ShootableParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ShootableParamKeys::ShootableType, getShootableType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HitEffectType, getHitEffectType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ShootUseAttackParam, getShootUseAttackParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::StationaryType, getStationaryType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::TimeKeepStationary, getTimeKeepStationary()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::TimeKeepStationaryPlay, getTimeKeepStationaryPlay()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsVisibleOffStationary, getIsVisibleOffStationary()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::PrepareDropType, getPrepareDropType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::UseModelBindOffset, getUseModelBindOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ResetSystemGroupIDTime, getResetSystemGroupIDTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsUseCreatorActorIdAtTgContact, getIsUseCreatorActorIdAtTgContact()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsPrepareNoEntityHit, getIsPrepareNoEntityHit()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsPrepareVisibleOff, getIsPrepareVisibleOff()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsSyncModelViewShooterPrepared, getIsSyncModelViewShooterPrepared()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsFadeSleep, getIsFadeSleep()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsKeepDependencyAfterShoot, getIsKeepDependencyAfterShoot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsDropDamageSelf, getIsDropDamageSelf()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsAcceptCoImpulseOnShoot, getIsAcceptCoImpulseOnShoot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IgnoreSpTarget, getIgnoreSpTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::StickPosOfs, getStickPosOfs()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsHitStop, getIsHitStop()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HitStopTime, getHitStopTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsNoStationaryByAtHit, getIsNoStationaryByAtHit()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::InvalidDeathSleep, getInvalidDeathSleep()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HideInPlayerProjectileHideEvent, getHideInPlayerProjectileHideEvent()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ProjectileMotionProperty, getProjectileMotionProperty()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ProjectileAtOffVelocity, getProjectileAtOffVelocity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ProjectileTransitionType, getProjectileTransitionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ProjectileForceNoContactTime, getProjectileForceNoContactTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ProjectileShootStateTimeOut, getProjectileShootStateTimeOut()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ProjectileShootStateTimeOutTime, getProjectileShootStateTimeOutTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ProjectileDeleteRange, getProjectileDeleteRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ProjectileIsAffectWind, getProjectileIsAffectWind()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ProjectileIsSetRotToInitVelDir, getProjectileIsSetRotToInitVelDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsReflectableByWeapon, getIsReflectableByWeapon()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsReflectableByArrow, getIsReflectableByArrow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsReflectableNormalGuard, getIsReflectableNormalGuard()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsReversePostureReflection, getIsReversePostureReflection()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsReflectToShootPos, getIsReflectToShootPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ThrustIsUpdateTarget, getThrustIsUpdateTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ThrustUpdateFrame, getThrustUpdateFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ThrustHormingUpdateNum, getThrustHormingUpdateNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ThrustTurnAngle, getThrustTurnAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ThrustRandRange, getThrustRandRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ThrustAliveTime, getThrustAliveTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ThrustIsChangeStateWhenContact, getThrustIsChangeStateWhenContact()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ThrustContactThreshold, getThrustContactThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ThrustASName, getThrustASName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ShockwaveScaleFrame, getShockwaveScaleFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ShockwaveScaleFramePlay, getShockwaveScaleFramePlay()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ShockwaveDefaultAddScaleValue, getShockwaveDefaultAddScaleValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ShockwaveIsEmitActingShockwave, getShockwaveIsEmitActingShockwave()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ShockWaveIsGrassLie, getShockWaveIsGrassLie()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsTransToStationaryAfterShoot, getIsTransToStationaryAfterShoot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsEmitTerror, getIsEmitTerror()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::EmitTerrorType, getEmitTerrorType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::EmitTerrorLevel, getEmitTerrorLevel()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsUseTerrorRadius, getIsUseTerrorRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::EmitTerrorRadius, getEmitTerrorRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::UseAIIsStationAfterShootEnter, getUseAIIsStationAfterShootEnter()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::UseAIModelBind, getUseAIModelBind()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::UseAIModelBindType, getUseAIModelBindType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::PrepearLeaveClearModelBind, getPrepearLeaveClearModelBind()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::DeleteOnCreatorDelete, getDeleteOnCreatorDelete()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsEnableAdjustStartPosForUseAI, getIsEnableAdjustStartPosForUseAI()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ToggleGameActorActive, getToggleGameActorActive()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ToggleRayVector, getToggleRayVector()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::DamageInterval, getDamageInterval()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::BeamTerrorLevel, getBeamTerrorLevel()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::BeamTerrorRadius, getBeamTerrorRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::BeamSpeed, getBeamSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::NoShooterCreateStartState, getNoShooterCreateStartState()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsOnlyXZVelocity, getIsOnlyXZVelocity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::StraightIsSetRotToInitVelDir, getStraightIsSetRotToInitVelDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::StraightSleepRange, getStraightSleepRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::StraightMotionProperty, getStraightMotionProperty()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::StraightShootStateTimeOut, getStraightShootStateTimeOut()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::StraightShootStateTimeOutTime, getStraightShootStateTimeOutTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsActiveGyroRotation, getIsActiveGyroRotation()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::GyroDegreePerFrame, getGyroDegreePerFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsGuardReflect, getIsGuardReflect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsMeleeWeaponAttackReflect, getIsMeleeWeaponAttackReflect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsStationaryByGroundContact, getIsStationaryByGroundContact()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::StraightIsCheckWaterContact, getStraightIsCheckWaterContact()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsOnlyXZVelocityAfterReflect, getIsOnlyXZVelocityAfterReflect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsReflectDirCreatorWhenLockOn, getIsReflectDirCreatorWhenLockOn()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsReflectDirUseGuardDirection, getIsReflectDirUseGuardDirection()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsUsePitch, getIsUsePitch()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::StraightReflectStateTimeOut, getStraightReflectStateTimeOut()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::StraightReflectStateTimeOutTime, getStraightReflectStateTimeOutTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::StraightIsAlwaysFaceLinearVec, getStraightIsAlwaysFaceLinearVec()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::StraightReflectSpeed, getStraightReflectSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotReturnSpeedMps, getHookshotReturnSpeedMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotLiftReturnSpeedMps, getHookshotLiftReturnSpeedMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotChainRateApplyAS, getHookshotChainRateApplyAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotStickDepth, getHookshotStickDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotExtendLengthEnemyDeath, getHookshotExtendLengthEnemyDeath()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsEnableFluidSimulation, getIsEnableFluidSimulation()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotGuardReactionFrame, getHookshotGuardReactionFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotExtendLengthGuard, getHookshotExtendLengthGuard()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotMaxSpeed, getHookshotMaxSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotChaseRateShootSpeed, getHookshotChaseRateShootSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotSpeedRateReturnShoot, getHookshotSpeedRateReturnShoot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotChaseRateReturnSpeed, getHookshotChaseRateReturnSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotMasSpeedKeepFrame, getHookshotMasSpeedKeepFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::ArrowFireRadiusHitGround, getArrowFireRadiusHitGround()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsBottleWeaponAttackReflect, getIsBottleWeaponAttackReflect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotLiftWaitFrame, getHookshotLiftWaitFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::HookshotLiftWaitFrameShort, getHookshotLiftWaitFrameShort()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::DisableShieldHitEffect, getDisableShieldHitEffect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsEmitXLinkByShootEndReason, getIsEmitXLinkByShootEndReason()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsNeedBeamHead, getIsNeedBeamHead()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShootableParamKeys::IsNeedBeamEqualParticle, getIsNeedBeamEqualParticle()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
