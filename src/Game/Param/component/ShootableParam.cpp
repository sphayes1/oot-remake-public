#include "game/param/component/ShootableParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::ShootableParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::ShootableParamEmitTerrorTypeValue>;
extern template class TypedParam<game::component::ShootableParamHitEffectTypeValue>;
extern template class TypedParam<game::component::ShootableParamNoShooterCreateStartStateValue>;
extern template class TypedParam<game::component::ShootableParamPrepareDropTypeValue>;
extern template class TypedParam<game::component::ShootableParamProjectileTransitionTypeValue>;
extern template class TypedParam<game::component::ShootableParamShootableTypeValue>;
extern template class TypedParam<game::component::ShootableParamStationaryTypeValue>;
extern template class TypedParam<game::component::ShootableParamToggleRayVectorValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ShootableParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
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

namespace __attribute__((visibility("hidden"))) ShootableParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const ShootableParamShootableTypeValue ShootableType;
extern const ShootableParamHitEffectTypeValue HitEffectType;
extern const bool ShootUseAttackParam;  // retail default: true (@ 0x83f17690)
extern const ShootableParamStationaryTypeValue StationaryType;
extern const float TimeKeepStationary;  // retail default: 30.0f (@ 0x83f17698)
extern const float TimeKeepStationaryPlay;  // retail default: 0.0f (@ 0x83f1769c)
extern const bool IsVisibleOffStationary;  // retail default: false (@ 0x83f176a0)
extern const ShootableParamPrepareDropTypeValue PrepareDropType;
extern const bool UseModelBindOffset;  // retail default: false (@ 0x83f176a8)
extern const float ResetSystemGroupIDTime;  // retail default: 30.0f (@ 0x83f176ac)
extern const bool IsUseCreatorActorIdAtTgContact;  // retail default: false (@ 0x83f176b0)
extern const bool IsPrepareNoEntityHit;  // retail default: true (@ 0x83f176b1)
extern const bool IsPrepareVisibleOff;  // retail default: false (@ 0x83f176b2)
extern const bool IsSyncModelViewShooterPrepared;  // retail default: false (@ 0x83f176b3)
extern const bool IsFadeSleep;  // retail default: false (@ 0x83f176b4)
extern const bool IsKeepDependencyAfterShoot;  // retail default: false (@ 0x83f176b5)
extern const bool IsDropDamageSelf;  // retail default: false (@ 0x83f176b6)
extern const bool IsAcceptCoImpulseOnShoot;  // retail default: false (@ 0x83f176b7)
extern const bool IgnoreSpTarget;  // retail default: false (@ 0x83f176b8)
extern const sead::Vector3f StickPosOfs;
extern const bool IsHitStop;  // retail default: false (@ 0x83f176c8)
extern const float HitStopTime;  // retail default: 0.0f (@ 0x83f176cc)
extern const bool IsNoStationaryByAtHit;  // retail default: false (@ 0x83f176d0)
extern const bool InvalidDeathSleep;  // retail default: false (@ 0x83f176d1)
extern const bool HideInPlayerProjectileHideEvent;  // retail default: false (@ 0x83f176d2)
extern const sead::SafeString ProjectileMotionProperty;
extern const float ProjectileAtOffVelocity;  // retail default: 1.0f (@ 0x83f176d4)
extern const ShootableParamProjectileTransitionTypeValue ProjectileTransitionType;
extern const float ProjectileForceNoContactTime;  // retail default: 0.0f (@ 0x83f176dc)
extern const bool ProjectileShootStateTimeOut;  // retail default: false (@ 0x83f176e0)
extern const float ProjectileShootStateTimeOutTime;  // retail default: 150.0f (@ 0x83f176e4)
extern const float ProjectileDeleteRange;  // retail default: -1.0f (@ 0x83f176e8)
extern const bool ProjectileIsAffectWind;  // retail default: false (@ 0x83f176ec)
extern const bool ProjectileIsSetRotToInitVelDir;  // retail default: false (@ 0x83f176ed)
extern const bool IsReflectableByWeapon;  // retail default: true (@ 0x83f176ee)
extern const bool IsReflectableByArrow;  // retail default: true (@ 0x83f176ef)
extern const bool IsReflectableNormalGuard;  // retail default: false (@ 0x83f176f0)
extern const bool IsReversePostureReflection;  // retail default: false (@ 0x83f176f1)
extern const bool IsReflectToShootPos;  // retail default: false (@ 0x83f176f2)
extern const bool ThrustIsUpdateTarget;  // retail default: false (@ 0x83f176f3)
extern const float ThrustUpdateFrame;  // retail default: 0.0f (@ 0x83f176f4)
extern const int ThrustHormingUpdateNum;  // retail default: 0 (@ 0x83f176f8)
extern const float ThrustTurnAngle;  // retail default: 0.0f (@ 0x83f176fc)
extern const float ThrustRandRange;  // retail default: -1.0f (@ 0x83f17700)
extern const float ThrustAliveTime;  // retail default: 0.0f (@ 0x83f17704)
extern const bool ThrustIsChangeStateWhenContact;  // retail default: false (@ 0x83f17708)
extern const float ThrustContactThreshold;  // retail default: 0.0f (@ 0x83f1770c)
extern const sead::SafeString ThrustASName;
extern const float ShockwaveScaleFrame;  // retail default: 0.0f (@ 0x83f17710)
extern const float ShockwaveScaleFramePlay;  // retail default: 0.0f (@ 0x83f17714)
extern const float ShockwaveDefaultAddScaleValue;  // retail default: 0.0f (@ 0x83f17718)
extern const bool ShockwaveIsEmitActingShockwave;  // retail default: false (@ 0x83f1771c)
extern const bool ShockWaveIsGrassLie;  // retail default: true (@ 0x83f1771d)
extern const bool IsTransToStationaryAfterShoot;  // retail default: false (@ 0x83f1771e)
extern const bool IsEmitTerror;  // retail default: false (@ 0x83f1771f)
extern const ShootableParamEmitTerrorTypeValue EmitTerrorType;
extern const float EmitTerrorLevel;  // retail default: 0.0f (@ 0x83f17724)
extern const bool IsUseTerrorRadius;  // retail default: false (@ 0x83f17728)
extern const float EmitTerrorRadius;  // retail default: 0.0f (@ 0x83f1772c)
extern const bool UseAIIsStationAfterShootEnter;  // retail default: false (@ 0x83f17730)
extern const bool UseAIModelBind;  // retail default: false (@ 0x83f17731)
extern const int UseAIModelBindType;  // retail default: 0 (@ 0x83f17734)
extern const bool PrepearLeaveClearModelBind;  // retail default: false (@ 0x83f17738)
extern const bool DeleteOnCreatorDelete;  // retail default: true (@ 0x83f17739)
extern const bool IsEnableAdjustStartPosForUseAI;  // retail default: false (@ 0x83f1773a)
extern const bool ToggleGameActorActive;  // retail default: false (@ 0x83f1773b)
extern const ShootableParamToggleRayVectorValue ToggleRayVector;
extern const float DamageInterval;  // retail default: 15.0f (@ 0x83f17740)
extern const float BeamTerrorLevel;  // retail default: 2.0f (@ 0x83f17744)
extern const float BeamTerrorRadius;  // retail default: 1.5f (@ 0x83f17748)
extern const float BeamSpeed;  // retail default: -1.0f (@ 0x83f1774c)
extern const ShootableParamNoShooterCreateStartStateValue NoShooterCreateStartState;
extern const bool IsOnlyXZVelocity;  // retail default: false (@ 0x83f17754)
extern const bool StraightIsSetRotToInitVelDir;  // retail default: false (@ 0x83f17755)
extern const float StraightSleepRange;  // retail default: -1.0f (@ 0x83f17758)
extern const sead::SafeString StraightMotionProperty;
extern const bool StraightShootStateTimeOut;  // retail default: false (@ 0x83f1775c)
extern const float StraightShootStateTimeOutTime;  // retail default: 0.0f (@ 0x83f17760)
extern const bool IsActiveGyroRotation;  // retail default: false (@ 0x83f17764)
extern const float GyroDegreePerFrame;  // retail default: 0.0f (@ 0x83f17768)
extern const bool IsGuardReflect;  // retail default: false (@ 0x83f1776c)
extern const bool IsMeleeWeaponAttackReflect;  // retail default: false (@ 0x83f1776d)
extern const bool IsStationaryByGroundContact;  // retail default: true (@ 0x83f1776e)
extern const bool StraightIsCheckWaterContact;  // retail default: false (@ 0x83f1776f)
extern const bool IsOnlyXZVelocityAfterReflect;  // retail default: false (@ 0x83f17770)
extern const bool IsReflectDirCreatorWhenLockOn;  // retail default: false (@ 0x83f17771)
extern const bool IsReflectDirUseGuardDirection;  // retail default: false (@ 0x83f17772)
extern const bool IsUsePitch;  // retail default: true (@ 0x83f17773)
extern const bool StraightReflectStateTimeOut;  // retail default: false (@ 0x83f17774)
extern const float StraightReflectStateTimeOutTime;  // retail default: 0.0f (@ 0x83f17778)
extern const bool StraightIsAlwaysFaceLinearVec;  // retail default: false (@ 0x83f1777c)
extern const float StraightReflectSpeed;  // retail default: -1.0f (@ 0x83f17780)
extern const float HookshotReturnSpeedMps;  // retail default: 150.0f (@ 0x83f17784)
extern const float HookshotLiftReturnSpeedMps;  // retail default: 22.5f (@ 0x83f17788)
extern const float HookshotChainRateApplyAS;  // retail default: 0.0f (@ 0x83f1778c)
extern const float HookshotStickDepth;  // retail default: 0.0f (@ 0x83f17790)
extern const float HookshotExtendLengthEnemyDeath;  // retail default: 0.0f (@ 0x83f17794)
extern const bool IsEnableFluidSimulation;  // retail default: true (@ 0x83f17798)
extern const float HookshotGuardReactionFrame;  // retail default: 0.0f (@ 0x83f1779c)
extern const float HookshotExtendLengthGuard;  // retail default: 0.0f (@ 0x83f177a0)
extern const float HookshotMaxSpeed;  // retail default: 0.0f (@ 0x83f177a4)
extern const float HookshotChaseRateShootSpeed;  // retail default: 0.0f (@ 0x83f177a8)
extern const float HookshotSpeedRateReturnShoot;  // retail default: 0.0f (@ 0x83f177ac)
extern const float HookshotChaseRateReturnSpeed;  // retail default: 0.0f (@ 0x83f177b0)
extern const float HookshotMasSpeedKeepFrame;  // retail default: 0.0f (@ 0x83f177b4)
extern const float ArrowFireRadiusHitGround;  // retail default: 0.0f (@ 0x83f177b8)
extern const bool IsBottleWeaponAttackReflect;  // retail default: false (@ 0x83f177bc)
extern const float HookshotLiftWaitFrame;  // retail default: 0.0f (@ 0x83f177c0)
extern const float HookshotLiftWaitFrameShort;  // retail default: 0.0f (@ 0x83f177c4)
extern const bool DisableShieldHitEffect;  // retail default: false (@ 0x83f177c8)
extern const bool IsEmitXLinkByShootEndReason;  // retail default: false (@ 0x83f177c9)
extern const bool IsNeedBeamHead;  // retail default: false (@ 0x83f177ca)
extern const bool IsNeedBeamEqualParticle;  // retail default: false (@ 0x83f177cb)
}  // namespace ShootableParamDefaults

pp::VisitResult ShootableParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, ShootableParamKeys::Key, m##Key, &ShootableParam::m##Key##Override, \
                             Index, ShootableParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(ShootableParam, ShootableType, 0);
    VISIT_FIELD(ShootableParam, HitEffectType, 1);
    VISIT_FIELD(ShootableParam, ShootUseAttackParam, 2);
    VISIT_FIELD(ShootableParam, StationaryType, 3);
    VISIT_FIELD(ShootableParam, TimeKeepStationary, 4);
    VISIT_FIELD(ShootableParam, TimeKeepStationaryPlay, 5);
    VISIT_FIELD(ShootableParam, IsVisibleOffStationary, 6);
    VISIT_FIELD(ShootableParam, PrepareDropType, 7);
    VISIT_FIELD(ShootableParam, UseModelBindOffset, 8);
    VISIT_FIELD(ShootableParam, ResetSystemGroupIDTime, 9);
    VISIT_FIELD(ShootableParam, IsUseCreatorActorIdAtTgContact, 10);
    VISIT_FIELD(ShootableParam, IsPrepareNoEntityHit, 11);
    VISIT_FIELD(ShootableParam, IsPrepareVisibleOff, 12);
    VISIT_FIELD(ShootableParam, IsSyncModelViewShooterPrepared, 13);
    VISIT_FIELD(ShootableParam, IsFadeSleep, 14);
    VISIT_FIELD(ShootableParam, IsKeepDependencyAfterShoot, 15);
    VISIT_FIELD(ShootableParam, IsDropDamageSelf, 16);
    VISIT_FIELD(ShootableParam, IsAcceptCoImpulseOnShoot, 17);
    VISIT_FIELD(ShootableParam, IgnoreSpTarget, 18);
    VISIT_FIELD(ShootableParam, StickPosOfs, 19);
    VISIT_FIELD(ShootableParam, IsHitStop, 20);
    VISIT_FIELD(ShootableParam, HitStopTime, 21);
    VISIT_FIELD(ShootableParam, IsNoStationaryByAtHit, 22);
    VISIT_FIELD(ShootableParam, InvalidDeathSleep, 23);
    VISIT_FIELD(ShootableParam, HideInPlayerProjectileHideEvent, 24);
    VISIT_FIELD(ShootableParam, ProjectileMotionProperty, 25);
    VISIT_FIELD(ShootableParam, ProjectileAtOffVelocity, 26);
    VISIT_FIELD(ShootableParam, ProjectileTransitionType, 27);
    VISIT_FIELD(ShootableParam, ProjectileForceNoContactTime, 28);
    VISIT_FIELD(ShootableParam, ProjectileShootStateTimeOut, 29);
    VISIT_FIELD(ShootableParam, ProjectileShootStateTimeOutTime, 30);
    VISIT_FIELD(ShootableParam, ProjectileDeleteRange, 31);
    VISIT_FIELD(ShootableParam, ProjectileIsAffectWind, 32);
    VISIT_FIELD(ShootableParam, ProjectileIsSetRotToInitVelDir, 33);
    VISIT_FIELD(ShootableParam, IsReflectableByWeapon, 34);
    VISIT_FIELD(ShootableParam, IsReflectableByArrow, 35);
    VISIT_FIELD(ShootableParam, IsReflectableNormalGuard, 36);
    VISIT_FIELD(ShootableParam, IsReversePostureReflection, 37);
    VISIT_FIELD(ShootableParam, IsReflectToShootPos, 38);
    VISIT_FIELD(ShootableParam, ThrustIsUpdateTarget, 39);
    VISIT_FIELD(ShootableParam, ThrustUpdateFrame, 40);
    VISIT_FIELD(ShootableParam, ThrustHormingUpdateNum, 41);
    VISIT_FIELD(ShootableParam, ThrustTurnAngle, 42);
    VISIT_FIELD(ShootableParam, ThrustRandRange, 43);
    VISIT_FIELD(ShootableParam, ThrustAliveTime, 44);
    VISIT_FIELD(ShootableParam, ThrustIsChangeStateWhenContact, 45);
    VISIT_FIELD(ShootableParam, ThrustContactThreshold, 46);
    VISIT_FIELD(ShootableParam, ThrustASName, 47);
    VISIT_FIELD(ShootableParam, ShockwaveScaleFrame, 48);
    VISIT_FIELD(ShootableParam, ShockwaveScaleFramePlay, 49);
    VISIT_FIELD(ShootableParam, ShockwaveDefaultAddScaleValue, 50);
    VISIT_FIELD(ShootableParam, ShockwaveIsEmitActingShockwave, 51);
    VISIT_FIELD(ShootableParam, ShockWaveIsGrassLie, 52);
    VISIT_FIELD(ShootableParam, IsTransToStationaryAfterShoot, 53);
    VISIT_FIELD(ShootableParam, IsEmitTerror, 54);
    VISIT_FIELD(ShootableParam, EmitTerrorType, 55);
    VISIT_FIELD(ShootableParam, EmitTerrorLevel, 56);
    VISIT_FIELD(ShootableParam, IsUseTerrorRadius, 57);
    VISIT_FIELD(ShootableParam, EmitTerrorRadius, 58);
    VISIT_FIELD(ShootableParam, UseAIIsStationAfterShootEnter, 59);
    VISIT_FIELD(ShootableParam, UseAIModelBind, 60);
    VISIT_FIELD(ShootableParam, UseAIModelBindType, 61);
    VISIT_FIELD(ShootableParam, PrepearLeaveClearModelBind, 62);
    VISIT_FIELD(ShootableParam, DeleteOnCreatorDelete, 63);
    VISIT_FIELD(ShootableParam, IsEnableAdjustStartPosForUseAI, 64);
    VISIT_FIELD(ShootableParam, ToggleGameActorActive, 65);
    VISIT_FIELD(ShootableParam, ToggleRayVector, 66);
    VISIT_FIELD(ShootableParam, DamageInterval, 67);
    VISIT_FIELD(ShootableParam, BeamTerrorLevel, 68);
    VISIT_FIELD(ShootableParam, BeamTerrorRadius, 69);
    VISIT_FIELD(ShootableParam, BeamSpeed, 70);
    VISIT_FIELD(ShootableParam, NoShooterCreateStartState, 71);
    VISIT_FIELD(ShootableParam, IsOnlyXZVelocity, 72);
    VISIT_FIELD(ShootableParam, StraightIsSetRotToInitVelDir, 73);
    VISIT_FIELD(ShootableParam, StraightSleepRange, 74);
    VISIT_FIELD(ShootableParam, StraightMotionProperty, 75);
    VISIT_FIELD(ShootableParam, StraightShootStateTimeOut, 76);
    VISIT_FIELD(ShootableParam, StraightShootStateTimeOutTime, 77);
    VISIT_FIELD(ShootableParam, IsActiveGyroRotation, 78);
    VISIT_FIELD(ShootableParam, GyroDegreePerFrame, 79);
    VISIT_FIELD(ShootableParam, IsGuardReflect, 80);
    VISIT_FIELD(ShootableParam, IsMeleeWeaponAttackReflect, 81);
    VISIT_FIELD(ShootableParam, IsStationaryByGroundContact, 82);
    VISIT_FIELD(ShootableParam, StraightIsCheckWaterContact, 83);
    VISIT_FIELD(ShootableParam, IsOnlyXZVelocityAfterReflect, 84);
    VISIT_FIELD(ShootableParam, IsReflectDirCreatorWhenLockOn, 85);
    VISIT_FIELD(ShootableParam, IsReflectDirUseGuardDirection, 86);
    VISIT_FIELD(ShootableParam, IsUsePitch, 87);
    VISIT_FIELD(ShootableParam, StraightReflectStateTimeOut, 88);
    VISIT_FIELD(ShootableParam, StraightReflectStateTimeOutTime, 89);
    VISIT_FIELD(ShootableParam, StraightIsAlwaysFaceLinearVec, 90);
    VISIT_FIELD(ShootableParam, StraightReflectSpeed, 91);
    VISIT_FIELD(ShootableParam, HookshotReturnSpeedMps, 92);
    VISIT_FIELD(ShootableParam, HookshotLiftReturnSpeedMps, 93);
    VISIT_FIELD(ShootableParam, HookshotChainRateApplyAS, 94);
    VISIT_FIELD(ShootableParam, HookshotStickDepth, 95);
    VISIT_FIELD(ShootableParam, HookshotExtendLengthEnemyDeath, 96);
    VISIT_FIELD(ShootableParam, IsEnableFluidSimulation, 97);
    VISIT_FIELD(ShootableParam, HookshotGuardReactionFrame, 98);
    VISIT_FIELD(ShootableParam, HookshotExtendLengthGuard, 99);
    VISIT_FIELD(ShootableParam, HookshotMaxSpeed, 100);
    VISIT_FIELD(ShootableParam, HookshotChaseRateShootSpeed, 101);
    VISIT_FIELD(ShootableParam, HookshotSpeedRateReturnShoot, 102);
    VISIT_FIELD(ShootableParam, HookshotChaseRateReturnSpeed, 103);
    VISIT_FIELD(ShootableParam, HookshotMasSpeedKeepFrame, 104);
    VISIT_FIELD(ShootableParam, ArrowFireRadiusHitGround, 105);
    VISIT_FIELD(ShootableParam, IsBottleWeaponAttackReflect, 106);
    VISIT_FIELD(ShootableParam, HookshotLiftWaitFrame, 107);
    VISIT_FIELD(ShootableParam, HookshotLiftWaitFrameShort, 108);
    VISIT_FIELD(ShootableParam, DisableShieldHitEffect, 109);
    VISIT_FIELD(ShootableParam, IsEmitXLinkByShootEndReason, 110);
    VISIT_FIELD(ShootableParam, IsNeedBeamHead, 111);
    VISIT_FIELD(ShootableParam, IsNeedBeamEqualParticle, 112);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
