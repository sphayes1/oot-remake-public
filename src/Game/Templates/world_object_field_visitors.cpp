#include "game/param/gameWorldObjectVisitors.h"

namespace game::aischedule {
class EventEntryBase;
}  // namespace game::aischedule

namespace pp {

template <> struct ParamParent<game::MapCaptureLightParamData> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::aischedule::OnActorGathering> { using Type = game::aischedule::EventEntryBase; };
template <> struct ParamParent<game::capture::CaptureInfo> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::drop::DropSubTable> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::npc::SecurityGuardCustomLOSBasePackageParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::npc::SecurityGuardCustomLOSSpecialPackageParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::reaction::HitReactionDataSet> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::scene::ResidentActor> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::ui::ActionGuideTutorialSet> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::ui::EnemyMuseumEnemyParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::ui::EnemyMuseumStatusParam> { using Type = pp::TypedParamBase; };

extern template struct ParamTypeSlot<game::MapCaptureLightParamData>;
extern template struct ParamTypeSlot<game::aischedule::OnActorGathering>;
extern template struct ParamTypeSlot<game::capture::CaptureInfo>;
extern template struct ParamTypeSlot<game::drop::DropSubTable>;
extern template struct ParamTypeSlot<game::npc::SecurityGuardCustomLOSBasePackageParam>;
extern template struct ParamTypeSlot<game::npc::SecurityGuardCustomLOSSpecialPackageParam>;
extern template struct ParamTypeSlot<game::reaction::HitReactionDataSet>;
extern template struct ParamTypeSlot<game::scene::ResidentActor>;
extern template struct ParamTypeSlot<game::ui::ActionGuideTutorialSet>;
extern template struct ParamTypeSlot<game::ui::EnemyMuseumEnemyParam>;
extern template struct ParamTypeSlot<game::ui::EnemyMuseumStatusParam>;
extern template class ParamClassInfo<game::aischedule::EventEntryBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace game {

namespace [[gnu::visibility("hidden")]] MapCaptureLightParamDataKeys {
inline constexpr char kGameDataBoolParam[] = "GameDataBoolParam";
inline constexpr char kLighting[] = "Lighting";
}  // namespace MapCaptureLightParamDataKeys

pp::VisitResult MapCaptureLightParamData::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = MapCaptureLightParamData;
    namespace keys = MapCaptureLightParamDataKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kGameDataBoolParam,
            &Self::mGameDataBoolParam, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kLighting,
            &Self::mLighting, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game

namespace game::aischedule {

namespace [[gnu::visibility("hidden")]] OnActorGatheringKeys {
inline constexpr char kTargetActor[] = "TargetActor";
inline constexpr char kTargetAction[] = "TargetAction";
}  // namespace OnActorGatheringKeys

pp::VisitResult OnActorGathering::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = OnActorGathering;
    namespace keys = OnActorGatheringKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kTargetActor,
            &Self::mTargetActor, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kTargetAction,
            &Self::mTargetAction, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule

namespace game::capture {

namespace [[gnu::visibility("hidden")]] CaptureInfoKeys {
inline constexpr char kActorInfo[] = "ActorInfo";
inline constexpr char kCameraInfo[] = "CameraInfo";
inline constexpr char kSettingInfo[] = "SettingInfo";
}  // namespace CaptureInfoKeys

pp::VisitResult CaptureInfo::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = CaptureInfo;
    namespace keys = CaptureInfoKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kActorInfo,
            pp::resolveObject(*this, &Self::mParent, &Self::mActorInfo, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kCameraInfo,
            pp::resolveObject(*this, &Self::mParent, &Self::mCameraInfo, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kSettingInfo,
            pp::resolveObject(*this, &Self::mParent, &Self::mSettingInfo, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult CaptureInfo::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = CaptureInfo;
    namespace keys = CaptureInfoKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kActorInfo,
            &Self::mActorInfo, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCameraInfo,
            &Self::mCameraInfo, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSettingInfo,
            &Self::mSettingInfo, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::capture

namespace game::drop {

namespace [[gnu::visibility("hidden")]] DropLotteryMasterDataKeys {
inline constexpr char kDepletedInfoData1[] = "DepletedInfoData1";
inline constexpr char kDepletedInfoData2[] = "DepletedInfoData2";
inline constexpr char kReplaceSetting[] = "ReplaceSetting";
inline constexpr char kDropUnlockCondition[] = "DropUnlockCondition";
inline constexpr char kBottleContentsAndCoefficients[] = "BottleContentsAndCoefficients";
inline constexpr char kAreaUniqueRatio[] = "AreaUniqueRatio";
}  // namespace DropLotteryMasterDataKeys

pp::VisitResult DropLotteryMasterData::visitObjects(pp::ObjectVisitor& visitor) {
    namespace keys = DropLotteryMasterDataKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kDepletedInfoData1, getDepletedInfoData1())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kDepletedInfoData2, getDepletedInfoData2())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kReplaceSetting, getReplaceSetting())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kDropUnlockCondition, getDropUnlockCondition())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBottleContentsAndCoefficients, getBottleContentsAndCoefficients())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kAreaUniqueRatio, getAreaUniqueRatio())))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] DropSubTableKeys {
inline constexpr char kItems[] = "Items";
inline constexpr char kItemsMaxFirstCandidate[] = "Items_Max_FirstCandidate";
inline constexpr char kItemsMaxSecondCandidate[] = "Items_Max_SecondCandidate";
inline constexpr char kItemsMaxThirdCandidate[] = "Items_Max_ThirdCandidate";
}  // namespace DropSubTableKeys

pp::VisitResult DropSubTable::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = DropSubTable;
    namespace keys = DropSubTableKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kItems,
            &Self::mItems, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kItemsMaxFirstCandidate,
            &Self::mItemsMaxFirstCandidate, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kItemsMaxSecondCandidate,
            &Self::mItemsMaxSecondCandidate, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kItemsMaxThirdCandidate,
            &Self::mItemsMaxThirdCandidate, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop

namespace game::npc {

namespace [[gnu::visibility("hidden")]] SecurityGuardCustomLOSBasePackageParamKeys {
inline constexpr char kFind[] = "Find";
inline constexpr char kAlert[] = "Alert";
}  // namespace SecurityGuardCustomLOSBasePackageParamKeys

pp::VisitResult SecurityGuardCustomLOSBasePackageParam::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = SecurityGuardCustomLOSBasePackageParam;
    namespace keys = SecurityGuardCustomLOSBasePackageParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kFind,
            &Self::mFind, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kAlert,
            &Self::mAlert, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] SecurityGuardCustomLOSSpecialPackageParamKeys {
inline constexpr char kLight[] = "Light";
inline constexpr char kDark[] = "Dark";
inline constexpr char kPlayerRidingHorse[] = "PlayerRidingHorse";
}  // namespace SecurityGuardCustomLOSSpecialPackageParamKeys

pp::VisitResult SecurityGuardCustomLOSSpecialPackageParam::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = SecurityGuardCustomLOSSpecialPackageParam;
    namespace keys = SecurityGuardCustomLOSSpecialPackageParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kLight,
            pp::resolveObject(*this, &Self::mParent, &Self::mLight, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kDark,
            pp::resolveObject(*this, &Self::mParent, &Self::mDark, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kPlayerRidingHorse,
            pp::resolveObject(*this, &Self::mParent, &Self::mPlayerRidingHorse, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult SecurityGuardCustomLOSSpecialPackageParam::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = SecurityGuardCustomLOSSpecialPackageParam;
    namespace keys = SecurityGuardCustomLOSSpecialPackageParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kLight,
            &Self::mLight, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kDark,
            &Self::mDark, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kPlayerRidingHorse,
            &Self::mPlayerRidingHorse, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc

namespace game::reaction {

namespace [[gnu::visibility("hidden")]] HitReactionDataSetKeys {
inline constexpr char kDefault[] = "Default";
inline constexpr char kData[] = "Data";
}  // namespace HitReactionDataSetKeys

pp::VisitResult HitReactionDataSet::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = HitReactionDataSet;
    namespace keys = HitReactionDataSetKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kDefault,
            &Self::mDefault, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kData,
            &Self::mData, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::reaction

namespace game::scene {

namespace [[gnu::visibility("hidden")]] ResidentActorKeys {
inline constexpr char kDependentActorParent[] = "DependentActorParent";
inline constexpr char kDependentActorChild[] = "DependentActorChild";
}  // namespace ResidentActorKeys

pp::VisitResult ResidentActor::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ResidentActor;
    namespace keys = ResidentActorKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kDependentActorParent,
            &Self::mDependentActorParent, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kDependentActorChild,
            &Self::mDependentActorChild, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene

namespace game::sensorhit {

namespace [[gnu::visibility("hidden")]] ExcludeListElementKeys {
inline constexpr char kExternalDamageTypes[] = "ExternalDamageTypes";
inline constexpr char kExternalDamageAttributes[] = "ExternalDamageAttributes";
inline constexpr char kExternalDamageElements[] = "ExternalDamageElements";
inline constexpr char kAttackIdentifier[] = "AttackIdentifier";
inline constexpr char kAttackIdentifierHash[] = "AttackIdentifierHash";
}  // namespace ExcludeListElementKeys

pp::VisitResult ExcludeListElement::visitObjects(pp::ObjectVisitor& visitor) {
    namespace keys = ExcludeListElementKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kExternalDamageTypes, getExternalDamageTypes())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kExternalDamageAttributes, getExternalDamageAttributes())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kExternalDamageElements, getExternalDamageElements())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kAttackIdentifier, getAttackIdentifier())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kAttackIdentifierHash, getAttackIdentifierHash())))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sensorhit

namespace game::ui {

namespace [[gnu::visibility("hidden")]] ActionGuideTutorialSetKeys {
inline constexpr char kOperationButton[] = "OperationButton";
inline constexpr char kLegacyOperationButton[] = "LegacyOperationButton";
inline constexpr char kCloseButton[] = "CloseButton";
inline constexpr char kCloseButtonHold[] = "CloseButtonHold";
}  // namespace ActionGuideTutorialSetKeys

pp::VisitResult ActionGuideTutorialSet::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ActionGuideTutorialSet;
    namespace keys = ActionGuideTutorialSetKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kOperationButton,
            &Self::mOperationButton, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kLegacyOperationButton,
            &Self::mLegacyOperationButton, &Self::mOverrideFlags, 5)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCloseButton,
            &Self::mCloseButton, &Self::mOverrideFlags, 7)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCloseButtonHold,
            &Self::mCloseButtonHold, &Self::mOverrideFlags, 8)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] EnemyMuseumEnemyParamKeys {
inline constexpr char kNormal[] = "Normal";
inline constexpr char kMQ[] = "MQ";
}  // namespace EnemyMuseumEnemyParamKeys

pp::VisitResult EnemyMuseumEnemyParam::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = EnemyMuseumEnemyParam;
    namespace keys = EnemyMuseumEnemyParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kNormal,
            &Self::mNormal, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kMQ,
            &Self::mMQ, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] EnemyMuseumStatusParamKeys {
inline constexpr char kEquipmentArray[] = "EquipmentArray";
inline constexpr char kItemArray[] = "ItemArray";
}  // namespace EnemyMuseumStatusParamKeys

pp::VisitResult EnemyMuseumStatusParam::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = EnemyMuseumStatusParam;
    namespace keys = EnemyMuseumStatusParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kEquipmentArray,
            &Self::mEquipmentArray, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kItemArray,
            &Self::mItemArray, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
