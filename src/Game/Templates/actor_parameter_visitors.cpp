#include "pp/visitors/actorParameterVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::aischedule {

namespace [[gnu::visibility("hidden")]] AIScheduleSpecialParamFields {
pp::VisitResult visitBase(AIScheduleSpecialParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsSaveSpawnInfoGameData[] = "IsSaveSpawnInfoGameData";
inline constexpr char kSaveSpawnInfoChallengeName[] = "SaveSpawnInfoChallengeName";
inline constexpr char kIsProhibitSaveSpawnInfoGd[] = "IsProhibitSaveSpawnInfoGd";
inline constexpr char kSpawnLiftableGameData[] = "SpawnLiftableGameData";
inline constexpr char kSpawnPosGameDataHash[] = "SpawnPosGameDataHash";
inline constexpr char kSpawnRotGameDataHash[] = "SpawnRotGameDataHash";
inline constexpr char kIsProhibitSaveSpawnInfoGdHash[] = "IsProhibitSaveSpawnInfoGdHash";
inline constexpr char kSpawnLiftableGameDataHash[] = "SpawnLiftableGameDataHash";
inline constexpr char kIgnoreNpcSpecialWhenNpcSpecial[] = "IgnoreNpcSpecialWhenNpcSpecial";
inline constexpr char kIsForceCreateInitialWeapon[] = "IsForceCreateInitialWeapon";
inline constexpr char kIsNotEquipStaticEquipment[] = "IsNotEquipStaticEquipment";
inline constexpr char kIsNotForceSleepInBed[] = "IsNotForceSleepInBed";
inline constexpr char kIsCheckForwardOnChangeSchedule[] = "IsCheckForwardOnChangeSchedule";
inline constexpr char kIgnoreNpcWhenAIScheduleLOD[] = "IgnoreNpcWhenAIScheduleLOD";
inline constexpr char kNotDrawEquipmentIfInvisible[] = "NotDrawEquipmentIfInvisible";
inline constexpr char kIsUpdateLayerWhenSpecifiedEvent[] = "IsUpdateLayerWhenSpecifiedEvent";
inline constexpr char kNeedCancelHouseOwnerEventByWarp[] = "NeedCancelHouseOwnerEventByWarp";

bool& getIsSaveSpawnInfoGameData(AIScheduleSpecialParam& owner);
sead::SafeString& getSaveSpawnInfoChallengeName(AIScheduleSpecialParam& owner);
sead::SafeString& getIsProhibitSaveSpawnInfoGd(AIScheduleSpecialParam& owner);
sead::SafeString& getSpawnLiftableGameData(AIScheduleSpecialParam& owner);
unsigned int& getSpawnPosGameDataHash(AIScheduleSpecialParam& owner);
unsigned int& getSpawnRotGameDataHash(AIScheduleSpecialParam& owner);
unsigned int& getIsProhibitSaveSpawnInfoGdHash(AIScheduleSpecialParam& owner);
unsigned int& getSpawnLiftableGameDataHash(AIScheduleSpecialParam& owner);
bool& getIgnoreNpcSpecialWhenNpcSpecial(AIScheduleSpecialParam& owner);
bool& getIsForceCreateInitialWeapon(AIScheduleSpecialParam& owner);
bool& getIsNotEquipStaticEquipment(AIScheduleSpecialParam& owner);
bool& getIsNotForceSleepInBed(AIScheduleSpecialParam& owner);
bool& getIsCheckForwardOnChangeSchedule(AIScheduleSpecialParam& owner);
bool& getIgnoreNpcWhenAIScheduleLOD(AIScheduleSpecialParam& owner);
bool& getNotDrawEquipmentIfInvisible(AIScheduleSpecialParam& owner);
bool& getIsUpdateLayerWhenSpecifiedEvent(AIScheduleSpecialParam& owner);
bool& getNeedCancelHouseOwnerEventByWarp(AIScheduleSpecialParam& owner);
}  // namespace AIScheduleSpecialParamFields

pp::VisitResult visitValues(AIScheduleSpecialParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = AIScheduleSpecialParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsSaveSpawnInfoGameData>{fields::kIsSaveSpawnInfoGameData},
        pp::AccessorValueField<&fields::getSaveSpawnInfoChallengeName>{fields::kSaveSpawnInfoChallengeName},
        pp::AccessorValueField<&fields::getIsProhibitSaveSpawnInfoGd>{fields::kIsProhibitSaveSpawnInfoGd},
        pp::AccessorValueField<&fields::getSpawnLiftableGameData>{fields::kSpawnLiftableGameData},
        pp::AccessorValueField<&fields::getSpawnPosGameDataHash>{fields::kSpawnPosGameDataHash},
        pp::AccessorValueField<&fields::getSpawnRotGameDataHash>{fields::kSpawnRotGameDataHash},
        pp::AccessorValueField<&fields::getIsProhibitSaveSpawnInfoGdHash>{fields::kIsProhibitSaveSpawnInfoGdHash},
        pp::AccessorValueField<&fields::getSpawnLiftableGameDataHash>{fields::kSpawnLiftableGameDataHash},
        pp::AccessorValueField<&fields::getIgnoreNpcSpecialWhenNpcSpecial>{fields::kIgnoreNpcSpecialWhenNpcSpecial},
        pp::AccessorValueField<&fields::getIsForceCreateInitialWeapon>{fields::kIsForceCreateInitialWeapon},
        pp::AccessorValueField<&fields::getIsNotEquipStaticEquipment>{fields::kIsNotEquipStaticEquipment},
        pp::AccessorValueField<&fields::getIsNotForceSleepInBed>{fields::kIsNotForceSleepInBed},
        pp::AccessorValueField<&fields::getIsCheckForwardOnChangeSchedule>{fields::kIsCheckForwardOnChangeSchedule},
        pp::AccessorValueField<&fields::getIgnoreNpcWhenAIScheduleLOD>{fields::kIgnoreNpcWhenAIScheduleLOD},
        pp::AccessorValueField<&fields::getNotDrawEquipmentIfInvisible>{fields::kNotDrawEquipmentIfInvisible},
        pp::AccessorValueField<&fields::getIsUpdateLayerWhenSpecifiedEvent>{fields::kIsUpdateLayerWhenSpecifiedEvent},
        pp::AccessorValueField<&fields::getNeedCancelHouseOwnerEventByWarp>{fields::kNeedCancelHouseOwnerEventByWarp});
}

}  // namespace game::aischedule

namespace game::attention {

namespace [[gnu::visibility("hidden")]] CheckTypeAreaCylinderFanFields {
pp::VisitResult visitBase(CheckTypeAreaCylinderFan& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsAngleCheckIgnoreWhileLockOn[] = "IsAngleCheckIgnoreWhileLockOn";
inline constexpr char kAttentionFanAngle[] = "AttentionFanAngle";
inline constexpr char kAttentionCylinderRadius[] = "AttentionCylinderRadius";
inline constexpr char kAttentionFanRadius[] = "AttentionFanRadius";
inline constexpr char kAttentionTop[] = "AttentionTop";
inline constexpr char kAttentionBottom[] = "AttentionBottom";
inline constexpr char kForceEditModelArea[] = "ForceEditModelArea";
inline constexpr char kModelRadius[] = "ModelRadius";
inline constexpr char kModelTop[] = "ModelTop";
inline constexpr char kModelBottom[] = "ModelBottom";
inline constexpr char kCalcModelHeightFromCenter[] = "CalcModelHeightFromCenter";
inline constexpr char kForceEditMargin[] = "ForceEditMargin";
inline constexpr char kMarginCylinderRadius[] = "MarginCylinderRadius";
inline constexpr char kMarginFanRadius[] = "MarginFanRadius";
inline constexpr char kMarginTop[] = "MarginTop";
inline constexpr char kMarginBottom[] = "MarginBottom";
inline constexpr char kAutoMarginDefault[] = "AutoMarginDefault";
inline constexpr char kAutoMarginLockOn[] = "AutoMarginLockOn";
inline constexpr char kAutoMarginBoot[] = "AutoMarginBoot";
inline constexpr char kAutoMarginPickup[] = "AutoMarginPickup";

bool& getIsAngleCheckIgnoreWhileLockOn(CheckTypeAreaCylinderFan& owner);
float& getAttentionFanAngle(CheckTypeAreaCylinderFan& owner);
float& getAttentionCylinderRadius(CheckTypeAreaCylinderFan& owner);
float& getAttentionFanRadius(CheckTypeAreaCylinderFan& owner);
float& getAttentionTop(CheckTypeAreaCylinderFan& owner);
float& getAttentionBottom(CheckTypeAreaCylinderFan& owner);
bool& getForceEditModelArea(CheckTypeAreaCylinderFan& owner);
float& getModelRadius(CheckTypeAreaCylinderFan& owner);
float& getModelTop(CheckTypeAreaCylinderFan& owner);
float& getModelBottom(CheckTypeAreaCylinderFan& owner);
bool& getCalcModelHeightFromCenter(CheckTypeAreaCylinderFan& owner);
bool& getForceEditMargin(CheckTypeAreaCylinderFan& owner);
float& getMarginCylinderRadius(CheckTypeAreaCylinderFan& owner);
float& getMarginFanRadius(CheckTypeAreaCylinderFan& owner);
float& getMarginTop(CheckTypeAreaCylinderFan& owner);
float& getMarginBottom(CheckTypeAreaCylinderFan& owner);
sead::Vector3f& getAutoMarginDefault(CheckTypeAreaCylinderFan& owner);
sead::Vector3f& getAutoMarginLockOn(CheckTypeAreaCylinderFan& owner);
sead::Vector3f& getAutoMarginBoot(CheckTypeAreaCylinderFan& owner);
sead::Vector3f& getAutoMarginPickup(CheckTypeAreaCylinderFan& owner);
}  // namespace CheckTypeAreaCylinderFanFields

pp::VisitResult visitValues(CheckTypeAreaCylinderFan& owner, pp::ValueVisitor& visitor) {
    namespace fields = CheckTypeAreaCylinderFanFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsAngleCheckIgnoreWhileLockOn>{fields::kIsAngleCheckIgnoreWhileLockOn},
        pp::AccessorValueField<&fields::getAttentionFanAngle>{fields::kAttentionFanAngle},
        pp::AccessorValueField<&fields::getAttentionCylinderRadius>{fields::kAttentionCylinderRadius},
        pp::AccessorValueField<&fields::getAttentionFanRadius>{fields::kAttentionFanRadius},
        pp::AccessorValueField<&fields::getAttentionTop>{fields::kAttentionTop},
        pp::AccessorValueField<&fields::getAttentionBottom>{fields::kAttentionBottom},
        pp::AccessorValueField<&fields::getForceEditModelArea>{fields::kForceEditModelArea},
        pp::AccessorValueField<&fields::getModelRadius>{fields::kModelRadius},
        pp::AccessorValueField<&fields::getModelTop>{fields::kModelTop},
        pp::AccessorValueField<&fields::getModelBottom>{fields::kModelBottom},
        pp::AccessorValueField<&fields::getCalcModelHeightFromCenter>{fields::kCalcModelHeightFromCenter},
        pp::AccessorValueField<&fields::getForceEditMargin>{fields::kForceEditMargin},
        pp::AccessorValueField<&fields::getMarginCylinderRadius>{fields::kMarginCylinderRadius},
        pp::AccessorValueField<&fields::getMarginFanRadius>{fields::kMarginFanRadius},
        pp::AccessorValueField<&fields::getMarginTop>{fields::kMarginTop},
        pp::AccessorValueField<&fields::getMarginBottom>{fields::kMarginBottom},
        pp::AccessorValueField<&fields::getAutoMarginDefault>{fields::kAutoMarginDefault},
        pp::AccessorValueField<&fields::getAutoMarginLockOn>{fields::kAutoMarginLockOn},
        pp::AccessorValueField<&fields::getAutoMarginBoot>{fields::kAutoMarginBoot},
        pp::AccessorValueField<&fields::getAutoMarginPickup>{fields::kAutoMarginPickup});
}

namespace [[gnu::visibility("hidden")]] CheckTypeAreaFanFields {
pp::VisitResult visitBase(CheckTypeAreaFan& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsAngleCheckIgnoreWhileLockOn[] = "IsAngleCheckIgnoreWhileLockOn";
inline constexpr char kAttentionFanAngle[] = "AttentionFanAngle";
inline constexpr char kAttentionFanRadius[] = "AttentionFanRadius";
inline constexpr char kAttentionFanTop[] = "AttentionFanTop";
inline constexpr char kAttentionFanBottom[] = "AttentionFanBottom";
inline constexpr char kForceEditModeArea[] = "ForceEditModeArea";
inline constexpr char kModelFanRadius[] = "ModelFanRadius";
inline constexpr char kModelFanTop[] = "ModelFanTop";
inline constexpr char kModelFanBottom[] = "ModelFanBottom";
inline constexpr char kCalcModelHeightFromCenter[] = "CalcModelHeightFromCenter";
inline constexpr char kForceEditMargin[] = "ForceEditMargin";
inline constexpr char kMarginFanRadius[] = "MarginFanRadius";
inline constexpr char kMarginFanTop[] = "MarginFanTop";
inline constexpr char kMarginFanBottom[] = "MarginFanBottom";
inline constexpr char kAutoMarginDefault[] = "AutoMarginDefault";
inline constexpr char kAutoMarginLockOn[] = "AutoMarginLockOn";
inline constexpr char kAutoMarginBoot[] = "AutoMarginBoot";
inline constexpr char kAutoMarginPickup[] = "AutoMarginPickup";

bool& getIsAngleCheckIgnoreWhileLockOn(CheckTypeAreaFan& owner);
float& getAttentionFanAngle(CheckTypeAreaFan& owner);
float& getAttentionFanRadius(CheckTypeAreaFan& owner);
float& getAttentionFanTop(CheckTypeAreaFan& owner);
float& getAttentionFanBottom(CheckTypeAreaFan& owner);
bool& getForceEditModeArea(CheckTypeAreaFan& owner);
float& getModelFanRadius(CheckTypeAreaFan& owner);
float& getModelFanTop(CheckTypeAreaFan& owner);
float& getModelFanBottom(CheckTypeAreaFan& owner);
bool& getCalcModelHeightFromCenter(CheckTypeAreaFan& owner);
bool& getForceEditMargin(CheckTypeAreaFan& owner);
float& getMarginFanRadius(CheckTypeAreaFan& owner);
float& getMarginFanTop(CheckTypeAreaFan& owner);
float& getMarginFanBottom(CheckTypeAreaFan& owner);
sead::Vector3f& getAutoMarginDefault(CheckTypeAreaFan& owner);
sead::Vector3f& getAutoMarginLockOn(CheckTypeAreaFan& owner);
sead::Vector3f& getAutoMarginBoot(CheckTypeAreaFan& owner);
sead::Vector3f& getAutoMarginPickup(CheckTypeAreaFan& owner);
}  // namespace CheckTypeAreaFanFields

pp::VisitResult visitValues(CheckTypeAreaFan& owner, pp::ValueVisitor& visitor) {
    namespace fields = CheckTypeAreaFanFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsAngleCheckIgnoreWhileLockOn>{fields::kIsAngleCheckIgnoreWhileLockOn},
        pp::AccessorValueField<&fields::getAttentionFanAngle>{fields::kAttentionFanAngle},
        pp::AccessorValueField<&fields::getAttentionFanRadius>{fields::kAttentionFanRadius},
        pp::AccessorValueField<&fields::getAttentionFanTop>{fields::kAttentionFanTop},
        pp::AccessorValueField<&fields::getAttentionFanBottom>{fields::kAttentionFanBottom},
        pp::AccessorValueField<&fields::getForceEditModeArea>{fields::kForceEditModeArea},
        pp::AccessorValueField<&fields::getModelFanRadius>{fields::kModelFanRadius},
        pp::AccessorValueField<&fields::getModelFanTop>{fields::kModelFanTop},
        pp::AccessorValueField<&fields::getModelFanBottom>{fields::kModelFanBottom},
        pp::AccessorValueField<&fields::getCalcModelHeightFromCenter>{fields::kCalcModelHeightFromCenter},
        pp::AccessorValueField<&fields::getForceEditMargin>{fields::kForceEditMargin},
        pp::AccessorValueField<&fields::getMarginFanRadius>{fields::kMarginFanRadius},
        pp::AccessorValueField<&fields::getMarginFanTop>{fields::kMarginFanTop},
        pp::AccessorValueField<&fields::getMarginFanBottom>{fields::kMarginFanBottom},
        pp::AccessorValueField<&fields::getAutoMarginDefault>{fields::kAutoMarginDefault},
        pp::AccessorValueField<&fields::getAutoMarginLockOn>{fields::kAutoMarginLockOn},
        pp::AccessorValueField<&fields::getAutoMarginBoot>{fields::kAutoMarginBoot},
        pp::AccessorValueField<&fields::getAutoMarginPickup>{fields::kAutoMarginPickup});
}

}  // namespace game::attention

namespace game::component {

namespace [[gnu::visibility("hidden")]] WorldInfoParamFields {
pp::VisitResult visitBase(WorldInfoParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kUseActorPos[] = "UseActorPos";
inline constexpr char kFloorVoxelSearchDistance[] = "FloorVoxelSearchDistance";
inline constexpr char kIsSearchAroundVoxel[] = "IsSearchAroundVoxel";
inline constexpr char kNotInvalideFarVoxel[] = "NotInvalideFarVoxel";
inline constexpr char kIsPrioritizingValidRoomIdxVoxel[] = "IsPrioritizingValidRoomIdxVoxel";
inline constexpr char kVoxelQueryOffsetY[] = "VoxelQueryOffsetY";
inline constexpr char kIsCheckInShadow[] = "IsCheckInShadow";
inline constexpr char kCheckShadowByVolume[] = "CheckShadowByVolume";
inline constexpr char kIsSelfUnderroof[] = "IsSelfUnderroof";
inline constexpr char kWindScale[] = "WindScale";
inline constexpr char kWindScaleInDoor[] = "WindScaleInDoor";
inline constexpr char kIsCheckWet[] = "IsCheckWet";
inline constexpr char kInWaterClothSway[] = "InWaterClothSway";
inline constexpr char kSplashWaterCheckRayStartYOffset[] = "SplashWaterCheckRayStartYOffset";

bool& getUseActorPos(WorldInfoParam& owner);
float& getFloorVoxelSearchDistance(WorldInfoParam& owner);
bool& getIsSearchAroundVoxel(WorldInfoParam& owner);
bool& getNotInvalideFarVoxel(WorldInfoParam& owner);
bool& getIsPrioritizingValidRoomIdxVoxel(WorldInfoParam& owner);
float& getVoxelQueryOffsetY(WorldInfoParam& owner);
bool& getIsCheckInShadow(WorldInfoParam& owner);
bool& getCheckShadowByVolume(WorldInfoParam& owner);
bool& getIsSelfUnderroof(WorldInfoParam& owner);
float& getWindScale(WorldInfoParam& owner);
float& getWindScaleInDoor(WorldInfoParam& owner);
bool& getIsCheckWet(WorldInfoParam& owner);
float& getInWaterClothSway(WorldInfoParam& owner);
float& getSplashWaterCheckRayStartYOffset(WorldInfoParam& owner);
}  // namespace WorldInfoParamFields

pp::VisitResult visitValues(WorldInfoParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = WorldInfoParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getUseActorPos>{fields::kUseActorPos},
        pp::AccessorValueField<&fields::getFloorVoxelSearchDistance>{fields::kFloorVoxelSearchDistance},
        pp::AccessorValueField<&fields::getIsSearchAroundVoxel>{fields::kIsSearchAroundVoxel},
        pp::AccessorValueField<&fields::getNotInvalideFarVoxel>{fields::kNotInvalideFarVoxel},
        pp::AccessorValueField<&fields::getIsPrioritizingValidRoomIdxVoxel>{fields::kIsPrioritizingValidRoomIdxVoxel},
        pp::AccessorValueField<&fields::getVoxelQueryOffsetY>{fields::kVoxelQueryOffsetY},
        pp::AccessorValueField<&fields::getIsCheckInShadow>{fields::kIsCheckInShadow},
        pp::AccessorValueField<&fields::getCheckShadowByVolume>{fields::kCheckShadowByVolume},
        pp::AccessorValueField<&fields::getIsSelfUnderroof>{fields::kIsSelfUnderroof},
        pp::AccessorValueField<&fields::getWindScale>{fields::kWindScale},
        pp::AccessorValueField<&fields::getWindScaleInDoor>{fields::kWindScaleInDoor},
        pp::AccessorValueField<&fields::getIsCheckWet>{fields::kIsCheckWet},
        pp::AccessorValueField<&fields::getInWaterClothSway>{fields::kInWaterClothSway},
        pp::AccessorValueField<&fields::getSplashWaterCheckRayStartYOffset>{fields::kSplashWaterCheckRayStartYOffset});
}

}  // namespace game::component

namespace game::drop {

namespace [[gnu::visibility("hidden")]] DropLotteryMasterDataFields {
inline constexpr char kHpActor[] = "HpActor";
inline constexpr char kMpActor[] = "MpActor";
inline constexpr char kArrowActor[] = "ArrowActor";
inline constexpr char kArrowActorMid[] = "ArrowActorMid";
inline constexpr char kDekuSeedActor[] = "DekuSeedActor";
inline constexpr char kDekuSeedActorMid[] = "DekuSeedActorMid";
inline constexpr char kDekuStickActor[] = "DekuStickActor";
inline constexpr char kDekuNutActor[] = "DekuNutActor";
inline constexpr char kBombActor[] = "BombActor";
inline constexpr char kBombchuActor[] = "BombchuActor";
inline constexpr char kInsectActorName[] = "InsectActorName";
inline constexpr char kFairyActorName[] = "FairyActorName";
inline constexpr char kMaxFairyNum[] = "MaxFairyNum";
inline constexpr char kFoliageProbability[] = "FoliageProbability";
inline constexpr char kFoliageDropInterval[] = "FoliageDropInterval";
inline constexpr char kReplaceInsectBeansHoleDistance[] = "ReplaceInsectBeansHoleDistance";

sead::SafeString& getHpActor(DropLotteryMasterData& owner);
sead::SafeString& getMpActor(DropLotteryMasterData& owner);
sead::SafeString& getArrowActor(DropLotteryMasterData& owner);
sead::SafeString& getArrowActorMid(DropLotteryMasterData& owner);
sead::SafeString& getDekuSeedActor(DropLotteryMasterData& owner);
sead::SafeString& getDekuSeedActorMid(DropLotteryMasterData& owner);
sead::SafeString& getDekuStickActor(DropLotteryMasterData& owner);
sead::SafeString& getDekuNutActor(DropLotteryMasterData& owner);
sead::SafeString& getBombActor(DropLotteryMasterData& owner);
sead::SafeString& getBombchuActor(DropLotteryMasterData& owner);
sead::SafeString& getInsectActorName(DropLotteryMasterData& owner);
sead::SafeString& getFairyActorName(DropLotteryMasterData& owner);
int& getMaxFairyNum(DropLotteryMasterData& owner);
float& getFoliageProbability(DropLotteryMasterData& owner);
float& getFoliageDropInterval(DropLotteryMasterData& owner);
float& getReplaceInsectBeansHoleDistance(DropLotteryMasterData& owner);
}  // namespace DropLotteryMasterDataFields

pp::VisitResult visitValues(DropLotteryMasterData& owner, pp::ValueVisitor& visitor) {
    namespace fields = DropLotteryMasterDataFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getHpActor>{fields::kHpActor},
        pp::AccessorValueField<&fields::getMpActor>{fields::kMpActor},
        pp::AccessorValueField<&fields::getArrowActor>{fields::kArrowActor},
        pp::AccessorValueField<&fields::getArrowActorMid>{fields::kArrowActorMid},
        pp::AccessorValueField<&fields::getDekuSeedActor>{fields::kDekuSeedActor},
        pp::AccessorValueField<&fields::getDekuSeedActorMid>{fields::kDekuSeedActorMid},
        pp::AccessorValueField<&fields::getDekuStickActor>{fields::kDekuStickActor},
        pp::AccessorValueField<&fields::getDekuNutActor>{fields::kDekuNutActor},
        pp::AccessorValueField<&fields::getBombActor>{fields::kBombActor},
        pp::AccessorValueField<&fields::getBombchuActor>{fields::kBombchuActor},
        pp::AccessorValueField<&fields::getInsectActorName>{fields::kInsectActorName},
        pp::AccessorValueField<&fields::getFairyActorName>{fields::kFairyActorName},
        pp::AccessorValueField<&fields::getMaxFairyNum>{fields::kMaxFairyNum},
        pp::AccessorValueField<&fields::getFoliageProbability>{fields::kFoliageProbability},
        pp::AccessorValueField<&fields::getFoliageDropInterval>{fields::kFoliageDropInterval},
        pp::AccessorValueField<&fields::getReplaceInsectBeansHoleDistance>{fields::kReplaceInsectBeansHoleDistance});
}

}  // namespace game::drop

namespace game::effect {

namespace [[gnu::visibility("hidden")]] EffectCloudWeatherParamFields {
inline constexpr char kHighlightIntensity[] = "HighlightIntensity";
inline constexpr char kBaseColorMul[] = "BaseColorMul";
inline constexpr char kShadowColorMul[] = "ShadowColorMul";
inline constexpr char kScatterColorMul[] = "ScatterColorMul";
inline constexpr char kScatterIntensity[] = "ScatterIntensity";
inline constexpr char kSaturationDecay[] = "SaturationDecay";

float& getHighlightIntensity(EffectCloudWeatherParam& owner);
pp::Color4f& getBaseColorMul(EffectCloudWeatherParam& owner);
pp::Color4f& getShadowColorMul(EffectCloudWeatherParam& owner);
pp::Color4f& getScatterColorMul(EffectCloudWeatherParam& owner);
float& getScatterIntensity(EffectCloudWeatherParam& owner);
float& getSaturationDecay(EffectCloudWeatherParam& owner);
}  // namespace EffectCloudWeatherParamFields

pp::VisitResult visitValues(EffectCloudWeatherParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = EffectCloudWeatherParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getHighlightIntensity>{fields::kHighlightIntensity},
        pp::AccessorValueField<&fields::getBaseColorMul>{fields::kBaseColorMul},
        pp::AccessorValueField<&fields::getShadowColorMul>{fields::kShadowColorMul},
        pp::AccessorValueField<&fields::getScatterColorMul>{fields::kScatterColorMul},
        pp::AccessorValueField<&fields::getScatterIntensity>{fields::kScatterIntensity},
        pp::AccessorValueField<&fields::getSaturationDecay>{fields::kSaturationDecay});
}

}  // namespace game::effect

namespace game::event {

namespace [[gnu::visibility("hidden")]] GameEventSoundSettingFields {
pp::VisitResult visitBase(GameEventSoundSetting& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsEnabledStartProc[] = "IsEnabledStartProc";
inline constexpr char kIsBgmDuckingOnFlowchart[] = "IsBgmDuckingOnFlowchart";
inline constexpr char kIsSEDuckingOnFlowchart[] = "IsSEDuckingOnFlowchart";
inline constexpr char kIsStopInGameBgmOnTimelineMovie[] = "IsStopInGameBgmOnTimeline_Movie";
inline constexpr char kIsStopInGameBgmIncludePlayable[] = "IsStopInGameBgmIncludePlayable";
inline constexpr char kIsReleaseDuckingOnFinish[] = "IsReleaseDuckingOnFinish";
inline constexpr char kIsIgnoreSettingOnSubEvent[] = "IsIgnoreSettingOnSubEvent";
inline constexpr char kFlowChartBgmDucking[] = "FlowChartBgmDucking";
inline constexpr char kFlowChartSEDucking[] = "FlowChartSEDucking";
inline constexpr char kTimelineDucking[] = "TimelineDucking";
inline constexpr char kMovieDucking[] = "MovieDucking";
inline constexpr char kListenerSwitchFadeTimeToEvent[] = "ListenerSwitchFadeTimeToEvent";
inline constexpr char kListenerSwitchFadeTimeToPlayer[] = "ListenerSwitchFadeTimeToPlayer";
inline constexpr char kIsPauseOneshotSEOnFlowchart[] = "IsPauseOneshotSEOnFlowchart";

bool& getIsEnabledStartProc(GameEventSoundSetting& owner);
bool& getIsBgmDuckingOnFlowchart(GameEventSoundSetting& owner);
bool& getIsSEDuckingOnFlowchart(GameEventSoundSetting& owner);
bool& getIsStopInGameBgmOnTimelineMovie(GameEventSoundSetting& owner);
bool& getIsStopInGameBgmIncludePlayable(GameEventSoundSetting& owner);
bool& getIsReleaseDuckingOnFinish(GameEventSoundSetting& owner);
bool& getIsIgnoreSettingOnSubEvent(GameEventSoundSetting& owner);
sead::SafeString& getFlowChartBgmDucking(GameEventSoundSetting& owner);
sead::SafeString& getFlowChartSEDucking(GameEventSoundSetting& owner);
sead::SafeString& getTimelineDucking(GameEventSoundSetting& owner);
sead::SafeString& getMovieDucking(GameEventSoundSetting& owner);
float& getListenerSwitchFadeTimeToEvent(GameEventSoundSetting& owner);
float& getListenerSwitchFadeTimeToPlayer(GameEventSoundSetting& owner);
bool& getIsPauseOneshotSEOnFlowchart(GameEventSoundSetting& owner);
}  // namespace GameEventSoundSettingFields

pp::VisitResult visitValues(GameEventSoundSetting& owner, pp::ValueVisitor& visitor) {
    namespace fields = GameEventSoundSettingFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsEnabledStartProc>{fields::kIsEnabledStartProc},
        pp::AccessorValueField<&fields::getIsBgmDuckingOnFlowchart>{fields::kIsBgmDuckingOnFlowchart},
        pp::AccessorValueField<&fields::getIsSEDuckingOnFlowchart>{fields::kIsSEDuckingOnFlowchart},
        pp::AccessorValueField<&fields::getIsStopInGameBgmOnTimelineMovie>{fields::kIsStopInGameBgmOnTimelineMovie},
        pp::AccessorValueField<&fields::getIsStopInGameBgmIncludePlayable>{fields::kIsStopInGameBgmIncludePlayable},
        pp::AccessorValueField<&fields::getIsReleaseDuckingOnFinish>{fields::kIsReleaseDuckingOnFinish},
        pp::AccessorValueField<&fields::getIsIgnoreSettingOnSubEvent>{fields::kIsIgnoreSettingOnSubEvent},
        pp::AccessorValueField<&fields::getFlowChartBgmDucking>{fields::kFlowChartBgmDucking},
        pp::AccessorValueField<&fields::getFlowChartSEDucking>{fields::kFlowChartSEDucking},
        pp::AccessorValueField<&fields::getTimelineDucking>{fields::kTimelineDucking},
        pp::AccessorValueField<&fields::getMovieDucking>{fields::kMovieDucking},
        pp::AccessorValueField<&fields::getListenerSwitchFadeTimeToEvent>{fields::kListenerSwitchFadeTimeToEvent},
        pp::AccessorValueField<&fields::getListenerSwitchFadeTimeToPlayer>{fields::kListenerSwitchFadeTimeToPlayer},
        pp::AccessorValueField<&fields::getIsPauseOneshotSEOnFlowchart>{fields::kIsPauseOneshotSEOnFlowchart});
}

}  // namespace game::event

namespace game::npc {

namespace [[gnu::visibility("hidden")]] Dampe002DampeRaceParamFields {
inline constexpr char kGameDataForJudge[] = "GameDataForJudge";
inline constexpr char kFlyMoveSpeed[] = "FlyMoveSpeed";
inline constexpr char kWaitForRequestDiffBalloonTime[] = "WaitForRequestDiffBalloonTime";
inline constexpr char kAccelerateMaxSpeed[] = "AccelerateMaxSpeed";
inline constexpr char kMinDistWithPlayer[] = "MinDistWithPlayer";
inline constexpr char kTimeUntilAccelerate[] = "TimeUntilAccelerate";
inline constexpr char kTimeUntilAccelerateRandom[] = "TimeUntilAccelerateRandom";
inline constexpr char kAccelerateSpeedBoost[] = "AccelerateSpeedBoost";
inline constexpr char kMinDistWithPlayerBoost[] = "MinDistWithPlayerBoost";
inline constexpr char kFireBallShootInterval[] = "FireBallShootInterval";
inline constexpr char kFireBallShootVel[] = "FireBallShootVel";
inline constexpr char kFireBallShootHeight[] = "FireBallShootHeight";

sead::SafeString& getGameDataForJudge(Dampe002DampeRaceParam& owner);
float& getFlyMoveSpeed(Dampe002DampeRaceParam& owner);
int& getWaitForRequestDiffBalloonTime(Dampe002DampeRaceParam& owner);
float& getAccelerateMaxSpeed(Dampe002DampeRaceParam& owner);
float& getMinDistWithPlayer(Dampe002DampeRaceParam& owner);
int& getTimeUntilAccelerate(Dampe002DampeRaceParam& owner);
int& getTimeUntilAccelerateRandom(Dampe002DampeRaceParam& owner);
float& getAccelerateSpeedBoost(Dampe002DampeRaceParam& owner);
float& getMinDistWithPlayerBoost(Dampe002DampeRaceParam& owner);
int& getFireBallShootInterval(Dampe002DampeRaceParam& owner);
float& getFireBallShootVel(Dampe002DampeRaceParam& owner);
float& getFireBallShootHeight(Dampe002DampeRaceParam& owner);
}  // namespace Dampe002DampeRaceParamFields

pp::VisitResult visitValues(Dampe002DampeRaceParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = Dampe002DampeRaceParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getGameDataForJudge>{fields::kGameDataForJudge},
        pp::AccessorValueField<&fields::getFlyMoveSpeed>{fields::kFlyMoveSpeed},
        pp::AccessorValueField<&fields::getWaitForRequestDiffBalloonTime>{fields::kWaitForRequestDiffBalloonTime},
        pp::AccessorValueField<&fields::getAccelerateMaxSpeed>{fields::kAccelerateMaxSpeed},
        pp::AccessorValueField<&fields::getMinDistWithPlayer>{fields::kMinDistWithPlayer},
        pp::AccessorValueField<&fields::getTimeUntilAccelerate>{fields::kTimeUntilAccelerate},
        pp::AccessorValueField<&fields::getTimeUntilAccelerateRandom>{fields::kTimeUntilAccelerateRandom},
        pp::AccessorValueField<&fields::getAccelerateSpeedBoost>{fields::kAccelerateSpeedBoost},
        pp::AccessorValueField<&fields::getMinDistWithPlayerBoost>{fields::kMinDistWithPlayerBoost},
        pp::AccessorValueField<&fields::getFireBallShootInterval>{fields::kFireBallShootInterval},
        pp::AccessorValueField<&fields::getFireBallShootVel>{fields::kFireBallShootVel},
        pp::AccessorValueField<&fields::getFireBallShootHeight>{fields::kFireBallShootHeight});
}

}  // namespace game::npc

namespace game::object {

namespace [[gnu::visibility("hidden")]] EftLoc_BasicThunderParamFields {
pp::VisitResult visitBase(EftLoc_BasicThunderParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kMinWaitFrame[] = "MinWaitFrame";
inline constexpr char kMaxWaitFrame[] = "MaxWaitFrame";
inline constexpr char kMinRadius[] = "MinRadius";
inline constexpr char kMaxRadius[] = "MaxRadius";
inline constexpr char kCameraForwardRange[] = "CameraForwardRange";
inline constexpr char kDebugDrawFrame[] = "DebugDrawFrame";
inline constexpr char kSoundEmitDistanceFromListener[] = "SoundEmitDistanceFromListener";
inline constexpr char kEnableBanArea[] = "EnableBanArea";
inline constexpr char kEmitSoundInBanArea[] = "EmitSoundInBanArea";
inline constexpr char kBanAreaRangeEdgeMin[] = "BanAreaRangeEdgeMin";
inline constexpr char kBanAreaRangeEdgeMax[] = "BanAreaRangeEdgeMax";

float& getMinWaitFrame(EftLoc_BasicThunderParam& owner);
float& getMaxWaitFrame(EftLoc_BasicThunderParam& owner);
float& getMinRadius(EftLoc_BasicThunderParam& owner);
float& getMaxRadius(EftLoc_BasicThunderParam& owner);
float& getCameraForwardRange(EftLoc_BasicThunderParam& owner);
int& getDebugDrawFrame(EftLoc_BasicThunderParam& owner);
float& getSoundEmitDistanceFromListener(EftLoc_BasicThunderParam& owner);
bool& getEnableBanArea(EftLoc_BasicThunderParam& owner);
bool& getEmitSoundInBanArea(EftLoc_BasicThunderParam& owner);
float& getBanAreaRangeEdgeMin(EftLoc_BasicThunderParam& owner);
float& getBanAreaRangeEdgeMax(EftLoc_BasicThunderParam& owner);
}  // namespace EftLoc_BasicThunderParamFields

pp::VisitResult visitValues(EftLoc_BasicThunderParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = EftLoc_BasicThunderParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getMinWaitFrame>{fields::kMinWaitFrame},
        pp::AccessorValueField<&fields::getMaxWaitFrame>{fields::kMaxWaitFrame},
        pp::AccessorValueField<&fields::getMinRadius>{fields::kMinRadius},
        pp::AccessorValueField<&fields::getMaxRadius>{fields::kMaxRadius},
        pp::AccessorValueField<&fields::getCameraForwardRange>{fields::kCameraForwardRange},
        pp::AccessorValueField<&fields::getDebugDrawFrame>{fields::kDebugDrawFrame},
        pp::AccessorValueField<&fields::getSoundEmitDistanceFromListener>{fields::kSoundEmitDistanceFromListener},
        pp::AccessorValueField<&fields::getEnableBanArea>{fields::kEnableBanArea},
        pp::AccessorValueField<&fields::getEmitSoundInBanArea>{fields::kEmitSoundInBanArea},
        pp::AccessorValueField<&fields::getBanAreaRangeEdgeMin>{fields::kBanAreaRangeEdgeMin},
        pp::AccessorValueField<&fields::getBanAreaRangeEdgeMax>{fields::kBanAreaRangeEdgeMax});
}

namespace [[gnu::visibility("hidden")]] FallingRockManagerGanon_01Fields {
pp::VisitResult visitBase(FallingRockManagerGanon_01& owner, pp::ValueVisitor& visitor);

inline constexpr char kRockLifeTime[] = "RockLifeTime";
inline constexpr char kFallIntervalFrame[] = "FallIntervalFrame";
inline constexpr char kFallRangeXZ[] = "FallRangeXZ";
inline constexpr char kFallingHeight[] = "FallingHeight";
inline constexpr char kPathCheckHeightMin[] = "PathCheckHeightMin";
inline constexpr char kPathCheckHeightMax[] = "PathCheckHeightMax";
inline constexpr char kFallIntervalFrameInRoom[] = "FallIntervalFrame_InRoom";
inline constexpr char kFallRangeXZInRoom[] = "FallRangeXZ_InRoom";
inline constexpr char kFallingMinHeightInRoom[] = "FallingMinHeight_InRoom";
inline constexpr char kFallingMaxHeightInRoom[] = "FallingMaxHeight_InRoom";
inline constexpr char kPathCheckHeightMinInRoom[] = "PathCheckHeightMin_InRoom";
inline constexpr char kPathCheckHeightMaxInRoom[] = "PathCheckHeightMax_InRoom";
inline constexpr char kIsEnableDebugDraw[] = "IsEnableDebugDraw";
inline constexpr char kRockScaleSmall[] = "RockScale_Small";
inline constexpr char kRockScaleMedium[] = "RockScale_Medium";
inline constexpr char kRockScaleLarge[] = "RockScale_Large";
inline constexpr char kRockSelectWeightSmall[] = "RockSelectWeight_Small";
inline constexpr char kRockSelectWeightMedium[] = "RockSelectWeight_Medium";
inline constexpr char kRockSelectWeightLarge[] = "RockSelectWeight_Large";
inline constexpr char kRockFallSpeedSmall[] = "RockFallSpeed_Small";
inline constexpr char kRockFallSpeedMedium[] = "RockFallSpeed_Medium";
inline constexpr char kRockFallSpeedLarge[] = "RockFallSpeed_Large";

float& getRockLifeTime(FallingRockManagerGanon_01& owner);
float& getFallIntervalFrame(FallingRockManagerGanon_01& owner);
float& getFallRangeXZ(FallingRockManagerGanon_01& owner);
float& getFallingHeight(FallingRockManagerGanon_01& owner);
float& getPathCheckHeightMin(FallingRockManagerGanon_01& owner);
float& getPathCheckHeightMax(FallingRockManagerGanon_01& owner);
float& getFallIntervalFrameInRoom(FallingRockManagerGanon_01& owner);
float& getFallRangeXZInRoom(FallingRockManagerGanon_01& owner);
float& getFallingMinHeightInRoom(FallingRockManagerGanon_01& owner);
float& getFallingMaxHeightInRoom(FallingRockManagerGanon_01& owner);
float& getPathCheckHeightMinInRoom(FallingRockManagerGanon_01& owner);
float& getPathCheckHeightMaxInRoom(FallingRockManagerGanon_01& owner);
bool& getIsEnableDebugDraw(FallingRockManagerGanon_01& owner);
float& getRockScaleSmall(FallingRockManagerGanon_01& owner);
float& getRockScaleMedium(FallingRockManagerGanon_01& owner);
float& getRockScaleLarge(FallingRockManagerGanon_01& owner);
float& getRockSelectWeightSmall(FallingRockManagerGanon_01& owner);
float& getRockSelectWeightMedium(FallingRockManagerGanon_01& owner);
float& getRockSelectWeightLarge(FallingRockManagerGanon_01& owner);
float& getRockFallSpeedSmall(FallingRockManagerGanon_01& owner);
float& getRockFallSpeedMedium(FallingRockManagerGanon_01& owner);
float& getRockFallSpeedLarge(FallingRockManagerGanon_01& owner);
}  // namespace FallingRockManagerGanon_01Fields

pp::VisitResult visitValues(FallingRockManagerGanon_01& owner, pp::ValueVisitor& visitor) {
    namespace fields = FallingRockManagerGanon_01Fields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getRockLifeTime>{fields::kRockLifeTime},
        pp::AccessorValueField<&fields::getFallIntervalFrame>{fields::kFallIntervalFrame},
        pp::AccessorValueField<&fields::getFallRangeXZ>{fields::kFallRangeXZ},
        pp::AccessorValueField<&fields::getFallingHeight>{fields::kFallingHeight},
        pp::AccessorValueField<&fields::getPathCheckHeightMin>{fields::kPathCheckHeightMin},
        pp::AccessorValueField<&fields::getPathCheckHeightMax>{fields::kPathCheckHeightMax},
        pp::AccessorValueField<&fields::getFallIntervalFrameInRoom>{fields::kFallIntervalFrameInRoom},
        pp::AccessorValueField<&fields::getFallRangeXZInRoom>{fields::kFallRangeXZInRoom},
        pp::AccessorValueField<&fields::getFallingMinHeightInRoom>{fields::kFallingMinHeightInRoom},
        pp::AccessorValueField<&fields::getFallingMaxHeightInRoom>{fields::kFallingMaxHeightInRoom},
        pp::AccessorValueField<&fields::getPathCheckHeightMinInRoom>{fields::kPathCheckHeightMinInRoom},
        pp::AccessorValueField<&fields::getPathCheckHeightMaxInRoom>{fields::kPathCheckHeightMaxInRoom},
        pp::AccessorValueField<&fields::getIsEnableDebugDraw>{fields::kIsEnableDebugDraw},
        pp::AccessorValueField<&fields::getRockScaleSmall>{fields::kRockScaleSmall},
        pp::AccessorValueField<&fields::getRockScaleMedium>{fields::kRockScaleMedium},
        pp::AccessorValueField<&fields::getRockScaleLarge>{fields::kRockScaleLarge},
        pp::AccessorValueField<&fields::getRockSelectWeightSmall>{fields::kRockSelectWeightSmall},
        pp::AccessorValueField<&fields::getRockSelectWeightMedium>{fields::kRockSelectWeightMedium},
        pp::AccessorValueField<&fields::getRockSelectWeightLarge>{fields::kRockSelectWeightLarge},
        pp::AccessorValueField<&fields::getRockFallSpeedSmall>{fields::kRockFallSpeedSmall},
        pp::AccessorValueField<&fields::getRockFallSpeedMedium>{fields::kRockFallSpeedMedium},
        pp::AccessorValueField<&fields::getRockFallSpeedLarge>{fields::kRockFallSpeedLarge});
}

namespace [[gnu::visibility("hidden")]] SpiritPoeFields {
pp::VisitResult visitBase(SpiritPoe& owner, pp::ValueVisitor& visitor);

inline constexpr char kEventName[] = "EventName";
inline constexpr char kMessageId[] = "MessageId";
inline constexpr char kMessageDisplayFrame[] = "MessageDisplayFrame";
inline constexpr char kMassageDisplayDistance[] = "MassageDisplayDistance";
inline constexpr char kMessageResetDistance[] = "MessageResetDistance";
inline constexpr char kMoveSpeed[] = "MoveSpeed";
inline constexpr char kDecelerationHeight[] = "DecelerationHeight";
inline constexpr char kTerrorMessageId[] = "TerrorMessageId";
inline constexpr char kTerrorMessageDisplayFrame[] = "TerrorMessageDisplayFrame";
inline constexpr char kDropHeightCurve[] = "DropHeightCurve";
inline constexpr char kDropLandCurve[] = "DropLandCurve";
inline constexpr char kDropHorzontalBaseSpeed[] = "DropHorzontalBaseSpeed";
inline constexpr char kDropMaxHeight[] = "DropMaxHeight";
inline constexpr char kDropTargetHeight[] = "DropTargetHeight";
inline constexpr char kDropTargetHeightForChild[] = "DropTargetHeightForChild";
inline constexpr char kDropDecelerationStartHeight[] = "DropDecelerationStartHeight";
inline constexpr char kLookIkEnableDistance[] = "LookIkEnableDistance";
inline constexpr char kResetEmotionFrame[] = "ResetEmotionFrame";

sead::SafeString& getEventName(SpiritPoe& owner);
sead::SafeString& getMessageId(SpiritPoe& owner);
float& getMessageDisplayFrame(SpiritPoe& owner);
float& getMassageDisplayDistance(SpiritPoe& owner);
float& getMessageResetDistance(SpiritPoe& owner);
float& getMoveSpeed(SpiritPoe& owner);
float& getDecelerationHeight(SpiritPoe& owner);
sead::SafeString& getTerrorMessageId(SpiritPoe& owner);
float& getTerrorMessageDisplayFrame(SpiritPoe& owner);
pp::Curve& getDropHeightCurve(SpiritPoe& owner);
pp::Curve& getDropLandCurve(SpiritPoe& owner);
float& getDropHorzontalBaseSpeed(SpiritPoe& owner);
float& getDropMaxHeight(SpiritPoe& owner);
float& getDropTargetHeight(SpiritPoe& owner);
float& getDropTargetHeightForChild(SpiritPoe& owner);
float& getDropDecelerationStartHeight(SpiritPoe& owner);
float& getLookIkEnableDistance(SpiritPoe& owner);
float& getResetEmotionFrame(SpiritPoe& owner);
}  // namespace SpiritPoeFields

pp::VisitResult visitValues(SpiritPoe& owner, pp::ValueVisitor& visitor) {
    namespace fields = SpiritPoeFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getEventName>{fields::kEventName},
        pp::AccessorValueField<&fields::getMessageId>{fields::kMessageId},
        pp::AccessorValueField<&fields::getMessageDisplayFrame>{fields::kMessageDisplayFrame},
        pp::AccessorValueField<&fields::getMassageDisplayDistance>{fields::kMassageDisplayDistance},
        pp::AccessorValueField<&fields::getMessageResetDistance>{fields::kMessageResetDistance},
        pp::AccessorValueField<&fields::getMoveSpeed>{fields::kMoveSpeed},
        pp::AccessorValueField<&fields::getDecelerationHeight>{fields::kDecelerationHeight},
        pp::AccessorValueField<&fields::getTerrorMessageId>{fields::kTerrorMessageId},
        pp::AccessorValueField<&fields::getTerrorMessageDisplayFrame>{fields::kTerrorMessageDisplayFrame},
        pp::AccessorValueField<&fields::getDropHeightCurve>{fields::kDropHeightCurve},
        pp::AccessorValueField<&fields::getDropLandCurve>{fields::kDropLandCurve},
        pp::AccessorValueField<&fields::getDropHorzontalBaseSpeed>{fields::kDropHorzontalBaseSpeed},
        pp::AccessorValueField<&fields::getDropMaxHeight>{fields::kDropMaxHeight},
        pp::AccessorValueField<&fields::getDropTargetHeight>{fields::kDropTargetHeight},
        pp::AccessorValueField<&fields::getDropTargetHeightForChild>{fields::kDropTargetHeightForChild},
        pp::AccessorValueField<&fields::getDropDecelerationStartHeight>{fields::kDropDecelerationStartHeight},
        pp::AccessorValueField<&fields::getLookIkEnableDistance>{fields::kLookIkEnableDistance},
        pp::AccessorValueField<&fields::getResetEmotionFrame>{fields::kResetEmotionFrame});
}

}  // namespace game::object

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorAimHitInfoFields {
pp::VisitResult visitBase(DetectorAimHitInfo& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsCastEntity[] = "IsCastEntity";
inline constexpr char kLayerEntity[] = "LayerEntity";
inline constexpr char kSubLayerEntity[] = "SubLayerEntity";
inline constexpr char kIsCastSensor[] = "IsCastSensor";
inline constexpr char kLayerSensor[] = "LayerSensor";
inline constexpr char kSubLayerSensor[] = "SubLayerSensor";
inline constexpr char kCastRadius[] = "CastRadius";

bool& getIsCastEntity(DetectorAimHitInfo& owner);
sead::SafeString& getLayerEntity(DetectorAimHitInfo& owner);
sead::SafeString& getSubLayerEntity(DetectorAimHitInfo& owner);
bool& getIsCastSensor(DetectorAimHitInfo& owner);
sead::SafeString& getLayerSensor(DetectorAimHitInfo& owner);
sead::SafeString& getSubLayerSensor(DetectorAimHitInfo& owner);
float& getCastRadius(DetectorAimHitInfo& owner);
}  // namespace DetectorAimHitInfoFields

pp::VisitResult visitValues(DetectorAimHitInfo& owner, pp::ValueVisitor& visitor) {
    namespace fields = DetectorAimHitInfoFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsCastEntity>{fields::kIsCastEntity},
        pp::AccessorValueField<&fields::getLayerEntity>{fields::kLayerEntity},
        pp::AccessorValueField<&fields::getSubLayerEntity>{fields::kSubLayerEntity},
        pp::AccessorValueField<&fields::getIsCastSensor>{fields::kIsCastSensor},
        pp::AccessorValueField<&fields::getLayerSensor>{fields::kLayerSensor},
        pp::AccessorValueField<&fields::getSubLayerSensor>{fields::kSubLayerSensor},
        pp::AccessorValueField<&fields::getCastRadius>{fields::kCastRadius});
}

}  // namespace game::pa

namespace game::physics {

namespace [[gnu::visibility("hidden")]] CctComponentPlayerClimbParamFields {
pp::VisitResult visitBase(CctComponentPlayerClimbParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kCharacterHeight[] = "CharacterHeight";
inline constexpr char kCharacterRadius[] = "CharacterRadius";
inline constexpr char kCharacterHeightStep[] = "CharacterHeightStep";
inline constexpr char kClimbShapeCastRadius[] = "ClimbShapeCastRadius";
inline constexpr char kClimbShapeCastStartHeight[] = "ClimbShapeCastStartHeight";
inline constexpr char kClimbShapeCastEndHeightOfs[] = "ClimbShapeCastEndHeightOfs";
inline constexpr char kBodyFixedOffsetZ[] = "BodyFixedOffsetZ";
inline constexpr char kClimbUpEndOffsetY[] = "ClimbUpEndOffsetY";
inline constexpr char kReviseBuriedApproachRatio[] = "ReviseBuriedApproachRatio";
inline constexpr char kReviseBuriedApproachDeltaMaxMps[] = "ReviseBuriedApproachDeltaMaxMps";
inline constexpr char kReviseBuriedApproachDeltaMinMps[] = "ReviseBuriedApproachDeltaMinMps";
inline constexpr char kEndLiftShapeCastRadiusScale[] = "EndLiftShapeCastRadiusScale";
inline constexpr char kCliffClimbUpLastDetectBaseYOfs[] = "CliffClimbUpLastDetectBaseYOfs";
inline constexpr char kReviseMoveScaleXZClimbDown[] = "ReviseMoveScaleXZClimbDown";
inline constexpr char kClimbDownMoveVecAssistMin[] = "ClimbDownMoveVecAssistMin";
inline constexpr char kClimbDownMoveVecAssistMax[] = "ClimbDownMoveVecAssistMax";
inline constexpr char kWallShakeOffMoveSpeedMps[] = "WallShakeOffMoveSpeedMps";
inline constexpr char kClimbUpCastEndOffsetYCliffHold[] = "ClimbUpCastEndOffsetYCliffHold";
inline constexpr char kCliffHoldHandHeightOfs[] = "CliffHoldHandHeightOfs";
inline constexpr char kClimbDownCastRadius[] = "ClimbDownCastRadius";
inline constexpr char kClimbUpCastEndOffsetYLadder[] = "ClimbUpCastEndOffsetYLadder";
inline constexpr char kLadderStepHeight[] = "LadderStepHeight";
inline constexpr char kLadderUseStepNum[] = "LadderUseStepNum";
inline constexpr char kUpStartApproachRatio[] = "UpStartApproachRatio";
inline constexpr char kUpStartApproachDeltaMaxMps[] = "UpStartApproachDeltaMaxMps";
inline constexpr char kUpStartApproachDeltaMinMps[] = "UpStartApproachDeltaMinMps";

float& getCharacterHeight(CctComponentPlayerClimbParam& owner);
float& getCharacterRadius(CctComponentPlayerClimbParam& owner);
float& getCharacterHeightStep(CctComponentPlayerClimbParam& owner);
float& getClimbShapeCastRadius(CctComponentPlayerClimbParam& owner);
float& getClimbShapeCastStartHeight(CctComponentPlayerClimbParam& owner);
float& getClimbShapeCastEndHeightOfs(CctComponentPlayerClimbParam& owner);
float& getBodyFixedOffsetZ(CctComponentPlayerClimbParam& owner);
float& getClimbUpEndOffsetY(CctComponentPlayerClimbParam& owner);
float& getReviseBuriedApproachRatio(CctComponentPlayerClimbParam& owner);
float& getReviseBuriedApproachDeltaMaxMps(CctComponentPlayerClimbParam& owner);
float& getReviseBuriedApproachDeltaMinMps(CctComponentPlayerClimbParam& owner);
float& getEndLiftShapeCastRadiusScale(CctComponentPlayerClimbParam& owner);
float& getCliffClimbUpLastDetectBaseYOfs(CctComponentPlayerClimbParam& owner);
float& getReviseMoveScaleXZClimbDown(CctComponentPlayerClimbParam& owner);
float& getClimbDownMoveVecAssistMin(CctComponentPlayerClimbParam& owner);
float& getClimbDownMoveVecAssistMax(CctComponentPlayerClimbParam& owner);
float& getWallShakeOffMoveSpeedMps(CctComponentPlayerClimbParam& owner);
float& getClimbUpCastEndOffsetYCliffHold(CctComponentPlayerClimbParam& owner);
float& getCliffHoldHandHeightOfs(CctComponentPlayerClimbParam& owner);
float& getClimbDownCastRadius(CctComponentPlayerClimbParam& owner);
float& getClimbUpCastEndOffsetYLadder(CctComponentPlayerClimbParam& owner);
float& getLadderStepHeight(CctComponentPlayerClimbParam& owner);
int& getLadderUseStepNum(CctComponentPlayerClimbParam& owner);
float& getUpStartApproachRatio(CctComponentPlayerClimbParam& owner);
float& getUpStartApproachDeltaMaxMps(CctComponentPlayerClimbParam& owner);
float& getUpStartApproachDeltaMinMps(CctComponentPlayerClimbParam& owner);
}  // namespace CctComponentPlayerClimbParamFields

pp::VisitResult visitValues(CctComponentPlayerClimbParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = CctComponentPlayerClimbParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getCharacterHeight>{fields::kCharacterHeight},
        pp::AccessorValueField<&fields::getCharacterRadius>{fields::kCharacterRadius},
        pp::AccessorValueField<&fields::getCharacterHeightStep>{fields::kCharacterHeightStep},
        pp::AccessorValueField<&fields::getClimbShapeCastRadius>{fields::kClimbShapeCastRadius},
        pp::AccessorValueField<&fields::getClimbShapeCastStartHeight>{fields::kClimbShapeCastStartHeight},
        pp::AccessorValueField<&fields::getClimbShapeCastEndHeightOfs>{fields::kClimbShapeCastEndHeightOfs},
        pp::AccessorValueField<&fields::getBodyFixedOffsetZ>{fields::kBodyFixedOffsetZ},
        pp::AccessorValueField<&fields::getClimbUpEndOffsetY>{fields::kClimbUpEndOffsetY},
        pp::AccessorValueField<&fields::getReviseBuriedApproachRatio>{fields::kReviseBuriedApproachRatio},
        pp::AccessorValueField<&fields::getReviseBuriedApproachDeltaMaxMps>{fields::kReviseBuriedApproachDeltaMaxMps},
        pp::AccessorValueField<&fields::getReviseBuriedApproachDeltaMinMps>{fields::kReviseBuriedApproachDeltaMinMps},
        pp::AccessorValueField<&fields::getEndLiftShapeCastRadiusScale>{fields::kEndLiftShapeCastRadiusScale},
        pp::AccessorValueField<&fields::getCliffClimbUpLastDetectBaseYOfs>{fields::kCliffClimbUpLastDetectBaseYOfs},
        pp::AccessorValueField<&fields::getReviseMoveScaleXZClimbDown>{fields::kReviseMoveScaleXZClimbDown},
        pp::AccessorValueField<&fields::getClimbDownMoveVecAssistMin>{fields::kClimbDownMoveVecAssistMin},
        pp::AccessorValueField<&fields::getClimbDownMoveVecAssistMax>{fields::kClimbDownMoveVecAssistMax},
        pp::AccessorValueField<&fields::getWallShakeOffMoveSpeedMps>{fields::kWallShakeOffMoveSpeedMps},
        pp::AccessorValueField<&fields::getClimbUpCastEndOffsetYCliffHold>{fields::kClimbUpCastEndOffsetYCliffHold},
        pp::AccessorValueField<&fields::getCliffHoldHandHeightOfs>{fields::kCliffHoldHandHeightOfs},
        pp::AccessorValueField<&fields::getClimbDownCastRadius>{fields::kClimbDownCastRadius},
        pp::AccessorValueField<&fields::getClimbUpCastEndOffsetYLadder>{fields::kClimbUpCastEndOffsetYLadder},
        pp::AccessorValueField<&fields::getLadderStepHeight>{fields::kLadderStepHeight},
        pp::AccessorValueField<&fields::getLadderUseStepNum>{fields::kLadderUseStepNum},
        pp::AccessorValueField<&fields::getUpStartApproachRatio>{fields::kUpStartApproachRatio},
        pp::AccessorValueField<&fields::getUpStartApproachDeltaMaxMps>{fields::kUpStartApproachDeltaMaxMps},
        pp::AccessorValueField<&fields::getUpStartApproachDeltaMinMps>{fields::kUpStartApproachDeltaMinMps});
}

namespace [[gnu::visibility("hidden")]] ImpactIntensityParamFields {
pp::VisitResult visitBase(ImpactIntensityParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kImpactScale[] = "ImpactScale";
inline constexpr char kOverridedCalcThresholdSelfMass[] = "OverridedCalcThresholdSelfMass";
inline constexpr char kWeakIntensityFallHeight[] = "WeakIntensityFallHeight";
inline constexpr char kSuperIntensityFallHeight[] = "SuperIntensityFallHeight";
inline constexpr char kIsUseIntensityThresholdTable[] = "IsUseIntensityThresholdTable";
inline constexpr char kIntensityWeakThreshold[] = "IntensityWeakThreshold";
inline constexpr char kIntensityModerateThreshold[] = "IntensityModerateThreshold";
inline constexpr char kIntensityStrongThreshold[] = "IntensityStrongThreshold";
inline constexpr char kIntensitySmashThreshold[] = "IntensitySmashThreshold";
inline constexpr char kIntensitySuperThreshold[] = "IntensitySuperThreshold";
inline constexpr char kMinimumValidRelativeVelocity[] = "MinimumValidRelativeVelocity";
inline constexpr char kEnableIntensityContactCache[] = "EnableIntensityContactCache";
inline constexpr char kSpikeMultiply[] = "SpikeMultiply";

float& getImpactScale(ImpactIntensityParam& owner);
float& getOverridedCalcThresholdSelfMass(ImpactIntensityParam& owner);
float& getWeakIntensityFallHeight(ImpactIntensityParam& owner);
float& getSuperIntensityFallHeight(ImpactIntensityParam& owner);
bool& getIsUseIntensityThresholdTable(ImpactIntensityParam& owner);
float& getIntensityWeakThreshold(ImpactIntensityParam& owner);
float& getIntensityModerateThreshold(ImpactIntensityParam& owner);
float& getIntensityStrongThreshold(ImpactIntensityParam& owner);
float& getIntensitySmashThreshold(ImpactIntensityParam& owner);
float& getIntensitySuperThreshold(ImpactIntensityParam& owner);
float& getMinimumValidRelativeVelocity(ImpactIntensityParam& owner);
bool& getEnableIntensityContactCache(ImpactIntensityParam& owner);
bool& getSpikeMultiply(ImpactIntensityParam& owner);
}  // namespace ImpactIntensityParamFields

pp::VisitResult visitValues(ImpactIntensityParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ImpactIntensityParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getImpactScale>{fields::kImpactScale},
        pp::AccessorValueField<&fields::getOverridedCalcThresholdSelfMass>{fields::kOverridedCalcThresholdSelfMass},
        pp::AccessorValueField<&fields::getWeakIntensityFallHeight>{fields::kWeakIntensityFallHeight},
        pp::AccessorValueField<&fields::getSuperIntensityFallHeight>{fields::kSuperIntensityFallHeight},
        pp::AccessorValueField<&fields::getIsUseIntensityThresholdTable>{fields::kIsUseIntensityThresholdTable},
        pp::AccessorValueField<&fields::getIntensityWeakThreshold>{fields::kIntensityWeakThreshold},
        pp::AccessorValueField<&fields::getIntensityModerateThreshold>{fields::kIntensityModerateThreshold},
        pp::AccessorValueField<&fields::getIntensityStrongThreshold>{fields::kIntensityStrongThreshold},
        pp::AccessorValueField<&fields::getIntensitySmashThreshold>{fields::kIntensitySmashThreshold},
        pp::AccessorValueField<&fields::getIntensitySuperThreshold>{fields::kIntensitySuperThreshold},
        pp::AccessorValueField<&fields::getMinimumValidRelativeVelocity>{fields::kMinimumValidRelativeVelocity},
        pp::AccessorValueField<&fields::getEnableIntensityContactCache>{fields::kEnableIntensityContactCache},
        pp::AccessorValueField<&fields::getSpikeMultiply>{fields::kSpikeMultiply});
}

}  // namespace game::physics

namespace game::ui {

namespace [[gnu::visibility("hidden")]] ChallengeMenuTableFields {
inline constexpr char kFullScreenMoveSpeedMax[] = "FullScreenMoveSpeedMax";
inline constexpr char kFullScreenMoveSpeedMin[] = "FullScreenMoveSpeedMin";
inline constexpr char kFullScreenApproachRatioMax[] = "FullScreenApproachRatioMax";
inline constexpr char kFullScreenApproachRatioMin[] = "FullScreenApproachRatioMin";
inline constexpr char kFullScreenCameraBasePos[] = "FullScreenCameraBasePos";
inline constexpr char kFullScreenCameraBaseAt[] = "FullScreenCameraBaseAt";
inline constexpr char kFullScreenFovyApproachRatio[] = "FullScreenFovyApproachRatio";
inline constexpr char kFullScreenFovyMax[] = "FullScreenFovyMax";
inline constexpr char kFullScreenFovyMin[] = "FullScreenFovyMin";
inline constexpr char kFullScreenZoomSpeedMax[] = "FullScreenZoomSpeedMax";
inline constexpr char kFullScreenZoomSpeedMin[] = "FullScreenZoomSpeedMin";
inline constexpr char kFullScreenMovePosMax[] = "FullScreenMovePosMax";
inline constexpr char kFullScreenMovePosMin[] = "FullScreenMovePosMin";
inline constexpr char kFullScreenMovePosOffset[] = "FullScreenMovePosOffset";
inline constexpr char kFullScreenFNumber[] = "FullScreenFNumber";
inline constexpr char kFullScreenFocalDist[] = "FullScreenFocalDist";
inline constexpr char kFullScreenFocalRange[] = "FullScreenFocalRange";
inline constexpr char kFullScreenLightName[] = "FullScreenLightName";
inline constexpr char kChangeModeStartFovy[] = "ChangeModeStartFovy";
inline constexpr char kChangeModeFovyRatio[] = "ChangeModeFovyRatio";
inline constexpr char kBeforeOpenLightName[] = "BeforeOpenLightName";
inline constexpr char kInOutLeftPos[] = "InOutLeftPos";
inline constexpr char kInOutRightPos[] = "InOutRightPos";
inline constexpr char kInCameraSpeed[] = "InCameraSpeed";
inline constexpr char kOutCameraSpeed[] = "OutCameraSpeed";

float& getFullScreenMoveSpeedMax(ChallengeMenuTable& owner);
float& getFullScreenMoveSpeedMin(ChallengeMenuTable& owner);
float& getFullScreenApproachRatioMax(ChallengeMenuTable& owner);
float& getFullScreenApproachRatioMin(ChallengeMenuTable& owner);
sead::Vector3f& getFullScreenCameraBasePos(ChallengeMenuTable& owner);
sead::Vector3f& getFullScreenCameraBaseAt(ChallengeMenuTable& owner);
float& getFullScreenFovyApproachRatio(ChallengeMenuTable& owner);
float& getFullScreenFovyMax(ChallengeMenuTable& owner);
float& getFullScreenFovyMin(ChallengeMenuTable& owner);
float& getFullScreenZoomSpeedMax(ChallengeMenuTable& owner);
float& getFullScreenZoomSpeedMin(ChallengeMenuTable& owner);
sead::Vector2f& getFullScreenMovePosMax(ChallengeMenuTable& owner);
sead::Vector2f& getFullScreenMovePosMin(ChallengeMenuTable& owner);
sead::Vector2f& getFullScreenMovePosOffset(ChallengeMenuTable& owner);
float& getFullScreenFNumber(ChallengeMenuTable& owner);
float& getFullScreenFocalDist(ChallengeMenuTable& owner);
float& getFullScreenFocalRange(ChallengeMenuTable& owner);
sead::SafeString& getFullScreenLightName(ChallengeMenuTable& owner);
float& getChangeModeStartFovy(ChallengeMenuTable& owner);
float& getChangeModeFovyRatio(ChallengeMenuTable& owner);
sead::SafeString& getBeforeOpenLightName(ChallengeMenuTable& owner);
sead::Vector3f& getInOutLeftPos(ChallengeMenuTable& owner);
sead::Vector3f& getInOutRightPos(ChallengeMenuTable& owner);
float& getInCameraSpeed(ChallengeMenuTable& owner);
float& getOutCameraSpeed(ChallengeMenuTable& owner);
}  // namespace ChallengeMenuTableFields

pp::VisitResult visitValues(ChallengeMenuTable& owner, pp::ValueVisitor& visitor) {
    namespace fields = ChallengeMenuTableFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getFullScreenMoveSpeedMax>{fields::kFullScreenMoveSpeedMax},
        pp::AccessorValueField<&fields::getFullScreenMoveSpeedMin>{fields::kFullScreenMoveSpeedMin},
        pp::AccessorValueField<&fields::getFullScreenApproachRatioMax>{fields::kFullScreenApproachRatioMax},
        pp::AccessorValueField<&fields::getFullScreenApproachRatioMin>{fields::kFullScreenApproachRatioMin},
        pp::AccessorValueField<&fields::getFullScreenCameraBasePos>{fields::kFullScreenCameraBasePos},
        pp::AccessorValueField<&fields::getFullScreenCameraBaseAt>{fields::kFullScreenCameraBaseAt},
        pp::AccessorValueField<&fields::getFullScreenFovyApproachRatio>{fields::kFullScreenFovyApproachRatio},
        pp::AccessorValueField<&fields::getFullScreenFovyMax>{fields::kFullScreenFovyMax},
        pp::AccessorValueField<&fields::getFullScreenFovyMin>{fields::kFullScreenFovyMin},
        pp::AccessorValueField<&fields::getFullScreenZoomSpeedMax>{fields::kFullScreenZoomSpeedMax},
        pp::AccessorValueField<&fields::getFullScreenZoomSpeedMin>{fields::kFullScreenZoomSpeedMin},
        pp::AccessorValueField<&fields::getFullScreenMovePosMax>{fields::kFullScreenMovePosMax},
        pp::AccessorValueField<&fields::getFullScreenMovePosMin>{fields::kFullScreenMovePosMin},
        pp::AccessorValueField<&fields::getFullScreenMovePosOffset>{fields::kFullScreenMovePosOffset},
        pp::AccessorValueField<&fields::getFullScreenFNumber>{fields::kFullScreenFNumber},
        pp::AccessorValueField<&fields::getFullScreenFocalDist>{fields::kFullScreenFocalDist},
        pp::AccessorValueField<&fields::getFullScreenFocalRange>{fields::kFullScreenFocalRange},
        pp::AccessorValueField<&fields::getFullScreenLightName>{fields::kFullScreenLightName},
        pp::AccessorValueField<&fields::getChangeModeStartFovy>{fields::kChangeModeStartFovy},
        pp::AccessorValueField<&fields::getChangeModeFovyRatio>{fields::kChangeModeFovyRatio},
        pp::AccessorValueField<&fields::getBeforeOpenLightName>{fields::kBeforeOpenLightName},
        pp::AccessorValueField<&fields::getInOutLeftPos>{fields::kInOutLeftPos},
        pp::AccessorValueField<&fields::getInOutRightPos>{fields::kInOutRightPos},
        pp::AccessorValueField<&fields::getInCameraSpeed>{fields::kInCameraSpeed},
        pp::AccessorValueField<&fields::getOutCameraSpeed>{fields::kOutCameraSpeed});
}

namespace [[gnu::visibility("hidden")]] MapCaptureLightParamFields {
inline constexpr char kIsObjectSettingORForceOn[] = "IsObjectSettingORForceOn";
inline constexpr char kDirectionalLightIntensity[] = "DirectionalLightIntensity";
inline constexpr char kDirEditLatLongX[] = "DirEditLatLongX";
inline constexpr char kDirEditLatLongY[] = "DirEditLatLongY";
inline constexpr char kIsVisualizeModeDiffuseDirect[] = "IsVisualizeMode_DiffuseDirect";
inline constexpr char kIsVisualizeModeDiffuseAmbient[] = "IsVisualizeMode_DiffuseAmbient";
inline constexpr char kIsOverwriteExposure[] = "IsOverwriteExposure";
inline constexpr char kOverwriteExposure[] = "OverwriteExposure";

bool& getIsObjectSettingORForceOn(MapCaptureLightParam& owner);
float& getDirectionalLightIntensity(MapCaptureLightParam& owner);
float& getDirEditLatLongX(MapCaptureLightParam& owner);
float& getDirEditLatLongY(MapCaptureLightParam& owner);
bool& getIsVisualizeModeDiffuseDirect(MapCaptureLightParam& owner);
bool& getIsVisualizeModeDiffuseAmbient(MapCaptureLightParam& owner);
bool& getIsOverwriteExposure(MapCaptureLightParam& owner);
float& getOverwriteExposure(MapCaptureLightParam& owner);
}  // namespace MapCaptureLightParamFields

pp::VisitResult visitValues(MapCaptureLightParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = MapCaptureLightParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsObjectSettingORForceOn>{fields::kIsObjectSettingORForceOn},
        pp::AccessorValueField<&fields::getDirectionalLightIntensity>{fields::kDirectionalLightIntensity},
        pp::AccessorValueField<&fields::getDirEditLatLongX>{fields::kDirEditLatLongX},
        pp::AccessorValueField<&fields::getDirEditLatLongY>{fields::kDirEditLatLongY},
        pp::AccessorValueField<&fields::getIsVisualizeModeDiffuseDirect>{fields::kIsVisualizeModeDiffuseDirect},
        pp::AccessorValueField<&fields::getIsVisualizeModeDiffuseAmbient>{fields::kIsVisualizeModeDiffuseAmbient},
        pp::AccessorValueField<&fields::getIsOverwriteExposure>{fields::kIsOverwriteExposure},
        pp::AccessorValueField<&fields::getOverwriteExposure>{fields::kOverwriteExposure});
}

namespace [[gnu::visibility("hidden")]] PouchPlayerParamFields {
pp::VisitResult visitBase(PouchPlayerParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kWeaponCameraPos[] = "WeaponCameraPos";
inline constexpr char kWeaponCameraAt[] = "WeaponCameraAt";
inline constexpr char kWeaponRotate[] = "WeaponRotate";
inline constexpr char kShieldCameraPos[] = "ShieldCameraPos";
inline constexpr char kShieldCameraAt[] = "ShieldCameraAt";
inline constexpr char kShieldRotate[] = "ShieldRotate";
inline constexpr char kArmorCameraPos[] = "ArmorCameraPos";
inline constexpr char kArmorCameraAt[] = "ArmorCameraAt";
inline constexpr char kArmorRotate[] = "ArmorRotate";
inline constexpr char kHeadArmorCameraPos[] = "HeadArmorCameraPos";
inline constexpr char kHeadArmorCameraAt[] = "HeadArmorCameraAt";
inline constexpr char kHeadArmorRotate[] = "HeadArmorRotate";
inline constexpr char kBootCameraPos[] = "BootCameraPos";
inline constexpr char kBootCameraAt[] = "BootCameraAt";
inline constexpr char kBootRotate[] = "BootRotate";
inline constexpr char kAgonyCameraPos[] = "AgonyCameraPos";
inline constexpr char kAgonyCameraAt[] = "AgonyCameraAt";
inline constexpr char kAgonyRotate[] = "AgonyRotate";
inline constexpr char kRotationAxisOffset[] = "RotationAxisOffset";
inline constexpr char kBGActor[] = "BGActor";

sead::Vector3f& getWeaponCameraPos(PouchPlayerParam& owner);
sead::Vector3f& getWeaponCameraAt(PouchPlayerParam& owner);
float& getWeaponRotate(PouchPlayerParam& owner);
sead::Vector3f& getShieldCameraPos(PouchPlayerParam& owner);
sead::Vector3f& getShieldCameraAt(PouchPlayerParam& owner);
float& getShieldRotate(PouchPlayerParam& owner);
sead::Vector3f& getArmorCameraPos(PouchPlayerParam& owner);
sead::Vector3f& getArmorCameraAt(PouchPlayerParam& owner);
float& getArmorRotate(PouchPlayerParam& owner);
sead::Vector3f& getHeadArmorCameraPos(PouchPlayerParam& owner);
sead::Vector3f& getHeadArmorCameraAt(PouchPlayerParam& owner);
float& getHeadArmorRotate(PouchPlayerParam& owner);
sead::Vector3f& getBootCameraPos(PouchPlayerParam& owner);
sead::Vector3f& getBootCameraAt(PouchPlayerParam& owner);
float& getBootRotate(PouchPlayerParam& owner);
sead::Vector3f& getAgonyCameraPos(PouchPlayerParam& owner);
sead::Vector3f& getAgonyCameraAt(PouchPlayerParam& owner);
float& getAgonyRotate(PouchPlayerParam& owner);
float& getRotationAxisOffset(PouchPlayerParam& owner);
sead::SafeString& getBGActor(PouchPlayerParam& owner);
}  // namespace PouchPlayerParamFields

pp::VisitResult visitValues(PouchPlayerParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PouchPlayerParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getWeaponCameraPos>{fields::kWeaponCameraPos},
        pp::AccessorValueField<&fields::getWeaponCameraAt>{fields::kWeaponCameraAt},
        pp::AccessorValueField<&fields::getWeaponRotate>{fields::kWeaponRotate},
        pp::AccessorValueField<&fields::getShieldCameraPos>{fields::kShieldCameraPos},
        pp::AccessorValueField<&fields::getShieldCameraAt>{fields::kShieldCameraAt},
        pp::AccessorValueField<&fields::getShieldRotate>{fields::kShieldRotate},
        pp::AccessorValueField<&fields::getArmorCameraPos>{fields::kArmorCameraPos},
        pp::AccessorValueField<&fields::getArmorCameraAt>{fields::kArmorCameraAt},
        pp::AccessorValueField<&fields::getArmorRotate>{fields::kArmorRotate},
        pp::AccessorValueField<&fields::getHeadArmorCameraPos>{fields::kHeadArmorCameraPos},
        pp::AccessorValueField<&fields::getHeadArmorCameraAt>{fields::kHeadArmorCameraAt},
        pp::AccessorValueField<&fields::getHeadArmorRotate>{fields::kHeadArmorRotate},
        pp::AccessorValueField<&fields::getBootCameraPos>{fields::kBootCameraPos},
        pp::AccessorValueField<&fields::getBootCameraAt>{fields::kBootCameraAt},
        pp::AccessorValueField<&fields::getBootRotate>{fields::kBootRotate},
        pp::AccessorValueField<&fields::getAgonyCameraPos>{fields::kAgonyCameraPos},
        pp::AccessorValueField<&fields::getAgonyCameraAt>{fields::kAgonyCameraAt},
        pp::AccessorValueField<&fields::getAgonyRotate>{fields::kAgonyRotate},
        pp::AccessorValueField<&fields::getRotationAxisOffset>{fields::kRotationAxisOffset},
        pp::AccessorValueField<&fields::getBGActor>{fields::kBGActor});
}

}  // namespace game::ui
