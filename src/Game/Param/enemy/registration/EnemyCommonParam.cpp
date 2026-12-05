#include "game/param/enemy/EnemyCommonParam.h"
#include "pp/ppInlineCurveRegistration.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::EnemyCommonParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::enemy::DirectionAngleAxis>;
extern template class TypedParam<game::enemy::EnemyClass>;
extern template class TypedParam<game::enemy::EnemyRank>;
extern template class TypedParam<game::enemy::InitialBattleBrainVerb>;
extern template class TypedParam<game::enemy::HookshotStickType>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) EnemyCommonParamKeys {
inline constexpr char EnemyClass[] = "EnemyClass";
inline constexpr char EnemyRank[] = "EnemyRank";
inline constexpr char IsTargetOutsideTerritory[] = "IsTargetOutsideTerritory";
inline constexpr char TargetInTerritoryUserRatioKey[] = "TargetInTerritoryUserRatioKey";
inline constexpr char DiscoverTargetNoiseLevel[] = "DiscoverTargetNoiseLevel";
inline constexpr char IsDelayUpdateSameHearingTarget[] = "IsDelayUpdateSameHearingTarget";
inline constexpr char DiscoverSpreadDist[] = "DiscoverSpreadDist";
inline constexpr char DiscoverSpreadDistExtend[] = "DiscoverSpreadDistExtend";
inline constexpr char IsNoReceiveAllySightBattle[] = "IsNoReceiveAllySightBattle";
inline constexpr char IsReturnToHomePosition[] = "IsReturnToHomePosition";
inline constexpr char ReturnToHomeTooFarDistance[] = "ReturnToHomeTooFarDistance";
inline constexpr char HomeReturnDist[] = "HomeReturnDist";
inline constexpr char GetupWeaponSearchDist[] = "GetupWeaponSearchDist";
inline constexpr char IsTransitionDefeat[] = "IsTransitionDefeat";
inline constexpr char IsTransitionMoveExitOnlyFace[] = "IsTransitionMoveExitOnlyFace";
inline constexpr char EnterBattleOnInitBrainVerb[] = "EnterBattleOnInitBrainVerb";
inline constexpr char DistanceToReachRailPoint[] = "DistanceToReachRailPoint";
inline constexpr char InvalidChangeToInaccessible[] = "InvalidChangeToInaccessible";
inline constexpr char ForceAccessibleEvenIfPathFailed[] = "ForceAccessibleEvenIfPathFailed";
inline constexpr char KeepBattleDistance[] = "KeepBattleDistance";
inline constexpr char KeepBattleHeightAtkableDynamic[] = "KeepBattleHeightAtkableDynamic";
inline constexpr char EnableKeepBattleUnattackableObj[] = "EnableKeepBattleUnattackableObj";
inline constexpr char ForceAccessibleEvenIfSwim[] = "ForceAccessibleEvenIfSwim";
inline constexpr char ForceAccessibleEvenIfClimb[] = "ForceAccessibleEvenIfClimb";
inline constexpr char ForceAccessibleEvenIfRideOnFast[] = "ForceAccessibleEvenIfRideOnFast";
inline constexpr char ClimbTargetRangeVMax[] = "ClimbTargetRangeVMax";
inline constexpr char ClimbTargetRangeVMin[] = "ClimbTargetRangeVMin";
inline constexpr char ClimbTargetRangeH[] = "ClimbTargetRangeH";
inline constexpr char AccessibleSpeedMpsToRideOnAny[] = "AccessibleSpeedMpsToRideOnAny";
inline constexpr char IsTemporaryReturnStateEnabled[] = "IsTemporaryReturnStateEnabled";
inline constexpr char SelectIdleBrainVerbDefault[] = "SelectIdleBrainVerbDefault";
inline constexpr char IsIncrementDefeatedNumOnDeath[] = "IsIncrementDefeatedNumOnDeath";
inline constexpr char DefeatedNumActorName[] = "DefeatedNumActorName";
inline constexpr char DefeatedNumGameDataName[] = "DefeatedNumGameDataName";
inline constexpr char DefeatedNumGameDataHash[] = "DefeatedNumGameDataHash";
inline constexpr char IsDamageColorEnable[] = "IsDamageColorEnable";
inline constexpr char DamageColorTime[] = "DamageColorTime";
inline constexpr char DamageColorIntensityCurve[] = "DamageColorIntensityCurve";
inline constexpr char IsBombDamageColorEnable[] = "IsBombDamageColorEnable";
inline constexpr char BombDamageColorTime[] = "BombDamageColorTime";
inline constexpr char BombDamageColorIntensityCurve[] = "BombDamageColorIntensityCurve";
inline constexpr char IsDamageColorLight[] = "IsDamageColorLight";
inline constexpr char StunColorFadeTime[] = "StunColorFadeTime";
inline constexpr char StunColorIntensityCurve[] = "StunColorIntensityCurve";
inline constexpr char DieRagDollSmashCheckLength[] = "DieRagDollSmashCheckLength";
inline constexpr char IsDieRagdollReaction[] = "IsDieRagdollReaction";
inline constexpr char RagDollAddDownTime[] = "RagDollAddDownTime";
inline constexpr char IsCheckSafeRagdoll[] = "IsCheckSafeRagdoll";
inline constexpr char HookshotStickType[] = "HookshotStickType";
inline constexpr char IsDirectionAngleBoneOverWrite[] = "IsDirectionAngleBoneOverWrite";
inline constexpr char DirectionAngleBoneName[] = "DirectionAngleBoneName";
inline constexpr char DirectionAngleAxisFront[] = "DirectionAngleAxisFront";
inline constexpr char DirectionAngleAxisUp[] = "DirectionAngleAxisUp";
inline constexpr char IsDirectionAngleDebugDraw[] = "IsDirectionAngleDebugDraw";
inline constexpr char IsDirectionAngleAttackDirection[] = "IsDirectionAngleAttackDirection";
inline constexpr char IsDirectionAngleEnableAEV[] = "IsDirectionAngleEnableAEV";
inline constexpr char IsStunFreezePhysics[] = "IsStunFreezePhysics";
inline constexpr char StunLandMinHight[] = "StunLandMinHight";
inline constexpr char CoopAllyStandbyPosOffsetLeft[] = "CoopAllyStandbyPosOffsetLeft";
inline constexpr char CoopAllyStandbyPosOffsetRight[] = "CoopAllyStandbyPosOffsetRight";
inline constexpr char AppearPreVisibleTime[] = "AppearPreVisibleTime";
inline constexpr char AppearVisibleFadeTime[] = "AppearVisibleFadeTime";
inline constexpr char IsEnableOutRoomHomePos[] = "IsEnableOutRoomHomePos";
inline constexpr char IsEnableClothParallelEventOnly[] = "IsEnableClothParallelEventOnly";
inline constexpr char IsCctFollowRagdollDeath[] = "IsCctFollowRagdollDeath";
inline constexpr char IsSendDeathPlayReport[] = "IsSendDeathPlayReport";
}  // namespace EnemyCommonParamKeys

namespace __attribute__((visibility("hidden"))) EnemyCommonParamDefaults {
extern const EnemyClass EnemyClass;
extern const EnemyRank EnemyRank;
extern const bool IsTargetOutsideTerritory;  // retail default: false (@ 0x83f22f2c)
extern const sead::SafeString TargetInTerritoryUserRatioKey;
extern const float DiscoverTargetNoiseLevel;  // retail default: 2.0f (@ 0x83f22f30)
extern const bool IsDelayUpdateSameHearingTarget;  // retail default: true (@ 0x83f22f34)
extern const float DiscoverSpreadDist;  // retail default: 6.0f (@ 0x83f22f38)
extern const float DiscoverSpreadDistExtend;  // retail default: 6.0f (@ 0x83f22f3c)
extern const bool IsNoReceiveAllySightBattle;  // retail default: false (@ 0x83f22f40)
extern const bool IsReturnToHomePosition;  // retail default: true (@ 0x83f22f41)
extern const float ReturnToHomeTooFarDistance;  // retail default: 600.0f (@ 0x83f22f44)
extern const float HomeReturnDist;  // retail default: 2.5f (@ 0x83f22f48)
extern const float GetupWeaponSearchDist;  // retail default: 0.0f (@ 0x83f22f4c)
extern const bool IsTransitionDefeat;  // retail default: false (@ 0x83f22f50)
extern const bool IsTransitionMoveExitOnlyFace;  // retail default: false (@ 0x83f22f51)
extern const InitialBattleBrainVerb EnterBattleOnInitBrainVerb;
extern const float DistanceToReachRailPoint;  // retail default: 1.5f (@ 0x83f22f58)
extern const bool InvalidChangeToInaccessible;  // retail default: false (@ 0x83f22f5c)
extern const bool ForceAccessibleEvenIfPathFailed;  // retail default: false (@ 0x83f22f5d)
extern const float KeepBattleDistance;  // retail default: 18.0f (@ 0x83f22f60)
extern const float KeepBattleHeightAtkableDynamic;  // retail default: -1.0f (@ 0x83f22f64)
extern const bool EnableKeepBattleUnattackableObj;  // retail default: false (@ 0x83f22f68)
extern const bool ForceAccessibleEvenIfSwim;  // retail default: false (@ 0x83f22f69)
extern const bool ForceAccessibleEvenIfClimb;  // retail default: false (@ 0x83f22f6a)
extern const bool ForceAccessibleEvenIfRideOnFast;  // retail default: false (@ 0x83f22f6b)
extern const float ClimbTargetRangeVMax;  // retail default: 10.0f (@ 0x83f22f6c)
extern const float ClimbTargetRangeVMin;  // retail default: 2.0f (@ 0x83f22f70)
extern const float ClimbTargetRangeH;  // retail default: 20.0f (@ 0x83f22f74)
extern const float AccessibleSpeedMpsToRideOnAny;  // retail default: 5.1f (@ 0x83f22f78)
extern const bool IsTemporaryReturnStateEnabled;  // retail default: true (@ 0x83f22f7c)
extern const InitialBattleBrainVerb SelectIdleBrainVerbDefault;
extern const bool IsIncrementDefeatedNumOnDeath;  // retail default: false (@ 0x83f22f84)
extern const sead::SafeString DefeatedNumActorName;
extern const sead::SafeString DefeatedNumGameDataName;
extern const unsigned int DefeatedNumGameDataHash;  // retail default: 0u (@ 0x83f22f88)
extern const bool IsDamageColorEnable;  // retail default: true (@ 0x83f22f8c)
extern const float DamageColorTime;  // retail default: 48.0f (@ 0x83f22f90)
extern const float DamageColorIntensityCurvePoints[16];
alignas(pp::Curve) extern unsigned char DamageColorIntensityCurveStorage[sizeof(pp::Curve)];
extern long long DamageColorIntensityCurveGuard;

extern const bool IsBombDamageColorEnable;  // retail default: true (@ 0x83f22f94)
extern const float BombDamageColorTime;  // retail default: 24.0f (@ 0x83f22f98)
extern const float BombDamageColorIntensityCurvePoints[16];
alignas(pp::Curve) extern unsigned char BombDamageColorIntensityCurveStorage[sizeof(pp::Curve)];
extern long long BombDamageColorIntensityCurveGuard;

extern const bool IsDamageColorLight;  // retail default: true (@ 0x83f22f9c)
extern const float StunColorFadeTime;  // retail default: 10.0f (@ 0x83f22fa0)
extern const float StunColorIntensityCurvePoints[16];
alignas(pp::Curve) extern unsigned char StunColorIntensityCurveStorage[sizeof(pp::Curve)];
extern long long StunColorIntensityCurveGuard;

extern const float DieRagDollSmashCheckLength;  // retail default: 2.5f (@ 0x83f22fa4)
extern const bool IsDieRagdollReaction;  // retail default: false (@ 0x83f22fa8)
extern const float RagDollAddDownTime;  // retail default: 0.0f (@ 0x83f22fac)
extern const bool IsCheckSafeRagdoll;  // retail default: true (@ 0x83f22fb0)
extern const HookshotStickType HookshotStickType;
extern const bool IsDirectionAngleBoneOverWrite;  // retail default: false (@ 0x83f22fb8)
extern const sead::SafeString DirectionAngleBoneName;
extern const DirectionAngleAxis DirectionAngleAxisFront;
extern const DirectionAngleAxis DirectionAngleAxisUp;
extern const bool IsDirectionAngleDebugDraw;  // retail default: false (@ 0x83f22fc4)
extern const bool IsDirectionAngleAttackDirection;  // retail default: false (@ 0x83f22fc5)
extern const bool IsDirectionAngleEnableAEV;  // retail default: false (@ 0x83f22fc6)
extern const bool IsStunFreezePhysics;  // retail default: true (@ 0x83f22fc7)
extern const float StunLandMinHight;  // retail default: -1.0f (@ 0x83f22fc8)
extern const sead::Vector3f CoopAllyStandbyPosOffsetLeft;
extern const sead::Vector3f CoopAllyStandbyPosOffsetRight;
extern const float AppearPreVisibleTime;  // retail default: 8.0f (@ 0x83f22fe4)
extern const float AppearVisibleFadeTime;  // retail default: 4.0f (@ 0x83f22fe8)
extern const bool IsEnableOutRoomHomePos;  // retail default: false (@ 0x83f22fec)
extern const bool IsEnableClothParallelEventOnly;  // retail default: true (@ 0x83f22fed)
extern const bool IsCctFollowRagdollDeath;  // retail default: true (@ 0x83f22fee)
extern const bool IsSendDeathPlayReport;  // retail default: true (@ 0x83f22fef)
}  // namespace EnemyCommonParamDefaults

pp::VisitResult EnemyCommonParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = EnemyCommonParamKeys;
    namespace defaults = EnemyCommonParamDefaults;

    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam, true>(visitor, this,
            keys::EnemyClass, mEnemyClass,
            &EnemyCommonParam::mEnemyClassOverride, 0, defaults::EnemyClass))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::EnemyRank, mEnemyRank,
            &EnemyCommonParam::mEnemyRankOverride, 1, defaults::EnemyRank))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsTargetOutsideTerritory, mIsTargetOutsideTerritory,
            &EnemyCommonParam::mIsTargetOutsideTerritoryOverride, 2, defaults::IsTargetOutsideTerritory))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::TargetInTerritoryUserRatioKey, mTargetInTerritoryUserRatioKey,
            &EnemyCommonParam::mTargetInTerritoryUserRatioKeyOverride, 3, defaults::TargetInTerritoryUserRatioKey))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::DiscoverTargetNoiseLevel, mDiscoverTargetNoiseLevel,
            &EnemyCommonParam::mDiscoverTargetNoiseLevelOverride, 4, defaults::DiscoverTargetNoiseLevel))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsDelayUpdateSameHearingTarget, mIsDelayUpdateSameHearingTarget,
            &EnemyCommonParam::mIsDelayUpdateSameHearingTargetOverride, 5, defaults::IsDelayUpdateSameHearingTarget))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::DiscoverSpreadDist, mDiscoverSpreadDist,
            &EnemyCommonParam::mDiscoverSpreadDistOverride, 6, defaults::DiscoverSpreadDist))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::DiscoverSpreadDistExtend, mDiscoverSpreadDistExtend,
            &EnemyCommonParam::mDiscoverSpreadDistExtendOverride, 7, defaults::DiscoverSpreadDistExtend))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsNoReceiveAllySightBattle, mIsNoReceiveAllySightBattle,
            &EnemyCommonParam::mIsNoReceiveAllySightBattleOverride, 8, defaults::IsNoReceiveAllySightBattle))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsReturnToHomePosition, mIsReturnToHomePosition,
            &EnemyCommonParam::mIsReturnToHomePositionOverride, 9, defaults::IsReturnToHomePosition))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::ReturnToHomeTooFarDistance, mReturnToHomeTooFarDistance,
            &EnemyCommonParam::mReturnToHomeTooFarDistanceOverride, 10, defaults::ReturnToHomeTooFarDistance))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::HomeReturnDist, mHomeReturnDist,
            &EnemyCommonParam::mHomeReturnDistOverride, 11, defaults::HomeReturnDist))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::GetupWeaponSearchDist, mGetupWeaponSearchDist,
            &EnemyCommonParam::mGetupWeaponSearchDistOverride, 12, defaults::GetupWeaponSearchDist))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsTransitionDefeat, mIsTransitionDefeat,
            &EnemyCommonParam::mIsTransitionDefeatOverride, 13, defaults::IsTransitionDefeat))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsTransitionMoveExitOnlyFace, mIsTransitionMoveExitOnlyFace,
            &EnemyCommonParam::mIsTransitionMoveExitOnlyFaceOverride, 14, defaults::IsTransitionMoveExitOnlyFace))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::EnterBattleOnInitBrainVerb, mEnterBattleOnInitBrainVerb,
            &EnemyCommonParam::mEnterBattleOnInitBrainVerbOverride, 15, defaults::EnterBattleOnInitBrainVerb))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::DistanceToReachRailPoint, mDistanceToReachRailPoint,
            &EnemyCommonParam::mDistanceToReachRailPointOverride, 16, defaults::DistanceToReachRailPoint))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::InvalidChangeToInaccessible, mInvalidChangeToInaccessible,
            &EnemyCommonParam::mInvalidChangeToInaccessibleOverride, 17, defaults::InvalidChangeToInaccessible))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::ForceAccessibleEvenIfPathFailed, mForceAccessibleEvenIfPathFailed,
            &EnemyCommonParam::mForceAccessibleEvenIfPathFailedOverride, 18, defaults::ForceAccessibleEvenIfPathFailed))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::KeepBattleDistance, mKeepBattleDistance,
            &EnemyCommonParam::mKeepBattleDistanceOverride, 19, defaults::KeepBattleDistance))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::KeepBattleHeightAtkableDynamic, mKeepBattleHeightAtkableDynamic,
            &EnemyCommonParam::mKeepBattleHeightAtkableDynamicOverride, 20, defaults::KeepBattleHeightAtkableDynamic))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::EnableKeepBattleUnattackableObj, mEnableKeepBattleUnattackableObj,
            &EnemyCommonParam::mEnableKeepBattleUnattackableObjOverride, 21, defaults::EnableKeepBattleUnattackableObj))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::ForceAccessibleEvenIfSwim, mForceAccessibleEvenIfSwim,
            &EnemyCommonParam::mForceAccessibleEvenIfSwimOverride, 22, defaults::ForceAccessibleEvenIfSwim))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::ForceAccessibleEvenIfClimb, mForceAccessibleEvenIfClimb,
            &EnemyCommonParam::mForceAccessibleEvenIfClimbOverride, 23, defaults::ForceAccessibleEvenIfClimb))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::ForceAccessibleEvenIfRideOnFast, mForceAccessibleEvenIfRideOnFast,
            &EnemyCommonParam::mForceAccessibleEvenIfRideOnFastOverride, 24, defaults::ForceAccessibleEvenIfRideOnFast))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::ClimbTargetRangeVMax, mClimbTargetRangeVMax,
            &EnemyCommonParam::mClimbTargetRangeVMaxOverride, 25, defaults::ClimbTargetRangeVMax))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::ClimbTargetRangeVMin, mClimbTargetRangeVMin,
            &EnemyCommonParam::mClimbTargetRangeVMinOverride, 26, defaults::ClimbTargetRangeVMin))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::ClimbTargetRangeH, mClimbTargetRangeH,
            &EnemyCommonParam::mClimbTargetRangeHOverride, 27, defaults::ClimbTargetRangeH))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::AccessibleSpeedMpsToRideOnAny, mAccessibleSpeedMpsToRideOnAny,
            &EnemyCommonParam::mAccessibleSpeedMpsToRideOnAnyOverride, 28, defaults::AccessibleSpeedMpsToRideOnAny))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsTemporaryReturnStateEnabled, mIsTemporaryReturnStateEnabled,
            &EnemyCommonParam::mIsTemporaryReturnStateEnabledOverride, 29, defaults::IsTemporaryReturnStateEnabled))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::SelectIdleBrainVerbDefault, mSelectIdleBrainVerbDefault,
            &EnemyCommonParam::mSelectIdleBrainVerbDefaultOverride, 30, defaults::SelectIdleBrainVerbDefault))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsIncrementDefeatedNumOnDeath, mIsIncrementDefeatedNumOnDeath,
            &EnemyCommonParam::mIsIncrementDefeatedNumOnDeathOverride, 31, defaults::IsIncrementDefeatedNumOnDeath))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::DefeatedNumActorName, mDefeatedNumActorName,
            &EnemyCommonParam::mDefeatedNumActorNameOverride, 32, defaults::DefeatedNumActorName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::DefeatedNumGameDataName, mDefeatedNumGameDataName,
            &EnemyCommonParam::mDefeatedNumGameDataNameOverride, 33, defaults::DefeatedNumGameDataName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::DefeatedNumGameDataHash, mDefeatedNumGameDataHash,
            &EnemyCommonParam::mDefeatedNumGameDataHashOverride, 34, defaults::DefeatedNumGameDataHash))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsDamageColorEnable, mIsDamageColorEnable,
            &EnemyCommonParam::mIsDamageColorEnableOverride, 35, defaults::IsDamageColorEnable))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::DamageColorTime, mDamageColorTime,
            &EnemyCommonParam::mDamageColorTimeOverride, 36, defaults::DamageColorTime))))
        return pp::VisitResult::Stop;
    const auto& defaultDamageColorIntensityCurve = pp::defaultCurve(
            defaults::DamageColorIntensityCurveGuard, defaults::DamageColorIntensityCurveStorage,
            11, 1.0f, 16, defaults::DamageColorIntensityCurvePoints);
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::DamageColorIntensityCurve, mDamageColorIntensityCurve,
            &EnemyCommonParam::mDamageColorIntensityCurveOverride, 37, defaultDamageColorIntensityCurve))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsBombDamageColorEnable, mIsBombDamageColorEnable,
            &EnemyCommonParam::mIsBombDamageColorEnableOverride, 38, defaults::IsBombDamageColorEnable))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::BombDamageColorTime, mBombDamageColorTime,
            &EnemyCommonParam::mBombDamageColorTimeOverride, 39, defaults::BombDamageColorTime))))
        return pp::VisitResult::Stop;
    const auto& defaultBombDamageColorIntensityCurve = pp::defaultCurve(
            defaults::BombDamageColorIntensityCurveGuard, defaults::BombDamageColorIntensityCurveStorage,
            11, 1.0f, 16, defaults::BombDamageColorIntensityCurvePoints);
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::BombDamageColorIntensityCurve, mBombDamageColorIntensityCurve,
            &EnemyCommonParam::mBombDamageColorIntensityCurveOverride, 40, defaultBombDamageColorIntensityCurve))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsDamageColorLight, mIsDamageColorLight,
            &EnemyCommonParam::mIsDamageColorLightOverride, 41, defaults::IsDamageColorLight))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::StunColorFadeTime, mStunColorFadeTime,
            &EnemyCommonParam::mStunColorFadeTimeOverride, 42, defaults::StunColorFadeTime))))
        return pp::VisitResult::Stop;
    const auto& defaultStunColorIntensityCurve = pp::defaultCurve(
            defaults::StunColorIntensityCurveGuard, defaults::StunColorIntensityCurveStorage,
            11, 1.0f, 16, defaults::StunColorIntensityCurvePoints);
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::StunColorIntensityCurve, mStunColorIntensityCurve,
            &EnemyCommonParam::mStunColorIntensityCurveOverride, 43, defaultStunColorIntensityCurve))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::DieRagDollSmashCheckLength, mDieRagDollSmashCheckLength,
            &EnemyCommonParam::mDieRagDollSmashCheckLengthOverride, 44, defaults::DieRagDollSmashCheckLength))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsDieRagdollReaction, mIsDieRagdollReaction,
            &EnemyCommonParam::mIsDieRagdollReactionOverride, 45, defaults::IsDieRagdollReaction))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::RagDollAddDownTime, mRagDollAddDownTime,
            &EnemyCommonParam::mRagDollAddDownTimeOverride, 46, defaults::RagDollAddDownTime))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsCheckSafeRagdoll, mIsCheckSafeRagdoll,
            &EnemyCommonParam::mIsCheckSafeRagdollOverride, 47, defaults::IsCheckSafeRagdoll))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::HookshotStickType, mHookshotStickType,
            &EnemyCommonParam::mHookshotStickTypeOverride, 48, defaults::HookshotStickType))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsDirectionAngleBoneOverWrite, mIsDirectionAngleBoneOverWrite,
            &EnemyCommonParam::mIsDirectionAngleBoneOverWriteOverride, 49, defaults::IsDirectionAngleBoneOverWrite))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::DirectionAngleBoneName, mDirectionAngleBoneName,
            &EnemyCommonParam::mDirectionAngleBoneNameOverride, 50, defaults::DirectionAngleBoneName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::DirectionAngleAxisFront, mDirectionAngleAxisFront,
            &EnemyCommonParam::mDirectionAngleAxisFrontOverride, 51, defaults::DirectionAngleAxisFront))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::DirectionAngleAxisUp, mDirectionAngleAxisUp,
            &EnemyCommonParam::mDirectionAngleAxisUpOverride, 52, defaults::DirectionAngleAxisUp))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsDirectionAngleDebugDraw, mIsDirectionAngleDebugDraw,
            &EnemyCommonParam::mIsDirectionAngleDebugDrawOverride, 53, defaults::IsDirectionAngleDebugDraw))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsDirectionAngleAttackDirection, mIsDirectionAngleAttackDirection,
            &EnemyCommonParam::mIsDirectionAngleAttackDirectionOverride, 54, defaults::IsDirectionAngleAttackDirection))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsDirectionAngleEnableAEV, mIsDirectionAngleEnableAEV,
            &EnemyCommonParam::mIsDirectionAngleEnableAEVOverride, 55, defaults::IsDirectionAngleEnableAEV))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsStunFreezePhysics, mIsStunFreezePhysics,
            &EnemyCommonParam::mIsStunFreezePhysicsOverride, 56, defaults::IsStunFreezePhysics))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::StunLandMinHight, mStunLandMinHight,
            &EnemyCommonParam::mStunLandMinHightOverride, 57, defaults::StunLandMinHight))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::CoopAllyStandbyPosOffsetLeft, mCoopAllyStandbyPosOffsetLeft,
            &EnemyCommonParam::mCoopAllyStandbyPosOffsetLeftOverride, 58, defaults::CoopAllyStandbyPosOffsetLeft))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::CoopAllyStandbyPosOffsetRight, mCoopAllyStandbyPosOffsetRight,
            &EnemyCommonParam::mCoopAllyStandbyPosOffsetRightOverride, 59, defaults::CoopAllyStandbyPosOffsetRight))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::AppearPreVisibleTime, mAppearPreVisibleTime,
            &EnemyCommonParam::mAppearPreVisibleTimeOverride, 60, defaults::AppearPreVisibleTime))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::AppearVisibleFadeTime, mAppearVisibleFadeTime,
            &EnemyCommonParam::mAppearVisibleFadeTimeOverride, 61, defaults::AppearVisibleFadeTime))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsEnableOutRoomHomePos, mIsEnableOutRoomHomePos,
            &EnemyCommonParam::mIsEnableOutRoomHomePosOverride, 62, defaults::IsEnableOutRoomHomePos))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsEnableClothParallelEventOnly, mIsEnableClothParallelEventOnly,
            &EnemyCommonParam::mIsEnableClothParallelEventOnlyOverride, 63, defaults::IsEnableClothParallelEventOnly))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsCctFollowRagdollDeath, mIsCctFollowRagdollDeath,
            &EnemyCommonParam::mIsCctFollowRagdollDeathOverride, 64, defaults::IsCctFollowRagdollDeath))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitValueRegistration<EnemyCommonParam>(visitor, this,
            keys::IsSendDeathPlayReport, mIsSendDeathPlayReport,
            &EnemyCommonParam::mIsSendDeathPlayReportOverride, 65, defaults::IsSendDeathPlayReport))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
