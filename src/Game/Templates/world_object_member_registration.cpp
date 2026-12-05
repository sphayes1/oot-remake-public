#include "pp/registrations/worldObjectMembers.h"

namespace engine::actor {
class GameParameterBase;
}  // namespace engine::actor

namespace engine::component {
class ComponentParamBase;
}  // namespace engine::component

namespace pp {

template <> struct ParamParent<agl::CloudParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::AdjacentRoomsInfo> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::MapCaptureParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::aischedule::ScheduleBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::animal::RiddenQuadrupedGameParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::bake::SceneLayerConfig> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::camera::PlayerCameraAIParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::camera::PlayerCameraRidingParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::capture::CaptureActor> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::characterbase::FavoriteFoods> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::chm::MaterialParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::drop::DropGlobalParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::drop::DropLotteryMasterData> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::effect::EffectModuleParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::enemy::DungeonBossCommonParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::enemy::NestParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::enemy::ScrubLeafParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::generalcnt::CntSetting> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::navi::NaviBalloonMessageParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::navi::NaviHomePositionInfoPlayer> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::navi::NaviParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::npc::BlockerParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::npc::Dampe002DampeRaceParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::npc::FeverMaskParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::npc::InterestReceiveParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::npc::NpcKokiri006ChildParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::npc::NpcSpecialParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::npc::SecurityGuardAlertModeParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::physics::FoliageLikeBoneModifierParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::ragdollreaction::AutoReactionParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::reaction::HitReactionConditionParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::scene::ResidentActorMgrParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::sensorhit::ExcludeListElement> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::shop::GoodsParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::sweepout::SweepOutParamElement> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::ui::AmiiboSetting> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::ui::ChallengeMenuParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::ui::EnemyMuseumTable> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::ui::PouchTable> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::ui::ScreenCaptureSettingTable> { using Type = pp::TypedParamBase; };

extern template struct ParamTypeSlot<agl::CloudParam>;
extern template struct ParamTypeSlot<game::AdjacentRoomsInfo>;
extern template struct ParamTypeSlot<game::MapCaptureParam>;
extern template struct ParamTypeSlot<game::aischedule::ScheduleBase>;
extern template struct ParamTypeSlot<game::animal::RiddenQuadrupedGameParam>;
extern template struct ParamTypeSlot<game::bake::SceneLayerConfig>;
extern template struct ParamTypeSlot<game::camera::PlayerCameraAIParam>;
extern template struct ParamTypeSlot<game::camera::PlayerCameraRidingParam>;
extern template struct ParamTypeSlot<game::capture::CaptureActor>;
extern template struct ParamTypeSlot<game::characterbase::FavoriteFoods>;
extern template struct ParamTypeSlot<game::chm::MaterialParam>;
extern template struct ParamTypeSlot<game::drop::DropGlobalParam>;
extern template struct ParamTypeSlot<game::drop::DropLotteryMasterData>;
extern template struct ParamTypeSlot<game::effect::EffectModuleParam>;
extern template struct ParamTypeSlot<game::enemy::DungeonBossCommonParam>;
extern template struct ParamTypeSlot<game::enemy::NestParam>;
extern template struct ParamTypeSlot<game::enemy::ScrubLeafParam>;
extern template struct ParamTypeSlot<game::generalcnt::CntSetting>;
extern template struct ParamTypeSlot<game::navi::NaviBalloonMessageParam>;
extern template struct ParamTypeSlot<game::navi::NaviHomePositionInfoPlayer>;
extern template struct ParamTypeSlot<game::navi::NaviParam>;
extern template struct ParamTypeSlot<game::npc::BlockerParam>;
extern template struct ParamTypeSlot<game::npc::Dampe002DampeRaceParam>;
extern template struct ParamTypeSlot<game::npc::FeverMaskParam>;
extern template struct ParamTypeSlot<game::npc::InterestReceiveParam>;
extern template struct ParamTypeSlot<game::npc::NpcKokiri006ChildParam>;
extern template struct ParamTypeSlot<game::npc::NpcSpecialParam>;
extern template struct ParamTypeSlot<game::npc::SecurityGuardAlertModeParam>;
extern template struct ParamTypeSlot<game::physics::FoliageLikeBoneModifierParam>;
extern template struct ParamTypeSlot<game::ragdollreaction::AutoReactionParam>;
extern template struct ParamTypeSlot<game::reaction::HitReactionConditionParam>;
extern template struct ParamTypeSlot<game::scene::ResidentActorMgrParam>;
extern template struct ParamTypeSlot<game::sensorhit::ExcludeListElement>;
extern template struct ParamTypeSlot<game::shop::GoodsParam>;
extern template struct ParamTypeSlot<game::sweepout::SweepOutParamElement>;
extern template struct ParamTypeSlot<game::ui::AmiiboSetting>;
extern template struct ParamTypeSlot<game::ui::ChallengeMenuParam>;
extern template struct ParamTypeSlot<game::ui::EnemyMuseumTable>;
extern template struct ParamTypeSlot<game::ui::PouchTable>;
extern template struct ParamTypeSlot<game::ui::ScreenCaptureSettingTable>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace agl {

namespace [[gnu::visibility("hidden")]] CloudParamObjectKeys {
inline constexpr char kTextures[] = "Textures";
inline constexpr char kLayers[] = "Layers";
}  // namespace CloudParamObjectKeys

pp::VisitResult CloudParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = CloudParamObjectMembers;
    namespace keys = CloudParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CloudParam, true>(*this, visitor, keys::kTextures,
            &Self::mTextures, &Self::mOverrideFlags, 12))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CloudParam, false>(*this, visitor, keys::kLayers,
            &Self::mLayers, &Self::mOverrideFlags, 13))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl

namespace game {

namespace [[gnu::visibility("hidden")]] AdjacentRoomsInfoObjectKeys {
inline constexpr char kAdjacentRoomsInfo[] = "AdjacentRoomsInfo";
inline constexpr char kConnectedRoomInfo[] = "ConnectedRoomInfo";
}  // namespace AdjacentRoomsInfoObjectKeys

pp::VisitResult AdjacentRoomsInfoObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = AdjacentRoomsInfoObjectMembers;
    namespace keys = AdjacentRoomsInfoObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AdjacentRoomsInfo, true>(*this, visitor, keys::kAdjacentRoomsInfo,
            &Self::mAdjacentRoomsInfo, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AdjacentRoomsInfo, false>(*this, visitor, keys::kConnectedRoomInfo,
            &Self::mConnectedRoomInfo, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] MapCaptureParamObjectKeys {
inline constexpr char kCaptureParamData[] = "CaptureParamData";
inline constexpr char kLightParamData[] = "LightParamData";
}  // namespace MapCaptureParamObjectKeys

pp::VisitResult MapCaptureParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = MapCaptureParamObjectMembers;
    namespace keys = MapCaptureParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<MapCaptureParam, true>(*this, visitor, keys::kCaptureParamData,
            &Self::mCaptureParamData, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<MapCaptureParam, false>(*this, visitor, keys::kLightParamData,
            &Self::mLightParamData, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game

namespace game::aischedule {

namespace [[gnu::visibility("hidden")]] ScheduleBaseObjectKeys {
inline constexpr char kActionSchedule[] = "ActionSchedule";
inline constexpr char kEventEntry[] = "EventEntry";
}  // namespace ScheduleBaseObjectKeys

pp::VisitResult ScheduleBaseObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ScheduleBaseObjectMembers;
    namespace keys = ScheduleBaseObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ScheduleBase, true>(*this, visitor, keys::kActionSchedule,
            &Self::mActionSchedule, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ScheduleBase, false>(*this, visitor, keys::kEventEntry,
            &Self::mEventEntry, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule

namespace game::animal {

namespace [[gnu::visibility("hidden")]] RiddenQuadrupedGameParamObjectKeys {
inline constexpr char kGearSteeringRatio[] = "GearSteeringRatio";
inline constexpr char kGearSteeringRatioKeepTurn[] = "GearSteeringRatioKeepTurn";
inline constexpr char kGearSteeringRatioKeepTurnRanch[] = "GearSteeringRatioKeepTurnRanch";
inline constexpr char kGearSteeringFilterMaxDelta[] = "GearSteeringFilterMaxDelta";
}  // namespace RiddenQuadrupedGameParamObjectKeys

pp::VisitResult RiddenQuadrupedGameParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = RiddenQuadrupedGameParamObjectMembers;
    namespace keys = RiddenQuadrupedGameParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RiddenQuadrupedGameParam, true>(*this, visitor, keys::kGearSteeringRatio,
            &Self::mGearSteeringRatio, &Self::mOverrideFlags, 32))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RiddenQuadrupedGameParam, false>(*this, visitor, keys::kGearSteeringRatioKeepTurn,
            &Self::mGearSteeringRatioKeepTurn, &Self::mOverrideFlags, 33))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RiddenQuadrupedGameParam, false>(*this, visitor, keys::kGearSteeringRatioKeepTurnRanch,
            &Self::mGearSteeringRatioKeepTurnRanch, &Self::mOverrideFlags, 34))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<RiddenQuadrupedGameParam, false>(*this, visitor, keys::kGearSteeringFilterMaxDelta,
            &Self::mGearSteeringFilterMaxDelta, &Self::mOverrideFlags, 38))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::animal

namespace game::bake {

namespace [[gnu::visibility("hidden")]] SceneLayerConfigObjectKeys {
inline constexpr char kGrid[] = "Grid";
inline constexpr char kExtra[] = "Extra";
}  // namespace SceneLayerConfigObjectKeys

pp::VisitResult SceneLayerConfigObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = SceneLayerConfigObjectMembers;
    namespace keys = SceneLayerConfigObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SceneLayerConfig, true>(*this, visitor, keys::kGrid,
            &Self::mGrid, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SceneLayerConfig, false>(*this, visitor, keys::kExtra,
            &Self::mExtra, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bake

namespace game::camera {

namespace [[gnu::visibility("hidden")]] PlayerCameraAIParamObjectKeys {
inline constexpr char kParams[] = "Params";
inline constexpr char kNormalCameraVariationAdult[] = "NormalCameraVariation_Adult";
inline constexpr char kNormalCameraVariationChild[] = "NormalCameraVariation_Child";
inline constexpr char kSwimCameraVariationAdult[] = "SwimCameraVariation_Adult";
inline constexpr char kSwimCameraVariationChild[] = "SwimCameraVariation_Child";
inline constexpr char kHorseCameraVariationAdult[] = "HorseCameraVariation_Adult";
inline constexpr char kParamsEvent[] = "ParamsEvent";
inline constexpr char kCollision[] = "Collision";
inline constexpr char kRidingParam[] = "RidingParam";
}  // namespace PlayerCameraAIParamObjectKeys

pp::VisitResult PlayerCameraAIParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = PlayerCameraAIParamObjectMembers;
    namespace keys = PlayerCameraAIParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PlayerCameraAIParam, true>(*this, visitor, keys::kParams,
            &Self::mParams, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PlayerCameraAIParam, false>(*this, visitor, keys::kNormalCameraVariationAdult,
            &Self::mNormalCameraVariationAdult, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PlayerCameraAIParam, false>(*this, visitor, keys::kNormalCameraVariationChild,
            &Self::mNormalCameraVariationChild, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PlayerCameraAIParam, false>(*this, visitor, keys::kSwimCameraVariationAdult,
            &Self::mSwimCameraVariationAdult, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PlayerCameraAIParam, false>(*this, visitor, keys::kSwimCameraVariationChild,
            &Self::mSwimCameraVariationChild, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PlayerCameraAIParam, false>(*this, visitor, keys::kHorseCameraVariationAdult,
            &Self::mHorseCameraVariationAdult, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PlayerCameraAIParam, false>(*this, visitor, keys::kParamsEvent,
            &Self::mParamsEvent, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PlayerCameraAIParam, false>(*this, visitor, keys::kCollision,
            &Self::mCollision, &Self::mOverrideFlags, 7))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PlayerCameraAIParam, false>(*this, visitor, keys::kRidingParam,
            &Self::mRidingParam, &Self::mOverrideFlags, 8))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] PlayerCameraRidingParamObjectKeys {
inline constexpr char kMotorcycleHardSpringCoeffs[] = "MotorcycleHardSpringCoeffs";
inline constexpr char kMotorcycleSoftSpringCoeffs[] = "MotorcycleSoftSpringCoeffs";
inline constexpr char kMotorcycleCameraDebugValue[] = "MotorcycleCameraDebugValue";
}  // namespace PlayerCameraRidingParamObjectKeys

pp::VisitResult PlayerCameraRidingParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = PlayerCameraRidingParamObjectMembers;
    namespace keys = PlayerCameraRidingParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PlayerCameraRidingParam, true>(*this, visitor, keys::kMotorcycleHardSpringCoeffs,
            &Self::mMotorcycleHardSpringCoeffs, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PlayerCameraRidingParam, false>(*this, visitor, keys::kMotorcycleSoftSpringCoeffs,
            &Self::mMotorcycleSoftSpringCoeffs, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PlayerCameraRidingParam, false>(*this, visitor, keys::kMotorcycleCameraDebugValue,
            &Self::mMotorcycleCameraDebugValue, &Self::mOverrideFlags, 8))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera

namespace game::capture {

namespace [[gnu::visibility("hidden")]] CaptureActorObjectKeys {
inline constexpr char kAdditionalAS[] = "AdditionalAS";
inline constexpr char kDisableClothList[] = "DisableClothList";
inline constexpr char kDetailSettingList[] = "DetailSettingList";
inline constexpr char kDynamicEquipList[] = "DynamicEquipList";
inline constexpr char kStaticEquipList[] = "StaticEquipList";
inline constexpr char kModelUnitOverrideInfoList[] = "ModelUnitOverrideInfoList";
inline constexpr char kInvisibleMaterial[] = "InvisibleMaterial";
}  // namespace CaptureActorObjectKeys

pp::VisitResult CaptureActorObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = CaptureActorObjectMembers;
    namespace keys = CaptureActorObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CaptureActor, true>(*this, visitor, keys::kAdditionalAS,
            &Self::mAdditionalAS, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CaptureActor, false>(*this, visitor, keys::kDisableClothList,
            &Self::mDisableClothList, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CaptureActor, false>(*this, visitor, keys::kDetailSettingList,
            &Self::mDetailSettingList, &Self::mOverrideFlags, 8))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CaptureActor, false>(*this, visitor, keys::kDynamicEquipList,
            &Self::mDynamicEquipList, &Self::mOverrideFlags, 9))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CaptureActor, false>(*this, visitor, keys::kStaticEquipList,
            &Self::mStaticEquipList, &Self::mOverrideFlags, 10))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CaptureActor, false>(*this, visitor, keys::kModelUnitOverrideInfoList,
            &Self::mModelUnitOverrideInfoList, &Self::mOverrideFlags, 12))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CaptureActor, false>(*this, visitor, keys::kInvisibleMaterial,
            &Self::mInvisibleMaterial, &Self::mOverrideFlags, 13))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::capture

namespace game::characterbase {

namespace [[gnu::visibility("hidden")]] FavoriteFoodsObjectKeys {
inline constexpr char kFavoriteFoodActorTags[] = "FavoriteFoodActorTags";
inline constexpr char kEatActorTags[] = "EatActorTags";
inline constexpr char kFavoriteFoodActorsHash[] = "FavoriteFoodActorsHash";
inline constexpr char kEatActorsHash[] = "EatActorsHash";
}  // namespace FavoriteFoodsObjectKeys

pp::VisitResult FavoriteFoodsObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = FavoriteFoodsObjectMembers;
    namespace keys = FavoriteFoodsObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FavoriteFoods, true>(*this, visitor, keys::kFavoriteFoodActorTags,
            &Self::mFavoriteFoodActorTags, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FavoriteFoods, false>(*this, visitor, keys::kEatActorTags,
            &Self::mEatActorTags, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FavoriteFoods, false>(*this, visitor, keys::kFavoriteFoodActorsHash,
            &Self::mFavoriteFoodActorsHash, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FavoriteFoods, false>(*this, visitor, keys::kEatActorsHash,
            &Self::mEatActorsHash, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::characterbase

namespace game::chm {

namespace [[gnu::visibility("hidden")]] MaterialParamObjectKeys {
inline constexpr char kBurnElement[] = "BurnElement";
inline constexpr char kExplodeElement[] = "ExplodeElement";
inline constexpr char kWaterElement[] = "WaterElement";
inline constexpr char kLightElement[] = "LightElement";
}  // namespace MaterialParamObjectKeys

pp::VisitResult MaterialParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = MaterialParamObjectMembers;
    namespace keys = MaterialParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<MaterialParam, true>(*this, visitor, keys::kBurnElement,
            &Self::mBurnElement, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<MaterialParam, false>(*this, visitor, keys::kExplodeElement,
            &Self::mExplodeElement, &Self::mOverrideFlags, 10))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<MaterialParam, false>(*this, visitor, keys::kWaterElement,
            &Self::mWaterElement, &Self::mOverrideFlags, 12))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<MaterialParam, false>(*this, visitor, keys::kLightElement,
            &Self::mLightElement, &Self::mOverrideFlags, 16))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::chm

namespace game::drop {

namespace [[gnu::visibility("hidden")]] DropGlobalParamObjectKeys {
inline constexpr char kDropLotteryMasterData[] = "DropLotteryMasterData";
inline constexpr char kSharePreLoadActorList[] = "SharePreLoadActorList";
}  // namespace DropGlobalParamObjectKeys

pp::VisitResult DropGlobalParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = DropGlobalParamObjectMembers;
    namespace keys = DropGlobalParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DropGlobalParam, true>(*this, visitor, keys::kDropLotteryMasterData,
            &Self::mDropLotteryMasterData, &Self::mOverrideFlags, 21))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DropGlobalParam, false>(*this, visitor, keys::kSharePreLoadActorList,
            &Self::mSharePreLoadActorList, &Self::mOverrideFlags, 23))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] DropLotteryMasterDataObjectKeys {
inline constexpr char kDepletedInfoData1[] = "DepletedInfoData1";
inline constexpr char kDepletedInfoData2[] = "DepletedInfoData2";
inline constexpr char kReplaceSetting[] = "ReplaceSetting";
inline constexpr char kDropUnlockCondition[] = "DropUnlockCondition";
inline constexpr char kBottleContentsAndCoefficients[] = "BottleContentsAndCoefficients";
inline constexpr char kAreaUniqueRatio[] = "AreaUniqueRatio";
}  // namespace DropLotteryMasterDataObjectKeys

pp::VisitResult DropLotteryMasterDataObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = DropLotteryMasterDataObjectMembers;
    namespace keys = DropLotteryMasterDataObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DropLotteryMasterData, true>(*this, visitor, keys::kDepletedInfoData1,
            &Self::mDepletedInfoData1, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DropLotteryMasterData, false>(*this, visitor, keys::kDepletedInfoData2,
            &Self::mDepletedInfoData2, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DropLotteryMasterData, false>(*this, visitor, keys::kReplaceSetting,
            &Self::mReplaceSetting, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DropLotteryMasterData, false>(*this, visitor, keys::kDropUnlockCondition,
            &Self::mDropUnlockCondition, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DropLotteryMasterData, false>(*this, visitor, keys::kBottleContentsAndCoefficients,
            &Self::mBottleContentsAndCoefficients, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DropLotteryMasterData, false>(*this, visitor, keys::kAreaUniqueRatio,
            &Self::mAreaUniqueRatio, &Self::mOverrideFlags, 20))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop

namespace game::effect {

namespace [[gnu::visibility("hidden")]] EffectModuleParamObjectKeys {
inline constexpr char kCloudRenderingParam[] = "CloudRenderingParam";
inline constexpr char kCloudBeforeFirstIslandClear[] = "CloudBeforeFirstIslandClear";
inline constexpr char kCloudWeatherParamCloudy[] = "CloudWeatherParamCloudy";
inline constexpr char kCloudWeatherParamBadWeather[] = "CloudWeatherParamBadWeather";
inline constexpr char kCloudBloodyMoon[] = "CloudBloodyMoon";
}  // namespace EffectModuleParamObjectKeys

pp::VisitResult EffectModuleParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = EffectModuleParamObjectMembers;
    namespace keys = EffectModuleParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EffectModuleParam, true>(*this, visitor, keys::kCloudRenderingParam,
            &Self::mCloudRenderingParam, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EffectModuleParam, false>(*this, visitor, keys::kCloudBeforeFirstIslandClear,
            &Self::mCloudBeforeFirstIslandClear, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EffectModuleParam, false>(*this, visitor, keys::kCloudWeatherParamCloudy,
            &Self::mCloudWeatherParamCloudy, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EffectModuleParam, false>(*this, visitor, keys::kCloudWeatherParamBadWeather,
            &Self::mCloudWeatherParamBadWeather, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EffectModuleParam, false>(*this, visitor, keys::kCloudBloodyMoon,
            &Self::mCloudBloodyMoon, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::effect

namespace game::enemy {

namespace [[gnu::visibility("hidden")]] DungeonBossCommonParamObjectKeys {
inline constexpr char kEventStartParameters[] = "EventStartParameters";
inline constexpr char kChanceTimeParameters[] = "ChanceTimeParameters";
}  // namespace DungeonBossCommonParamObjectKeys

pp::VisitResult DungeonBossCommonParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = DungeonBossCommonParamObjectMembers;
    namespace keys = DungeonBossCommonParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DungeonBossCommonParam, true>(*this, visitor, keys::kEventStartParameters,
            &Self::mEventStartParameters, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<DungeonBossCommonParam, false>(*this, visitor, keys::kChanceTimeParameters,
            &Self::mChanceTimeParameters, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] NestParamObjectKeys {
inline constexpr char kDefaultTerritory[] = "DefaultTerritory";
inline constexpr char kCustomTerritory[] = "CustomTerritory";
}  // namespace NestParamObjectKeys

pp::VisitResult NestParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = NestParamObjectMembers;
    namespace keys = NestParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NestParam, true>(*this, visitor, keys::kDefaultTerritory,
            &Self::mDefaultTerritory, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NestParam, false>(*this, visitor, keys::kCustomTerritory,
            &Self::mCustomTerritory, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ScrubLeafParamObjectKeys {
inline constexpr char kPartnerName[] = "PartnerName";
inline constexpr char kNoInterruptionsASCommand[] = "NoInterruptionsASCommand";
inline constexpr char kAnimTable[] = "AnimTable";
}  // namespace ScrubLeafParamObjectKeys

pp::VisitResult ScrubLeafParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ScrubLeafParamObjectMembers;
    namespace keys = ScrubLeafParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ScrubLeafParam, true>(*this, visitor, keys::kPartnerName,
            &Self::mPartnerName, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ScrubLeafParam, false>(*this, visitor, keys::kNoInterruptionsASCommand,
            &Self::mNoInterruptionsASCommand, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ScrubLeafParam, false>(*this, visitor, keys::kAnimTable,
            &Self::mAnimTable, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

namespace game::generalcnt {

namespace [[gnu::visibility("hidden")]] CntSettingObjectKeys {
inline constexpr char kSetting[] = "Setting";
inline constexpr char kAddSetting[] = "AddSetting";
}  // namespace CntSettingObjectKeys

pp::VisitResult CntSettingObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = CntSettingObjectMembers;
    namespace keys = CntSettingObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CntSetting, true>(*this, visitor, keys::kSetting,
            &Self::mSetting, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CntSetting, false>(*this, visitor, keys::kAddSetting,
            &Self::mAddSetting, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::generalcnt

namespace game::navi {

namespace [[gnu::visibility("hidden")]] NaviBalloonMessageParamObjectKeys {
inline constexpr char kLabelList[] = "LabelList";
inline constexpr char kCondition[] = "Condition";
inline constexpr char kConditionList[] = "ConditionList";
}  // namespace NaviBalloonMessageParamObjectKeys

pp::VisitResult NaviBalloonMessageParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = NaviBalloonMessageParamObjectMembers;
    namespace keys = NaviBalloonMessageParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviBalloonMessageParam, true>(*this, visitor, keys::kLabelList,
            &Self::mLabelList, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviBalloonMessageParam, false>(*this, visitor, keys::kCondition,
            &Self::mCondition, &Self::mOverrideFlags, 21))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviBalloonMessageParam, false>(*this, visitor, keys::kConditionList,
            &Self::mConditionList, &Self::mOverrideFlags, 22))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] NaviHomePositionInfoPlayerObjectKeys {
inline constexpr char kWaitOffset[] = "WaitOffset";
inline constexpr char kFlyParam[] = "FlyParam";
inline constexpr char kRideOffset[] = "RideOffset";
inline constexpr char kClimbOffset[] = "ClimbOffset";
inline constexpr char kClamberOffset[] = "ClamberOffset";
inline constexpr char kGrabOffset[] = "GrabOffset";
inline constexpr char kGrabEnemyOffset[] = "GrabEnemyOffset";
inline constexpr char kLiftRockOffset[] = "LiftRockOffset";
inline constexpr char kLiftOffset[] = "LiftOffset";
inline constexpr char kCautionLifeOffset[] = "CautionLifeOffset";
inline constexpr char kDiveOffset[] = "DiveOffset";
inline constexpr char kBlockOffset[] = "BlockOffset";
inline constexpr char kGameOverOffsetHigher[] = "GameOverOffsetHigher";
inline constexpr char kGameOverOffsetLower[] = "GameOverOffsetLower";
}  // namespace NaviHomePositionInfoPlayerObjectKeys

pp::VisitResult NaviHomePositionInfoPlayerObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = NaviHomePositionInfoPlayerObjectMembers;
    namespace keys = NaviHomePositionInfoPlayerObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, true>(*this, visitor, keys::kWaitOffset,
            &Self::mWaitOffset, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, false>(*this, visitor, keys::kFlyParam,
            &Self::mFlyParam, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, false>(*this, visitor, keys::kRideOffset,
            &Self::mRideOffset, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, false>(*this, visitor, keys::kClimbOffset,
            &Self::mClimbOffset, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, false>(*this, visitor, keys::kClamberOffset,
            &Self::mClamberOffset, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, false>(*this, visitor, keys::kGrabOffset,
            &Self::mGrabOffset, &Self::mOverrideFlags, 9))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, false>(*this, visitor, keys::kGrabEnemyOffset,
            &Self::mGrabEnemyOffset, &Self::mOverrideFlags, 10))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, false>(*this, visitor, keys::kLiftRockOffset,
            &Self::mLiftRockOffset, &Self::mOverrideFlags, 12))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, false>(*this, visitor, keys::kLiftOffset,
            &Self::mLiftOffset, &Self::mOverrideFlags, 13))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, false>(*this, visitor, keys::kCautionLifeOffset,
            &Self::mCautionLifeOffset, &Self::mOverrideFlags, 15))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, false>(*this, visitor, keys::kDiveOffset,
            &Self::mDiveOffset, &Self::mOverrideFlags, 16))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, false>(*this, visitor, keys::kBlockOffset,
            &Self::mBlockOffset, &Self::mOverrideFlags, 17))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, false>(*this, visitor, keys::kGameOverOffsetHigher,
            &Self::mGameOverOffsetHigher, &Self::mOverrideFlags, 36))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviHomePositionInfoPlayer, false>(*this, visitor, keys::kGameOverOffsetLower,
            &Self::mGameOverOffsetLower, &Self::mOverrideFlags, 37))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] NaviParamObjectKeys {
inline constexpr char kHomePositionPlayer[] = "HomePositionPlayer";
inline constexpr char kHideOffsetChild[] = "HideOffsetChild";
inline constexpr char kHideOffsetAdult[] = "HideOffsetAdult";
}  // namespace NaviParamObjectKeys

pp::VisitResult NaviParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = NaviParamObjectMembers;
    namespace keys = NaviParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviParam, true>(*this, visitor, keys::kHomePositionPlayer,
            &Self::mHomePositionPlayer, &Self::mOverrideFlags, 29))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviParam, false>(*this, visitor, keys::kHideOffsetChild,
            &Self::mHideOffsetChild, &Self::mOverrideFlags, 30))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviParam, false>(*this, visitor, keys::kHideOffsetAdult,
            &Self::mHideOffsetAdult, &Self::mOverrideFlags, 31))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::navi

namespace game::npc {

namespace [[gnu::visibility("hidden")]] BlockerParamObjectKeys {
inline constexpr char kLookOutBallonMessageParam[] = "LookOutBallonMessageParam";
inline constexpr char kEndLookOutBallonMessageParam[] = "EndLookOutBallonMessageParam";
}  // namespace BlockerParamObjectKeys

pp::VisitResult BlockerParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = BlockerParamObjectMembers;
    namespace keys = BlockerParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<BlockerParam, true>(*this, visitor, keys::kLookOutBallonMessageParam,
            &Self::mLookOutBallonMessageParam, &Self::mOverrideFlags, 21))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<BlockerParam, false>(*this, visitor, keys::kEndLookOutBallonMessageParam,
            &Self::mEndLookOutBallonMessageParam, &Self::mOverrideFlags, 22))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] Dampe002DampeRaceParamObjectKeys {
inline constexpr char kBalloonParamList[] = "BalloonParamList";
inline constexpr char kFireBallShootDirArr[] = "FireBallShootDirArr";
}  // namespace Dampe002DampeRaceParamObjectKeys

pp::VisitResult Dampe002DampeRaceParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = Dampe002DampeRaceParamObjectMembers;
    namespace keys = Dampe002DampeRaceParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<Dampe002DampeRaceParam, true>(*this, visitor, keys::kBalloonParamList,
            &Self::mBalloonParamList, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<Dampe002DampeRaceParam, false>(*this, visitor, keys::kFireBallShootDirArr,
            &Self::mFireBallShootDirArr, &Self::mOverrideFlags, 13))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] FeverMaskParamObjectKeys {
inline constexpr char kChallengeStepNameArray[] = "ChallengeStepNameArray";
inline constexpr char kFeverStartBallonMessageParam[] = "FeverStartBallonMessageParam";
inline constexpr char kFeverStart2ndBallonMessageParam[] = "FeverStart2ndBallonMessageParam";
inline constexpr char kFeverEndBallonMessageParam[] = "FeverEndBallonMessageParam";
inline constexpr char kAiScheduleBallonMessageParam[] = "AiScheduleBallonMessageParam";
}  // namespace FeverMaskParamObjectKeys

pp::VisitResult FeverMaskParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = FeverMaskParamObjectMembers;
    namespace keys = FeverMaskParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FeverMaskParam, true>(*this, visitor, keys::kChallengeStepNameArray,
            &Self::mChallengeStepNameArray, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FeverMaskParam, false>(*this, visitor, keys::kFeverStartBallonMessageParam,
            &Self::mFeverStartBallonMessageParam, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FeverMaskParam, false>(*this, visitor, keys::kFeverStart2ndBallonMessageParam,
            &Self::mFeverStart2ndBallonMessageParam, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FeverMaskParam, false>(*this, visitor, keys::kFeverEndBallonMessageParam,
            &Self::mFeverEndBallonMessageParam, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FeverMaskParam, false>(*this, visitor, keys::kAiScheduleBallonMessageParam,
            &Self::mAiScheduleBallonMessageParam, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] InterestReceiveParamObjectKeys {
inline constexpr char kInterests[] = "Interests";
inline constexpr char kStrongInterests[] = "StrongInterests";
}  // namespace InterestReceiveParamObjectKeys

pp::VisitResult InterestReceiveParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = InterestReceiveParamObjectMembers;
    namespace keys = InterestReceiveParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<InterestReceiveParam, true>(*this, visitor, keys::kInterests,
            &Self::mInterests, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<InterestReceiveParam, false>(*this, visitor, keys::kStrongInterests,
            &Self::mStrongInterests, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] NpcKokiri006ChildParamObjectKeys {
inline constexpr char kTurnToNearBalloonMessageParam[] = "TurnToNearBalloonMessageParam";
inline constexpr char kTurnToSwordBalloonMessageParam[] = "TurnToSwordBalloonMessageParam";
inline constexpr char kBeforeMenuBallonMessageParam[] = "BeforeMenuBallonMessageParam";
inline constexpr char kTrainingMenuParamArray[] = "TrainingMenuParamArray";
}  // namespace NpcKokiri006ChildParamObjectKeys

pp::VisitResult NpcKokiri006ChildParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = NpcKokiri006ChildParamObjectMembers;
    namespace keys = NpcKokiri006ChildParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcKokiri006ChildParam, true>(*this, visitor, keys::kTurnToNearBalloonMessageParam,
            &Self::mTurnToNearBalloonMessageParam, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcKokiri006ChildParam, false>(*this, visitor, keys::kTurnToSwordBalloonMessageParam,
            &Self::mTurnToSwordBalloonMessageParam, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcKokiri006ChildParam, false>(*this, visitor, keys::kBeforeMenuBallonMessageParam,
            &Self::mBeforeMenuBallonMessageParam, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcKokiri006ChildParam, false>(*this, visitor, keys::kTrainingMenuParamArray,
            &Self::mTrainingMenuParamArray, &Self::mOverrideFlags, 7))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] NpcSpecialParamObjectKeys {
inline constexpr char kGiveWayReaction[] = "GiveWayReaction";
inline constexpr char kSongOfTheStormIndoorMsg[] = "SongOfTheStormIndoorMsg";
inline constexpr char kSongOfTheStormOutdoorMsg[] = "SongOfTheStormOutdoorMsg";
inline constexpr char kSongOfTheStormEndAction[] = "SongOfTheStormEndAction";
inline constexpr char kSongOfTheStormOutsideStart[] = "SongOfTheStormOutsideStart";
inline constexpr char kSongOfTheStormOutsideEnd[] = "SongOfTheStormOutsideEnd";
inline constexpr char kStaggerMsg[] = "StaggerMsg";
inline constexpr char kOffScreenWarpList[] = "OffScreenWarpList";
}  // namespace NpcSpecialParamObjectKeys

pp::VisitResult NpcSpecialParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = NpcSpecialParamObjectMembers;
    namespace keys = NpcSpecialParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcSpecialParam, true>(*this, visitor, keys::kGiveWayReaction,
            &Self::mGiveWayReaction, &Self::mOverrideFlags, 26))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcSpecialParam, false>(*this, visitor, keys::kSongOfTheStormIndoorMsg,
            &Self::mSongOfTheStormIndoorMsg, &Self::mOverrideFlags, 39))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcSpecialParam, false>(*this, visitor, keys::kSongOfTheStormOutdoorMsg,
            &Self::mSongOfTheStormOutdoorMsg, &Self::mOverrideFlags, 40))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcSpecialParam, false>(*this, visitor, keys::kSongOfTheStormEndAction,
            &Self::mSongOfTheStormEndAction, &Self::mOverrideFlags, 41))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcSpecialParam, false>(*this, visitor, keys::kSongOfTheStormOutsideStart,
            &Self::mSongOfTheStormOutsideStart, &Self::mOverrideFlags, 42))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcSpecialParam, false>(*this, visitor, keys::kSongOfTheStormOutsideEnd,
            &Self::mSongOfTheStormOutsideEnd, &Self::mOverrideFlags, 43))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcSpecialParam, false>(*this, visitor, keys::kStaggerMsg,
            &Self::mStaggerMsg, &Self::mOverrideFlags, 49))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NpcSpecialParam, false>(*this, visitor, keys::kOffScreenWarpList,
            &Self::mOffScreenWarpList, &Self::mOverrideFlags, 55))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] SecurityGuardAlertModeParamObjectKeys {
inline constexpr char kCloseToPlayer[] = "CloseToPlayer";
inline constexpr char kGetUpBalloonMsg[] = "GetUpBalloonMsg";
inline constexpr char kCheckAfterGetUp[] = "CheckAfterGetUp";
inline constexpr char kCheckCancelAfterGetUp[] = "CheckCancelAfterGetUp";
inline constexpr char kCheckAfterSpreadGetUp[] = "CheckAfterSpreadGetUp";
inline constexpr char kCheckCancelAfterSpreadGetUp[] = "CheckCancelAfterSpreadGetUp";
inline constexpr char kTurnAroundDirectionList[] = "TurnAroundDirectionList";
inline constexpr char kCustomLOSAreaParam[] = "CustomLOSAreaParam";
}  // namespace SecurityGuardAlertModeParamObjectKeys

pp::VisitResult SecurityGuardAlertModeParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = SecurityGuardAlertModeParamObjectMembers;
    namespace keys = SecurityGuardAlertModeParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SecurityGuardAlertModeParam, true>(*this, visitor, keys::kCloseToPlayer,
            &Self::mCloseToPlayer, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SecurityGuardAlertModeParam, false>(*this, visitor, keys::kGetUpBalloonMsg,
            &Self::mGetUpBalloonMsg, &Self::mOverrideFlags, 12))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SecurityGuardAlertModeParam, false>(*this, visitor, keys::kCheckAfterGetUp,
            &Self::mCheckAfterGetUp, &Self::mOverrideFlags, 13))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SecurityGuardAlertModeParam, false>(*this, visitor, keys::kCheckCancelAfterGetUp,
            &Self::mCheckCancelAfterGetUp, &Self::mOverrideFlags, 14))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SecurityGuardAlertModeParam, false>(*this, visitor, keys::kCheckAfterSpreadGetUp,
            &Self::mCheckAfterSpreadGetUp, &Self::mOverrideFlags, 15))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SecurityGuardAlertModeParam, false>(*this, visitor, keys::kCheckCancelAfterSpreadGetUp,
            &Self::mCheckCancelAfterSpreadGetUp, &Self::mOverrideFlags, 16))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SecurityGuardAlertModeParam, false>(*this, visitor, keys::kTurnAroundDirectionList,
            &Self::mTurnAroundDirectionList, &Self::mOverrideFlags, 18))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SecurityGuardAlertModeParam, false>(*this, visitor, keys::kCustomLOSAreaParam,
            &Self::mCustomLOSAreaParam, &Self::mOverrideFlags, 22))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc

namespace game::physics {

namespace [[gnu::visibility("hidden")]] FoliageLikeBoneModifierParamObjectKeys {
inline constexpr char kDownBoneName[] = "DownBoneName";
inline constexpr char kDownModifierName[] = "DownModifierName";
inline constexpr char kFixedRotAxisBoneInfo[] = "FixedRotAxisBoneInfo";
inline constexpr char kWindModifierName[] = "WindModifierName";
}  // namespace FoliageLikeBoneModifierParamObjectKeys

pp::VisitResult FoliageLikeBoneModifierParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = FoliageLikeBoneModifierParamObjectMembers;
    namespace keys = FoliageLikeBoneModifierParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FoliageLikeBoneModifierParam, true>(*this, visitor, keys::kDownBoneName,
            &Self::mDownBoneName, &Self::mOverrideFlags, 9))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FoliageLikeBoneModifierParam, false>(*this, visitor, keys::kDownModifierName,
            &Self::mDownModifierName, &Self::mOverrideFlags, 10))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FoliageLikeBoneModifierParam, false>(*this, visitor, keys::kFixedRotAxisBoneInfo,
            &Self::mFixedRotAxisBoneInfo, &Self::mOverrideFlags, 11))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<FoliageLikeBoneModifierParam, false>(*this, visitor, keys::kWindModifierName,
            &Self::mWindModifierName, &Self::mOverrideFlags, 13))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::physics

namespace game::ragdollreaction {

namespace [[gnu::visibility("hidden")]] AutoReactionParamObjectKeys {
inline constexpr char kIgnoreAutoReactionActionVerbs[] = "IgnoreAutoReactionActionVerbs";
inline constexpr char kIgnoreAutoReactionFormKeys[] = "IgnoreAutoReactionFormKeys";
inline constexpr char kIgnoreAutoReactionKeyPair[] = "IgnoreAutoReactionKeyPair";
}  // namespace AutoReactionParamObjectKeys

pp::VisitResult AutoReactionParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = AutoReactionParamObjectMembers;
    namespace keys = AutoReactionParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AutoReactionParam, true>(*this, visitor, keys::kIgnoreAutoReactionActionVerbs,
            &Self::mIgnoreAutoReactionActionVerbs, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AutoReactionParam, false>(*this, visitor, keys::kIgnoreAutoReactionFormKeys,
            &Self::mIgnoreAutoReactionFormKeys, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AutoReactionParam, false>(*this, visitor, keys::kIgnoreAutoReactionKeyPair,
            &Self::mIgnoreAutoReactionKeyPair, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ragdollreaction

namespace game::reaction {

namespace [[gnu::visibility("hidden")]] HitReactionConditionParamObjectKeys {
inline constexpr char kDamageFlags[] = "DamageFlags";
inline constexpr char kDamageTypes[] = "DamageTypes";
inline constexpr char kDamageAttrs[] = "DamageAttrs";
inline constexpr char kDamageElements[] = "DamageElements";
inline constexpr char kBadCondition[] = "BadCondition";
inline constexpr char kSourceAffiliation[] = "SourceAffiliation";
inline constexpr char kTargetAffiliation[] = "TargetAffiliation";
}  // namespace HitReactionConditionParamObjectKeys

pp::VisitResult HitReactionConditionParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = HitReactionConditionParamObjectMembers;
    namespace keys = HitReactionConditionParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HitReactionConditionParam, true>(*this, visitor, keys::kDamageFlags,
            &Self::mDamageFlags, &Self::mOverrideFlags, 8))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HitReactionConditionParam, false>(*this, visitor, keys::kDamageTypes,
            &Self::mDamageTypes, &Self::mOverrideFlags, 10))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HitReactionConditionParam, false>(*this, visitor, keys::kDamageAttrs,
            &Self::mDamageAttrs, &Self::mOverrideFlags, 12))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HitReactionConditionParam, false>(*this, visitor, keys::kDamageElements,
            &Self::mDamageElements, &Self::mOverrideFlags, 14))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HitReactionConditionParam, false>(*this, visitor, keys::kBadCondition,
            &Self::mBadCondition, &Self::mOverrideFlags, 16))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HitReactionConditionParam, false>(*this, visitor, keys::kSourceAffiliation,
            &Self::mSourceAffiliation, &Self::mOverrideFlags, 18))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<HitReactionConditionParam, false>(*this, visitor, keys::kTargetAffiliation,
            &Self::mTargetAffiliation, &Self::mOverrideFlags, 20))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::reaction

namespace game::scene {

namespace [[gnu::visibility("hidden")]] ResidentActorMgrParamObjectKeys {
inline constexpr char kCommon[] = "Common";
inline constexpr char kChild[] = "Child";
inline constexpr char kAdult[] = "Adult";
}  // namespace ResidentActorMgrParamObjectKeys

pp::VisitResult ResidentActorMgrParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ResidentActorMgrParamObjectMembers;
    namespace keys = ResidentActorMgrParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ResidentActorMgrParam, true>(*this, visitor, keys::kCommon,
            &Self::mCommon, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ResidentActorMgrParam, false>(*this, visitor, keys::kChild,
            &Self::mChild, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ResidentActorMgrParam, false>(*this, visitor, keys::kAdult,
            &Self::mAdult, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene

namespace game::sensorhit {

namespace [[gnu::visibility("hidden")]] ExcludeListElementObjectKeys {
inline constexpr char kExternalDamageTypes[] = "ExternalDamageTypes";
inline constexpr char kExternalDamageAttributes[] = "ExternalDamageAttributes";
inline constexpr char kExternalDamageElements[] = "ExternalDamageElements";
inline constexpr char kAttackIdentifier[] = "AttackIdentifier";
inline constexpr char kAttackIdentifierHash[] = "AttackIdentifierHash";
}  // namespace ExcludeListElementObjectKeys

pp::VisitResult ExcludeListElementObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ExcludeListElementObjectMembers;
    namespace keys = ExcludeListElementObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ExcludeListElement, true>(*this, visitor, keys::kExternalDamageTypes,
            &Self::mExternalDamageTypes, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ExcludeListElement, false>(*this, visitor, keys::kExternalDamageAttributes,
            &Self::mExternalDamageAttributes, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ExcludeListElement, false>(*this, visitor, keys::kExternalDamageElements,
            &Self::mExternalDamageElements, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ExcludeListElement, false>(*this, visitor, keys::kAttackIdentifier,
            &Self::mAttackIdentifier, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ExcludeListElement, false>(*this, visitor, keys::kAttackIdentifierHash,
            &Self::mAttackIdentifierHash, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sensorhit

namespace game::shop {

namespace [[gnu::visibility("hidden")]] GoodsParamObjectKeys {
inline constexpr char kConditionalPriceOffsetList[] = "ConditionalPriceOffsetList";
inline constexpr char kRelease[] = "Release";
}  // namespace GoodsParamObjectKeys

pp::VisitResult GoodsParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = GoodsParamObjectMembers;
    namespace keys = GoodsParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<GoodsParam, true>(*this, visitor, keys::kConditionalPriceOffsetList,
            &Self::mConditionalPriceOffsetList, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<GoodsParam, false>(*this, visitor, keys::kRelease,
            &Self::mRelease, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::shop

namespace game::sweepout {

namespace [[gnu::visibility("hidden")]] SweepOutParamElementObjectKeys {
inline constexpr char kSweepOutCheckTypes[] = "SweepOutCheckTypes";
inline constexpr char kNoHitRigidBodys[] = "NoHitRigidBodys";
inline constexpr char kRigidBodyForSweepOutCheck[] = "RigidBodyForSweepOutCheck";
inline constexpr char kReentryDefenceLayers[] = "ReentryDefenceLayers";
}  // namespace SweepOutParamElementObjectKeys

pp::VisitResult SweepOutParamElementObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = SweepOutParamElementObjectMembers;
    namespace keys = SweepOutParamElementObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SweepOutParamElement, true>(*this, visitor, keys::kSweepOutCheckTypes,
            &Self::mSweepOutCheckTypes, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SweepOutParamElement, false>(*this, visitor, keys::kNoHitRigidBodys,
            &Self::mNoHitRigidBodys, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SweepOutParamElement, false>(*this, visitor, keys::kRigidBodyForSweepOutCheck,
            &Self::mRigidBodyForSweepOutCheck, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<SweepOutParamElement, false>(*this, visitor, keys::kReentryDefenceLayers,
            &Self::mReentryDefenceLayers, &Self::mOverrideFlags, 13))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout

namespace game::ui {

namespace [[gnu::visibility("hidden")]] AmiiboSettingObjectKeys {
inline constexpr char kAmiiboDropActorSettingSet[] = "AmiiboDropActorSettingSet";
inline constexpr char kDefaultDropActorInfo[] = "DefaultDropActorInfo";
}  // namespace AmiiboSettingObjectKeys

pp::VisitResult AmiiboSettingObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = AmiiboSettingObjectMembers;
    namespace keys = AmiiboSettingObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AmiiboSetting, true>(*this, visitor, keys::kAmiiboDropActorSettingSet,
            &Self::mAmiiboDropActorSettingSet, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<AmiiboSetting, false>(*this, visitor, keys::kDefaultDropActorInfo,
            &Self::mDefaultDropActorInfo, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ChallengeMenuParamObjectKeys {
inline constexpr char kUseNextActionContentStep[] = "UseNextActionContentStep";
inline constexpr char kNextActionContent[] = "NextActionContent";
}  // namespace ChallengeMenuParamObjectKeys

pp::VisitResult ChallengeMenuParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ChallengeMenuParamObjectMembers;
    namespace keys = ChallengeMenuParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ChallengeMenuParam, true>(*this, visitor, keys::kUseNextActionContentStep,
            &Self::mUseNextActionContentStep, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ChallengeMenuParam, false>(*this, visitor, keys::kNextActionContent,
            &Self::mNextActionContent, &Self::mOverrideFlags, 7))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] EnemyMuseumTableObjectKeys {
inline constexpr char kStatusArray[] = "StatusArray";
inline constexpr char kContinuousChildStatus[] = "ContinuousChildStatus";
inline constexpr char kContinuousAdultStatus[] = "ContinuousAdultStatus";
inline constexpr char kContinuousChildStatusMQ[] = "ContinuousChildStatusMQ";
inline constexpr char kContinuousAdultStatusMQ[] = "ContinuousAdultStatusMQ";
}  // namespace EnemyMuseumTableObjectKeys

pp::VisitResult EnemyMuseumTableObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = EnemyMuseumTableObjectMembers;
    namespace keys = EnemyMuseumTableObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EnemyMuseumTable, true>(*this, visitor, keys::kStatusArray,
            &Self::mStatusArray, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EnemyMuseumTable, false>(*this, visitor, keys::kContinuousChildStatus,
            &Self::mContinuousChildStatus, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EnemyMuseumTable, false>(*this, visitor, keys::kContinuousAdultStatus,
            &Self::mContinuousAdultStatus, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EnemyMuseumTable, false>(*this, visitor, keys::kContinuousChildStatusMQ,
            &Self::mContinuousChildStatusMQ, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<EnemyMuseumTable, false>(*this, visitor, keys::kContinuousAdultStatusMQ,
            &Self::mContinuousAdultStatusMQ, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] PouchTableObjectKeys {
inline constexpr char kItemArray[] = "ItemArray";
inline constexpr char kEquipmentArray[] = "EquipmentArray";
inline constexpr char kOcarinaArray[] = "OcarinaArray";
inline constexpr char kCollectArray[] = "CollectArray";
inline constexpr char kMedalArray[] = "MedalArray";
inline constexpr char kStoneArray[] = "StoneArray";
inline constexpr char kImportantDoF[] = "ImportantDoF";
inline constexpr char kNoDisplayArray[] = "NoDisplayArray";
}  // namespace PouchTableObjectKeys

pp::VisitResult PouchTableObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = PouchTableObjectMembers;
    namespace keys = PouchTableObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PouchTable, true>(*this, visitor, keys::kItemArray,
            &Self::mItemArray, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PouchTable, false>(*this, visitor, keys::kEquipmentArray,
            &Self::mEquipmentArray, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PouchTable, false>(*this, visitor, keys::kOcarinaArray,
            &Self::mOcarinaArray, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PouchTable, false>(*this, visitor, keys::kCollectArray,
            &Self::mCollectArray, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PouchTable, false>(*this, visitor, keys::kMedalArray,
            &Self::mMedalArray, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PouchTable, false>(*this, visitor, keys::kStoneArray,
            &Self::mStoneArray, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PouchTable, false>(*this, visitor, keys::kImportantDoF,
            &Self::mImportantDoF, &Self::mOverrideFlags, 12))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<PouchTable, false>(*this, visitor, keys::kNoDisplayArray,
            &Self::mNoDisplayArray, &Self::mOverrideFlags, 16))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ScreenCaptureSettingTableObjectKeys {
inline constexpr char kSettingTable[] = "SettingTable";
inline constexpr char kBoostOnlyTable[] = "BoostOnlyTable";
}  // namespace ScreenCaptureSettingTableObjectKeys

pp::VisitResult ScreenCaptureSettingTableObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ScreenCaptureSettingTableObjectMembers;
    namespace keys = ScreenCaptureSettingTableObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ScreenCaptureSettingTable, true>(*this, visitor, keys::kSettingTable,
            &Self::mSettingTable, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ScreenCaptureSettingTable, false>(*this, visitor, keys::kBoostOnlyTable,
            &Self::mBoostOnlyTable, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
