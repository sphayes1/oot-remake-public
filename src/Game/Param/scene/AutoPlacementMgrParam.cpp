#include "game/param/scene/AutoPlacementMgrParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::scene::AutoPlacementMgrParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::scene::AutoPlacementMgrParamCreateTypeValue>;
extern template class TypedParam<game::scene::AutoPlacementMgrParamGuayFlockLocationTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) AutoPlacementMgrParamKeys {
inline constexpr char ActorName[] = "ActorName";
inline constexpr char StrongActorName[] = "StrongActorName";
inline constexpr char CreateType[] = "CreateType";
inline constexpr char StrongActorCreatingDefeatCount[] = "StrongActorCreatingDefeatCount";
inline constexpr char CreateActorCountMinAtOnce[] = "CreateActorCountMinAtOnce";
inline constexpr char CreateActorCountMaxAtOnce[] = "CreateActorCountMaxAtOnce";
inline constexpr char MinExistActorCountToCreate[] = "MinExistActorCountToCreate";
inline constexpr char IsRandomizeMinExistActorCount[] = "IsRandomizeMinExistActorCount";
inline constexpr char StartIntervalMinExistActorCount[] = "StartIntervalMinExistActorCount";
inline constexpr char IntervalToCreateFrame[] = "IntervalToCreateFrame";
inline constexpr char IntervalRandomToCreateFrame[] = "IntervalRandomToCreateFrame";
inline constexpr char IntervalToCreateOnLowSpdFrame[] = "IntervalToCreateOnLowSpdFrame";
inline constexpr char IntervalAfterStrongFrame[] = "IntervalAfterStrongFrame";
inline constexpr char CreateDistance[] = "CreateDistance";
inline constexpr char CreateDistanceRandom[] = "CreateDistanceRandom";
inline constexpr char VelMultiplierForAppearOffset[] = "VelMultiplierForAppearOffset";
inline constexpr char PreparePopupMinIntervalTime[] = "PreparePopupMinIntervalTime";
inline constexpr char PreparePopupTimeRand[] = "PreparePopupTimeRand";
inline constexpr char IntervalToCreateFailed[] = "IntervalToCreateFailed";
inline constexpr char DistanceFromPrevPosToCreate[] = "DistanceFromPrevPosToCreate";
inline constexpr char CreateMinAngleToCameraFront[] = "CreateMinAngleToCameraFront";
inline constexpr char CreateMaxAngleToCameraFront[] = "CreateMaxAngleToCameraFront";
inline constexpr char StalchildFrontSpawnDirRand[] = "StalchildFrontSpawnDirRand";
inline constexpr char StalchildBackSpawnAddBaseDir[] = "StalchildBackSpawnAddBaseDir";
inline constexpr char StalchildBackSpawnRandDirOnBase[] = "StalchildBackSpawnRandDirOnBase";
inline constexpr char MaxCreateStalchildByFixedSpawn[] = "MaxCreateStalchildByFixedSpawn";
inline constexpr char CreateActorCountWithStrong[] = "CreateActorCountWithStrong";
inline constexpr char IntervalStrongOnlyFrame[] = "IntervalStrongOnlyFrame";
inline constexpr char CreateHeight[] = "CreateHeight";
inline constexpr char CreateHeightRandom[] = "CreateHeightRandom";
inline constexpr char IsEnableOnlyMidnight[] = "IsEnableOnlyMidnight";
inline constexpr char StalchildBigCreateDistance[] = "StalchildBigCreateDistance";
inline constexpr char StalchildBigCreateDistanceRand[] = "StalchildBigCreateDistanceRand";
inline constexpr char StalchildBigCreateDirDiff[] = "StalchildBigCreateDirDiff";
inline constexpr char StalchildBigCreateDirDiffRand[] = "StalchildBigCreateDirDiffRand";
inline constexpr char LeeverAppearAimTargetProb[] = "LeeverAppearAimTargetProb";
inline constexpr char LeeverAimTargetCountRandom[] = "LeeverAimTargetCountRandom";
inline constexpr char LeeverAppearFovx[] = "LeeverAppearFovx";
inline constexpr char LeeverAppearAngleAreaCount[] = "LeeverAppearAngleAreaCount";
inline constexpr char CreateLeeverCountWithStrong[] = "CreateLeeverCountWithStrong";
inline constexpr char LeeverBigCreateDirDiff[] = "LeeverBigCreateDirDiff";
inline constexpr char LeeverBigCreateDirDiffRand[] = "LeeverBigCreateDirDiffRand";
inline constexpr char LeeverApearAimTargetPlayerSpeed[] = "LeeverApearAimTargetPlayerSpeed";
inline constexpr char LeeverIntervalToCreateStrong[] = "LeeverIntervalToCreateStrong";
inline constexpr char LeeverIntervalRndToCreateStrong[] = "LeeverIntervalRndToCreateStrong";
inline constexpr char StalchildOnlyBigSpawn[] = "StalchildOnlyBigSpawn";
inline constexpr char StalchildLineSpawnMaxAngleCamZ[] = "StalchildLineSpawnMaxAngleCamZ";
inline constexpr char StalchildLineSpawnNearDistance[] = "StalchildLineSpawnNearDistance";
inline constexpr char StalchildLineSpawnNearDistRand[] = "StalchildLineSpawnNearDistRand";
inline constexpr char StalchildLineSpawnLRDistOnLine[] = "StalchildLineSpawnLRDistOnLine";
inline constexpr char StalchildLineSpawn2ndMultiplier[] = "StalchildLineSpawn2ndMultiplier";
inline constexpr char StalchildLineSpawnMultiUseRand[] = "StalchildLineSpawnMultiUseRand";
inline constexpr char StalchildLineSpawnMinGap[] = "StalchildLineSpawnMinGap";
inline constexpr char StalchildLineSpawnMaxGap[] = "StalchildLineSpawnMaxGap";
inline constexpr char LeeverBigCreateDistance[] = "LeeverBigCreateDistance";
inline constexpr char LeeverBigCreateDistRand[] = "LeeverBigCreateDistRand";
inline constexpr char LeeverBigInSquadCreateDistance[] = "LeeverBigInSquadCreateDistance";
inline constexpr char LeeverBigInSquadCreateDistRand[] = "LeeverBigInSquadCreateDistRand";
inline constexpr char GuayFlockLocationType[] = "GuayFlockLocationType";
inline constexpr char LeeverBigInSquadPreparePopTime[] = "LeeverBigInSquadPreparePopTime";
}  // namespace AutoPlacementMgrParamKeys

namespace __attribute__((visibility("hidden"))) AutoPlacementMgrParamDefaults {
extern const sead::SafeString ActorName;
extern const sead::SafeString StrongActorName;
extern const AutoPlacementMgrParamCreateTypeValue CreateType;
extern const int StrongActorCreatingDefeatCount;  // retail default: 10 (@ 0x83f2d228)
extern const int CreateActorCountMinAtOnce;  // retail default: 2 (@ 0x83f2d22c)
extern const int CreateActorCountMaxAtOnce;  // retail default: 2 (@ 0x83f2d230)
extern const int MinExistActorCountToCreate;  // retail default: 1 (@ 0x83f2d234)
extern const bool IsRandomizeMinExistActorCount;  // retail default: false (@ 0x83f2d238)
extern const bool StartIntervalMinExistActorCount;  // retail default: false (@ 0x83f2d239)
extern const float IntervalToCreateFrame;  // retail default: 0.0f (@ 0x83f2d23c)
extern const float IntervalRandomToCreateFrame;  // retail default: 0.0f (@ 0x83f2d240)
extern const float IntervalToCreateOnLowSpdFrame;  // retail default: 1.0f (@ 0x83f2d244)
extern const float IntervalAfterStrongFrame;  // retail default: -1.0f (@ 0x83f2d248)
extern const float CreateDistance;  // retail default: 6.0f (@ 0x83f2d24c)
extern const float CreateDistanceRandom;  // retail default: 0.0f (@ 0x83f2d250)
extern const float VelMultiplierForAppearOffset;  // retail default: 2.0f (@ 0x83f2d254)
extern const float PreparePopupMinIntervalTime;  // retail default: 15.0f (@ 0x83f2d258)
extern const float PreparePopupTimeRand;  // retail default: 20.0f (@ 0x83f2d25c)
extern const float IntervalToCreateFailed;  // retail default: 240.0f (@ 0x83f2d260)
extern const float DistanceFromPrevPosToCreate;  // retail default: 20.0f (@ 0x83f2d264)
extern const float CreateMinAngleToCameraFront;  // retail default: 5.0f (@ 0x83f2d268)
extern const float CreateMaxAngleToCameraFront;  // retail default: 65.0f (@ 0x83f2d26c)
extern const float StalchildFrontSpawnDirRand;  // retail default: 30.0f (@ 0x83f2d270)
extern const float StalchildBackSpawnAddBaseDir;  // retail default: 180.0f (@ 0x83f2d274)
extern const float StalchildBackSpawnRandDirOnBase;  // retail default: 30.0f (@ 0x83f2d278)
extern const int MaxCreateStalchildByFixedSpawn;  // retail default: 7 (@ 0x83f2d27c)
extern const int CreateActorCountWithStrong;  // retail default: 4 (@ 0x83f2d280)
extern const float IntervalStrongOnlyFrame;  // retail default: 900.0f (@ 0x83f2d284)
extern const float CreateHeight;  // retail default: 0.0f (@ 0x83f2d288)
extern const float CreateHeightRandom;  // retail default: 0.0f (@ 0x83f2d28c)
extern const bool IsEnableOnlyMidnight;  // retail default: false (@ 0x83f2d290)
extern const float StalchildBigCreateDistance;  // retail default: 9.0f (@ 0x83f2d294)
extern const float StalchildBigCreateDistanceRand;  // retail default: 1.0f (@ 0x83f2d298)
extern const float StalchildBigCreateDirDiff;  // retail default: 30.0f (@ 0x83f2d29c)
extern const float StalchildBigCreateDirDiffRand;  // retail default: 40.0f (@ 0x83f2d2a0)
extern const int LeeverAppearAimTargetProb;  // retail default: 33 (@ 0x83f2d2a4)
extern const int LeeverAimTargetCountRandom;  // retail default: 1 (@ 0x83f2d2a8)
extern const float LeeverAppearFovx;  // retail default: 14.0f (@ 0x83f2d2ac)
extern const int LeeverAppearAngleAreaCount;  // retail default: 5 (@ 0x83f2d2b0)
extern const int CreateLeeverCountWithStrong;  // retail default: 5 (@ 0x83f2d2b4)
extern const float LeeverBigCreateDirDiff;  // retail default: 8.0f (@ 0x83f2d2b8)
extern const float LeeverBigCreateDirDiffRand;  // retail default: 4.0f (@ 0x83f2d2bc)
extern const float LeeverApearAimTargetPlayerSpeed;  // retail default: 0.5f (@ 0x83f2d2c0)
extern const float LeeverIntervalToCreateStrong;  // retail default: 180.0f (@ 0x83f2d2c4)
extern const float LeeverIntervalRndToCreateStrong;  // retail default: 120.0f (@ 0x83f2d2c8)
extern const bool StalchildOnlyBigSpawn;  // retail default: false (@ 0x83f2d2cc)
extern const float StalchildLineSpawnMaxAngleCamZ;  // retail default: 13.0f (@ 0x83f2d2d0)
extern const float StalchildLineSpawnNearDistance;  // retail default: 40.0f (@ 0x83f2d2d4)
extern const float StalchildLineSpawnNearDistRand;  // retail default: 20.0f (@ 0x83f2d2d8)
extern const float StalchildLineSpawnLRDistOnLine;  // retail default: 0.7f (@ 0x83f2d2dc)
extern const float StalchildLineSpawn2ndMultiplier;  // retail default: 3.0f (@ 0x83f2d2e0)
extern const float StalchildLineSpawnMultiUseRand;  // retail default: 70.0f (@ 0x83f2d2e4)
extern const float StalchildLineSpawnMinGap;  // retail default: 4.0f (@ 0x83f2d2e8)
extern const float StalchildLineSpawnMaxGap;  // retail default: 6.0f (@ 0x83f2d2ec)
extern const float LeeverBigCreateDistance;  // retail default: 11.0f (@ 0x83f2d2f0)
extern const float LeeverBigCreateDistRand;  // retail default: 2.0f (@ 0x83f2d2f4)
extern const float LeeverBigInSquadCreateDistance;  // retail default: 9.0f (@ 0x83f2d2f8)
extern const float LeeverBigInSquadCreateDistRand;  // retail default: 3.0f (@ 0x83f2d2fc)
extern const AutoPlacementMgrParamGuayFlockLocationTypeValue GuayFlockLocationType;
extern const float LeeverBigInSquadPreparePopTime;  // retail default: 41.0f (@ 0x83f2d304)
}  // namespace AutoPlacementMgrParamDefaults

pp::VisitResult AutoPlacementMgrParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, AutoPlacementMgrParamKeys::Key, m##Key, &AutoPlacementMgrParam::m##Key##Override, \
                             Index, AutoPlacementMgrParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AutoPlacementMgrParam, ActorName, 0);
    VISIT_FIELD(AutoPlacementMgrParam, StrongActorName, 1);
    VISIT_FIELD(AutoPlacementMgrParam, CreateType, 2);
    VISIT_FIELD(AutoPlacementMgrParam, StrongActorCreatingDefeatCount, 3);
    VISIT_FIELD(AutoPlacementMgrParam, CreateActorCountMinAtOnce, 4);
    VISIT_FIELD(AutoPlacementMgrParam, CreateActorCountMaxAtOnce, 5);
    VISIT_FIELD(AutoPlacementMgrParam, MinExistActorCountToCreate, 6);
    VISIT_FIELD(AutoPlacementMgrParam, IsRandomizeMinExistActorCount, 7);
    VISIT_FIELD(AutoPlacementMgrParam, StartIntervalMinExistActorCount, 8);
    VISIT_FIELD(AutoPlacementMgrParam, IntervalToCreateFrame, 9);
    VISIT_FIELD(AutoPlacementMgrParam, IntervalRandomToCreateFrame, 10);
    VISIT_FIELD(AutoPlacementMgrParam, IntervalToCreateOnLowSpdFrame, 11);
    VISIT_FIELD(AutoPlacementMgrParam, IntervalAfterStrongFrame, 12);
    VISIT_FIELD(AutoPlacementMgrParam, CreateDistance, 13);
    VISIT_FIELD(AutoPlacementMgrParam, CreateDistanceRandom, 14);
    VISIT_FIELD(AutoPlacementMgrParam, VelMultiplierForAppearOffset, 15);
    VISIT_FIELD(AutoPlacementMgrParam, PreparePopupMinIntervalTime, 16);
    VISIT_FIELD(AutoPlacementMgrParam, PreparePopupTimeRand, 17);
    VISIT_FIELD(AutoPlacementMgrParam, IntervalToCreateFailed, 18);
    VISIT_FIELD(AutoPlacementMgrParam, DistanceFromPrevPosToCreate, 19);
    VISIT_FIELD(AutoPlacementMgrParam, CreateMinAngleToCameraFront, 20);
    VISIT_FIELD(AutoPlacementMgrParam, CreateMaxAngleToCameraFront, 21);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildFrontSpawnDirRand, 22);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildBackSpawnAddBaseDir, 23);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildBackSpawnRandDirOnBase, 24);
    VISIT_FIELD(AutoPlacementMgrParam, MaxCreateStalchildByFixedSpawn, 25);
    VISIT_FIELD(AutoPlacementMgrParam, CreateActorCountWithStrong, 26);
    VISIT_FIELD(AutoPlacementMgrParam, IntervalStrongOnlyFrame, 27);
    VISIT_FIELD(AutoPlacementMgrParam, CreateHeight, 28);
    VISIT_FIELD(AutoPlacementMgrParam, CreateHeightRandom, 29);
    VISIT_FIELD(AutoPlacementMgrParam, IsEnableOnlyMidnight, 30);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildBigCreateDistance, 31);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildBigCreateDistanceRand, 32);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildBigCreateDirDiff, 33);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildBigCreateDirDiffRand, 34);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverAppearAimTargetProb, 35);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverAimTargetCountRandom, 36);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverAppearFovx, 37);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverAppearAngleAreaCount, 38);
    VISIT_FIELD(AutoPlacementMgrParam, CreateLeeverCountWithStrong, 39);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverBigCreateDirDiff, 40);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverBigCreateDirDiffRand, 41);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverApearAimTargetPlayerSpeed, 42);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverIntervalToCreateStrong, 43);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverIntervalRndToCreateStrong, 44);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildOnlyBigSpawn, 45);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildLineSpawnMaxAngleCamZ, 46);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildLineSpawnNearDistance, 47);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildLineSpawnNearDistRand, 48);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildLineSpawnLRDistOnLine, 49);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildLineSpawn2ndMultiplier, 50);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildLineSpawnMultiUseRand, 51);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildLineSpawnMinGap, 52);
    VISIT_FIELD(AutoPlacementMgrParam, StalchildLineSpawnMaxGap, 53);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverBigCreateDistance, 54);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverBigCreateDistRand, 55);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverBigInSquadCreateDistance, 56);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverBigInSquadCreateDistRand, 57);
    VISIT_FIELD(AutoPlacementMgrParam, GuayFlockLocationType, 58);
    VISIT_FIELD(AutoPlacementMgrParam, LeeverBigInSquadPreparePopTime, 59);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
