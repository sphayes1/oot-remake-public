#include "game/param/banc/GameBancParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::banc { class BancParam; }

namespace pp {
template <> struct ParamParent<game::banc::GameBancParam> { using Type = engine::banc::BancParam; };
extern template class ParamClassInfo<engine::banc::BancParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::banc::GameBancParamAgonyStoneReactTypeValue>;
extern template class TypedParam<game::banc::GameBancParamAreaCategoryValue>;
extern template class TypedParam<pp::Vector2i>;
extern template class TypedParam<game::banc::GameBancParamCloudEnvTypeValue>;
extern template class TypedParam<game::banc::GameBancParamEnvEffectTypeValue>;
extern template class TypedParam<game::banc::GameBancParamNavMeshMgrModeValue>;
extern template class TypedParam<pp::Vector3i>;
extern template class TypedParam<game::banc::GameBancParamRenderingModeValue>;
extern template class TypedParam<game::banc::GameBancParamSceneBakeTypeValue>;
extern template class TypedParam<game::banc::GameBancParamStaticCompoundModeValue>;
extern template class TypedParam<game::banc::GameBancParamTerrainSceneCategoryForMaterialValue>;
extern template class TypedParam<game::banc::GameBancParamUIRenderingModeValue>;
extern template class TypedParam<game::banc::GameBancParamVrsTypeValue>;
extern template class TypedParam<game::banc::GameBancParamWorldMapLocationTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::banc {

namespace __attribute__((visibility("hidden"))) GameBancParamKeys {
inline constexpr char NormalizedBancName[] = "NormalizedBancName";
inline constexpr char BancUseStatic[] = "BancUseStatic";
inline constexpr char BancUseDynamic[] = "BancUseDynamic";
inline constexpr char BancUnitSize[] = "BancUnitSize";
inline constexpr char EnvSetName[] = "EnvSetName";
inline constexpr char WorldMgrName[] = "WorldMgrName";
inline constexpr char VolumeStatsWorldName[] = "VolumeStatsWorldName";
inline constexpr char IsTurnToActorAll[] = "IsTurnToActorAll";
inline constexpr char RenderingMode[] = "RenderingMode";
inline constexpr char LocationalLightScenePlacement[] = "LocationalLightScenePlacement";
inline constexpr char IsGenerateAutogenGameData[] = "IsGenerateAutogenGameData";
inline constexpr char NavMeshMgrMode[] = "NavMeshMgrMode";
inline constexpr char NavMeshUnitSize[] = "NavMeshUnitSize";
inline constexpr char NavMeshSceneName[] = "NavMeshSceneName";
inline constexpr char IsUseNavMeshTargetBakeLayer[] = "IsUseNavMeshTargetBakeLayer";
inline constexpr char TeraRigidBodyUnitSize[] = "TeraRigidBodyUnitSize";
inline constexpr char TraverseBasePos[] = "TraverseBasePos";
inline constexpr char TraverseBaseRot[] = "TraverseBaseRot";
inline constexpr char IsAlwaysStartFromStartPos[] = "IsAlwaysStartFromStartPos";
inline constexpr char TerrainSceneName[] = "TerrainSceneName";
inline constexpr char TerrainScenePosition[] = "TerrainScenePosition";
inline constexpr char TerrainSceneCategoryForMaterial[] = "TerrainSceneCategoryForMaterial";
inline constexpr char TerrainSceneCategoryForBake[] = "TerrainSceneCategoryForBake";
inline constexpr char TerrainSceneEnableSDS[] = "TerrainSceneEnableSDS";
inline constexpr char ExtendedTerrainSceneName[] = "ExtendedTerrainSceneName";
inline constexpr char ExtendedTerrainScenePosition[] = "ExtendedTerrainScenePosition";
inline constexpr char DebugSignBoardName[] = "DebugSignBoardName";
inline constexpr char StaticCompoundMode[] = "StaticCompoundMode";
inline constexpr char StaticCompoundUnitSize[] = "StaticCompoundUnitSize";
inline constexpr char VolumeStatsForceCreate[] = "VolumeStatsForceCreate";
inline constexpr char VolumeStatsMode[] = "VolumeStatsMode";
inline constexpr char VolumeStatsUnitSize[] = "VolumeStatsUnitSize";
inline constexpr char SceneBakeType[] = "SceneBakeType";
inline constexpr char AltSceneBakeType[] = "AltSceneBakeType";
inline constexpr char AltSceneBakeResourceName[] = "AltSceneBakeResourceName";
inline constexpr char BakeUSD[] = "BakeUSD";
inline constexpr char IsEnableBakeAO[] = "IsEnableBakeAO";
inline constexpr char IsEnableBakeLight[] = "IsEnableBakeLight";
inline constexpr char IsEnableBakeLightResource[] = "IsEnableBakeLightResource";
inline constexpr char IsEnableBakeTextureLOD[] = "IsEnableBakeTextureLOD";
inline constexpr char IsDesignerCheckScene[] = "IsDesignerCheckScene";
inline constexpr char BootEvent[] = "BootEvent";
inline constexpr char ResidentEventList[] = "ResidentEventList";
inline constexpr char IsEnableLODActorCalcSkip[] = "IsEnableLODActorCalcSkip";
inline constexpr char IsEnableLODAreaJudge[] = "IsEnableLODAreaJudge";
inline constexpr char IsEnableLODForbidPushJob[] = "IsEnableLODForbidPushJob";
inline constexpr char UIEnvSetName[] = "UIEnvSetName";
inline constexpr char UIRenderingMode[] = "UIRenderingMode";
inline constexpr char IsEnableOcclusionCulling[] = "IsEnableOcclusionCulling";
inline constexpr char BaseLocation[] = "BaseLocation";
inline constexpr char IsReadPhysicsStableBanc[] = "IsReadPhysicsStableBanc";
inline constexpr char IsChildWhenInitializingScene[] = "IsChildWhenInitializingScene";
inline constexpr char IsChildWhenChangeBanc[] = "IsChildWhenChangeBanc";
inline constexpr char IsForceSwitchChildOrAdult[] = "IsForceSwitchChildOrAdult";
inline constexpr char SoundSceneryName[] = "SoundSceneryName";
inline constexpr char DebugBootScript[] = "DebugBootScript";
inline constexpr char IsEnableRide[] = "IsEnableRide";
inline constexpr char IsSequenceCheck[] = "IsSequenceCheck";
inline constexpr char IsHideAllMapIcon[] = "IsHideAllMapIcon";
inline constexpr char EnableWaterFogOffset[] = "EnableWaterFogOffset";
inline constexpr char WetAreaFadeTime[] = "WetAreaFadeTime";
inline constexpr char IsEnableTimerCounting[] = "IsEnableTimerCounting";
inline constexpr char IsRaffleRichardAppearPos[] = "IsRaffleRichardAppearPos";
inline constexpr char NaviSuppressPopupGetHookshot[] = "NaviSuppressPopupGetHookshot";
inline constexpr char IsUsePlayerBodyForElasticBody[] = "IsUsePlayerBodyForElasticBody";
inline constexpr char IsSunSongMakesMiddleTime[] = "IsSunSongMakesMiddleTime";
inline constexpr char IsRestartPosUpdateDriftingSand[] = "IsRestartPosUpdateDriftingSand";
inline constexpr char FoliageScene[] = "FoliageScene";
inline constexpr char AreaCategory[] = "AreaCategory";
inline constexpr char IsDreamWorldLobby[] = "IsDreamWorldLobby";
inline constexpr char AreaIndex[] = "AreaIndex";
inline constexpr char IsPlayerCameraWideMode[] = "IsPlayerCameraWideMode";
inline constexpr char EnvEffectType[] = "EnvEffectType";
inline constexpr char CloudEnvType[] = "CloudEnvType";
inline constexpr char IsUse3DUICameraActor[] = "IsUse3DUICameraActor";
inline constexpr char SariaSongPlaceMessageChild[] = "SariaSongPlaceMessageChild";
inline constexpr char SariaSongPlaceMessageAdult[] = "SariaSongPlaceMessageAdult";
inline constexpr char DungeonParam[] = "DungeonParam";
inline constexpr char WorldMapLocationType[] = "WorldMapLocationType";
inline constexpr char IsMiniGameCatchCucco[] = "IsMiniGameCatchCucco";
inline constexpr char EnableLODSetting[] = "EnableLODSetting";
inline constexpr char EnvAnimalMgrParam[] = "EnvAnimalMgrParam";
inline constexpr char IsEnableOpenEnemyInfoScreen[] = "IsEnableOpenEnemyInfoScreen";
inline constexpr char UseNpcIgnoreFootIKArea[] = "UseNpcIgnoreFootIKArea";
inline constexpr char VrsType[] = "VrsType";
inline constexpr char IndirectResolutionFull[] = "IndirectResolutionFull";
inline constexpr char IsWaitBeforePlayerSafetyPos[] = "IsWaitBeforePlayerSafetyPos";
inline constexpr char AgonyStoneReactType[] = "AgonyStoneReactType";
inline constexpr char EnableModelDirtEffect[] = "EnableModelDirtEffect";
inline constexpr char EnableUseAmiibo[] = "EnableUseAmiibo";
inline constexpr char IsFixFarDOFEdge[] = "IsFixFarDOFEdge";
inline constexpr char IsOverriteCausticsParam[] = "IsOverriteCausticsParam";
inline constexpr char CausticsFrameCycle[] = "CausticsFrameCycle";
inline constexpr char CausticsDir[] = "CausticsDir";
inline constexpr char DisableShieldDekuBurning[] = "DisableShieldDekuBurning";
}  // namespace GameBancParamKeys

namespace __attribute__((visibility("hidden"))) GameBancParamDefaults {
extern const sead::SafeString NormalizedBancName;
extern const bool BancUseStatic;  // retail default: true (@ 0x83f38aa8)
extern const bool BancUseDynamic;  // retail default: true (@ 0x83f38aa9)
extern const pp::Vector2i BancUnitSize;
extern const sead::SafeString EnvSetName;
extern const sead::SafeString WorldMgrName;
extern const sead::SafeString VolumeStatsWorldName;
extern const bool IsTurnToActorAll;  // retail default: false (@ 0x83f38ab4)
extern const GameBancParamRenderingModeValue RenderingMode;
extern const sead::SafeString LocationalLightScenePlacement;
extern const bool IsGenerateAutogenGameData;  // retail default: false (@ 0x83f38abc)
extern const GameBancParamNavMeshMgrModeValue NavMeshMgrMode;
extern const pp::Vector3i NavMeshUnitSize;
extern const sead::SafeString NavMeshSceneName;
extern const bool IsUseNavMeshTargetBakeLayer;  // retail default: false (@ 0x83f38ad0)
extern const pp::Vector2i TeraRigidBodyUnitSize;
extern const sead::Vector3f TraverseBasePos;
extern const float TraverseBaseRot;  // retail default: 0.0f (@ 0x83f38ae8)
extern const bool IsAlwaysStartFromStartPos;  // retail default: false (@ 0x83f38aec)
extern const sead::SafeString TerrainSceneName;
extern const sead::Vector3f TerrainScenePosition;
extern const GameBancParamTerrainSceneCategoryForMaterialValue TerrainSceneCategoryForMaterial;
extern const GameBancParamTerrainSceneCategoryForMaterialValue TerrainSceneCategoryForBake;
extern const bool TerrainSceneEnableSDS;  // retail default: true (@ 0x83f38b04)
extern const sead::SafeString ExtendedTerrainSceneName;
extern const sead::Vector3f ExtendedTerrainScenePosition;
extern const sead::SafeString DebugSignBoardName;
extern const GameBancParamStaticCompoundModeValue StaticCompoundMode;
extern const pp::Vector2i StaticCompoundUnitSize;
extern const bool VolumeStatsForceCreate;  // retail default: false (@ 0x83f38b20)
extern const GameBancParamStaticCompoundModeValue VolumeStatsMode;
extern const pp::Vector2i VolumeStatsUnitSize;
extern const GameBancParamSceneBakeTypeValue SceneBakeType;
extern const GameBancParamSceneBakeTypeValue AltSceneBakeType;
extern const sead::SafeString AltSceneBakeResourceName;
extern const sead::SafeString BakeUSD;
extern const bool IsEnableBakeAO;  // retail default: false (@ 0x83f38b38)
extern const bool IsEnableBakeLight;  // retail default: false (@ 0x83f38b39)
extern const bool IsEnableBakeLightResource;  // retail default: false (@ 0x83f38b3a)
extern const bool IsEnableBakeTextureLOD;  // retail default: false (@ 0x83f38b3b)
extern const bool IsDesignerCheckScene;  // retail default: false (@ 0x83f38b3c)
extern const sead::SafeString BootEvent;
extern const sead::SafeString ResidentEventList;
extern const bool IsEnableLODActorCalcSkip;  // retail default: true (@ 0x83f38b3d)
extern const bool IsEnableLODAreaJudge;  // retail default: true (@ 0x83f38b3e)
extern const bool IsEnableLODForbidPushJob;  // retail default: true (@ 0x83f38b3f)
extern const sead::SafeString UIEnvSetName;
extern const GameBancParamUIRenderingModeValue UIRenderingMode;
extern const bool IsEnableOcclusionCulling;  // retail default: false (@ 0x83f38b44)
extern const sead::SafeString BaseLocation;
extern const bool IsReadPhysicsStableBanc;  // retail default: false (@ 0x83f38b45)
extern const bool IsChildWhenInitializingScene;  // retail default: true (@ 0x83f38b46)
extern const bool IsChildWhenChangeBanc;  // retail default: true (@ 0x83f38b47)
extern const bool IsForceSwitchChildOrAdult;  // retail default: false (@ 0x83f38b48)
extern const sead::SafeString SoundSceneryName;
extern const sead::SafeString DebugBootScript;
extern const bool IsEnableRide;  // retail default: false (@ 0x83f38b49)
extern const bool IsSequenceCheck;  // retail default: false (@ 0x83f38b4a)
extern const bool IsHideAllMapIcon;  // retail default: false (@ 0x83f38b4b)
extern const bool EnableWaterFogOffset;  // retail default: false (@ 0x83f38b4c)
extern const float WetAreaFadeTime;  // retail default: 3600.0f (@ 0x83f38b50)
extern const bool IsEnableTimerCounting;  // retail default: true (@ 0x83f38b54)
extern const bool IsRaffleRichardAppearPos;  // retail default: false (@ 0x83f38b55)
extern const bool NaviSuppressPopupGetHookshot;  // retail default: false (@ 0x83f38b56)
extern const bool IsUsePlayerBodyForElasticBody;  // retail default: false (@ 0x83f38b57)
extern const bool IsSunSongMakesMiddleTime;  // retail default: false (@ 0x83f38b58)
extern const bool IsRestartPosUpdateDriftingSand;  // retail default: false (@ 0x83f38b59)
extern const sead::SafeString FoliageScene;
extern const GameBancParamAreaCategoryValue AreaCategory;
extern const bool IsDreamWorldLobby;  // retail default: false (@ 0x83f38b60)
extern const int AreaIndex;  // retail default: 0 (@ 0x83f38b64)
extern const bool IsPlayerCameraWideMode;  // retail default: false (@ 0x83f38b68)
extern const GameBancParamEnvEffectTypeValue EnvEffectType;
extern const GameBancParamCloudEnvTypeValue CloudEnvType;
extern const bool IsUse3DUICameraActor;  // retail default: true (@ 0x83f38b74)
extern const sead::SafeString SariaSongPlaceMessageChild;
extern const sead::SafeString SariaSongPlaceMessageAdult;
extern const sead::SafeString DungeonParam;
extern const GameBancParamWorldMapLocationTypeValue WorldMapLocationType;
extern const bool IsMiniGameCatchCucco;  // retail default: false (@ 0x83f38b7c)
extern const bool EnableLODSetting;  // retail default: false (@ 0x83f38b7d)
extern const sead::SafeString EnvAnimalMgrParam;
extern const bool IsEnableOpenEnemyInfoScreen;  // retail default: false (@ 0x83f38b7e)
extern const bool UseNpcIgnoreFootIKArea;  // retail default: false (@ 0x83f38b7f)
extern const GameBancParamVrsTypeValue VrsType;
extern const bool IndirectResolutionFull;  // retail default: false (@ 0x83f38b84)
extern const bool IsWaitBeforePlayerSafetyPos;  // retail default: false (@ 0x83f38b85)
extern const GameBancParamAgonyStoneReactTypeValue AgonyStoneReactType;
extern const bool EnableModelDirtEffect;  // retail default: false (@ 0x83f38b8c)
extern const bool EnableUseAmiibo;  // retail default: true (@ 0x83f38b8d)
extern const bool IsFixFarDOFEdge;  // retail default: false (@ 0x83f38b8e)
extern const bool IsOverriteCausticsParam;  // retail default: false (@ 0x83f38b8f)
extern const unsigned int CausticsFrameCycle;  // retail default: 180u (@ 0x83f38b90)
extern const sead::Vector3f CausticsDir;
extern const bool DisableShieldDekuBurning;  // retail default: false (@ 0x83f38ba0)
}  // namespace GameBancParamDefaults

pp::VisitResult GameBancParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, GameBancParamKeys::Key, m##Key, &GameBancParam::m##Key##Override, \
                             Index, GameBancParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GameBancParam, NormalizedBancName, 0);
    VISIT_FIELD(GameBancParam, BancUseStatic, 1);
    VISIT_FIELD(GameBancParam, BancUseDynamic, 2);
    VISIT_FIELD(GameBancParam, BancUnitSize, 3);
    VISIT_FIELD(GameBancParam, EnvSetName, 4);
    VISIT_FIELD(GameBancParam, WorldMgrName, 5);
    VISIT_FIELD(GameBancParam, VolumeStatsWorldName, 6);
    VISIT_FIELD(GameBancParam, IsTurnToActorAll, 7);
    VISIT_FIELD(GameBancParam, RenderingMode, 8);
    VISIT_FIELD(GameBancParam, LocationalLightScenePlacement, 9);
    VISIT_FIELD(GameBancParam, IsGenerateAutogenGameData, 10);
    VISIT_FIELD(GameBancParam, NavMeshMgrMode, 11);
    VISIT_FIELD(GameBancParam, NavMeshUnitSize, 12);
    VISIT_FIELD(GameBancParam, NavMeshSceneName, 13);
    VISIT_FIELD(GameBancParam, IsUseNavMeshTargetBakeLayer, 14);
    VISIT_FIELD(GameBancParam, TeraRigidBodyUnitSize, 16);
    VISIT_FIELD(GameBancParam, TraverseBasePos, 17);
    VISIT_FIELD(GameBancParam, TraverseBaseRot, 18);
    VISIT_FIELD(GameBancParam, IsAlwaysStartFromStartPos, 19);
    VISIT_FIELD(GameBancParam, TerrainSceneName, 20);
    VISIT_FIELD(GameBancParam, TerrainScenePosition, 21);
    VISIT_FIELD(GameBancParam, TerrainSceneCategoryForMaterial, 22);
    VISIT_FIELD(GameBancParam, TerrainSceneCategoryForBake, 23);
    VISIT_FIELD(GameBancParam, TerrainSceneEnableSDS, 24);
    VISIT_FIELD(GameBancParam, ExtendedTerrainSceneName, 25);
    VISIT_FIELD(GameBancParam, ExtendedTerrainScenePosition, 26);
    VISIT_FIELD(GameBancParam, DebugSignBoardName, 27);
    VISIT_FIELD(GameBancParam, StaticCompoundMode, 28);
    VISIT_FIELD(GameBancParam, StaticCompoundUnitSize, 29);
    VISIT_FIELD(GameBancParam, VolumeStatsForceCreate, 30);
    VISIT_FIELD(GameBancParam, VolumeStatsMode, 31);
    VISIT_FIELD(GameBancParam, VolumeStatsUnitSize, 32);
    VISIT_FIELD(GameBancParam, SceneBakeType, 33);
    VISIT_FIELD(GameBancParam, AltSceneBakeType, 34);
    VISIT_FIELD(GameBancParam, AltSceneBakeResourceName, 35);
    VISIT_FIELD(GameBancParam, BakeUSD, 36);
    VISIT_FIELD(GameBancParam, IsEnableBakeAO, 37);
    VISIT_FIELD(GameBancParam, IsEnableBakeLight, 38);
    VISIT_FIELD(GameBancParam, IsEnableBakeLightResource, 39);
    VISIT_FIELD(GameBancParam, IsEnableBakeTextureLOD, 40);
    VISIT_FIELD(GameBancParam, IsDesignerCheckScene, 41);
    VISIT_FIELD(GameBancParam, BootEvent, 42);
    VISIT_FIELD(GameBancParam, ResidentEventList, 43);
    VISIT_FIELD(GameBancParam, IsEnableLODActorCalcSkip, 44);
    VISIT_FIELD(GameBancParam, IsEnableLODAreaJudge, 45);
    VISIT_FIELD(GameBancParam, IsEnableLODForbidPushJob, 46);
    VISIT_FIELD(GameBancParam, UIEnvSetName, 47);
    VISIT_FIELD(GameBancParam, UIRenderingMode, 48);
    VISIT_FIELD(GameBancParam, IsEnableOcclusionCulling, 49);
    VISIT_FIELD(GameBancParam, BaseLocation, 50);
    VISIT_FIELD(GameBancParam, IsReadPhysicsStableBanc, 51);
    VISIT_FIELD(GameBancParam, IsChildWhenInitializingScene, 52);
    VISIT_FIELD(GameBancParam, IsChildWhenChangeBanc, 53);
    VISIT_FIELD(GameBancParam, IsForceSwitchChildOrAdult, 54);
    VISIT_FIELD(GameBancParam, SoundSceneryName, 55);
    VISIT_FIELD(GameBancParam, DebugBootScript, 57);
    VISIT_FIELD(GameBancParam, IsEnableRide, 58);
    VISIT_FIELD(GameBancParam, IsSequenceCheck, 59);
    VISIT_FIELD(GameBancParam, IsHideAllMapIcon, 60);
    VISIT_FIELD(GameBancParam, EnableWaterFogOffset, 62);
    VISIT_FIELD(GameBancParam, WetAreaFadeTime, 64);
    VISIT_FIELD(GameBancParam, IsEnableTimerCounting, 65);
    VISIT_FIELD(GameBancParam, IsRaffleRichardAppearPos, 66);
    VISIT_FIELD(GameBancParam, NaviSuppressPopupGetHookshot, 67);
    VISIT_FIELD(GameBancParam, IsUsePlayerBodyForElasticBody, 68);
    VISIT_FIELD(GameBancParam, IsSunSongMakesMiddleTime, 69);
    VISIT_FIELD(GameBancParam, IsRestartPosUpdateDriftingSand, 70);
    VISIT_FIELD(GameBancParam, FoliageScene, 71);
    VISIT_FIELD(GameBancParam, AreaCategory, 72);
    VISIT_FIELD(GameBancParam, IsDreamWorldLobby, 73);
    VISIT_FIELD(GameBancParam, AreaIndex, 74);
    VISIT_FIELD(GameBancParam, IsPlayerCameraWideMode, 75);
    VISIT_FIELD(GameBancParam, EnvEffectType, 76);
    VISIT_FIELD(GameBancParam, CloudEnvType, 77);
    VISIT_FIELD(GameBancParam, IsUse3DUICameraActor, 80);
    VISIT_FIELD(GameBancParam, SariaSongPlaceMessageChild, 81);
    VISIT_FIELD(GameBancParam, SariaSongPlaceMessageAdult, 82);
    VISIT_FIELD(GameBancParam, DungeonParam, 84);
    VISIT_FIELD(GameBancParam, WorldMapLocationType, 85);
    VISIT_FIELD(GameBancParam, IsMiniGameCatchCucco, 86);
    VISIT_FIELD(GameBancParam, EnableLODSetting, 87);
    VISIT_FIELD(GameBancParam, EnvAnimalMgrParam, 91);
    VISIT_FIELD(GameBancParam, IsEnableOpenEnemyInfoScreen, 92);
    VISIT_FIELD(GameBancParam, UseNpcIgnoreFootIKArea, 93);
    VISIT_FIELD(GameBancParam, VrsType, 95);
    VISIT_FIELD(GameBancParam, IndirectResolutionFull, 96);
    VISIT_FIELD(GameBancParam, IsWaitBeforePlayerSafetyPos, 97);
    VISIT_FIELD(GameBancParam, AgonyStoneReactType, 98);
    VISIT_FIELD(GameBancParam, EnableModelDirtEffect, 99);
    VISIT_FIELD(GameBancParam, EnableUseAmiibo, 100);
    VISIT_FIELD(GameBancParam, IsFixFarDOFEdge, 101);
    VISIT_FIELD(GameBancParam, IsOverriteCausticsParam, 102);
    VISIT_FIELD(GameBancParam, CausticsFrameCycle, 103);
    VISIT_FIELD(GameBancParam, CausticsDir, 104);
    VISIT_FIELD(GameBancParam, DisableShieldDekuBurning, 105);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::banc
