#include "game/param/component/PouchContentParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::PouchContentParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::PouchContentParamActionGuideTypeValue>;
extern template class TypedParam<game::component::PouchContentParamCategoryValue>;
extern template class TypedParam<game::component::PouchContentParamGetTypeValue>;
extern template class TypedParam<game::component::PouchContentParamSpecialDealValue>;
extern template class TypedParam<game::component::PouchContentParamTabCategoryValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PouchContentParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char TabCategory[] = "TabCategory";
inline constexpr char Category[] = "Category";
inline constexpr char SpecialDeal[] = "SpecialDeal";
inline constexpr char IsBundle[] = "IsBundle";
inline constexpr char BundleActor[] = "BundleActor";
inline constexpr char BundleActorNum[] = "BundleActorNum";
inline constexpr char BundleIsUseUniqueName[] = "BundleIsUseUniqueName";
inline constexpr char EnableStock[] = "EnableStock";
inline constexpr char FixedMaxNum[] = "FixedMaxNum";
inline constexpr char IsAbleToGetBagIfGet[] = "IsAbleToGetBagIfGet";
inline constexpr char SmallBagActor[] = "SmallBagActor";
inline constexpr char MaxNumGameData[] = "MaxNumGameData";
inline constexpr char IsNotOpenStockNumDisplay[] = "IsNotOpenStockNumDisplay";
inline constexpr char IsEnableGetEvent[] = "IsEnableGetEvent";
inline constexpr char PlayGetEventManyTimes[] = "PlayGetEventManyTimes";
inline constexpr char IsAutoSaveAfterPlayGet[] = "IsAutoSaveAfterPlayGet";
inline constexpr char DefaultAutoGet[] = "DefaultAutoGet";
inline constexpr char IsPlayGetEventPouchMax[] = "IsPlayGetEventPouchMax";
inline constexpr char IsOpenActionGuide[] = "IsOpenActionGuide";
inline constexpr char ActionGuideType[] = "ActionGuideType";
inline constexpr char ActionGuideEvent[] = "ActionGuideEvent";
inline constexpr char IsCountCheckOnFirstGet[] = "IsCountCheckOnFirstGet";
inline constexpr char BundleActorNumGameData[] = "BundleActorNumGameData";
inline constexpr char PouchActor[] = "PouchActor";
inline constexpr char ConnectionActor[] = "ConnectionActor";
inline constexpr char IsNeedThirdGetCaption[] = "IsNeedThirdGetCaption";
inline constexpr char IsNeedFourthGetCaption[] = "IsNeedFourthGetCaption";
inline constexpr char GetType[] = "GetType";
inline constexpr char GetDemoOffsetPos[] = "GetDemoOffsetPos";
inline constexpr char IsPickedUpEmitXlinkKey[] = "IsPickedUpEmitXlinkKey";
inline constexpr char PickedUpEmitXlinkKey[] = "PickedUpEmitXlinkKey";
}  // namespace PouchContentParamKeys

namespace __attribute__((visibility("hidden"))) PouchContentParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const PouchContentParamTabCategoryValue TabCategory;
extern const PouchContentParamCategoryValue Category;
extern const PouchContentParamSpecialDealValue SpecialDeal;
extern const bool IsBundle;  // retail default: false (@ 0x83f16b28)
extern const sead::SafeString BundleActor;
extern const int BundleActorNum;  // retail default: 1 (@ 0x83f16b2c)
extern const bool BundleIsUseUniqueName;  // retail default: false (@ 0x83f16b30)
extern const bool EnableStock;  // retail default: false (@ 0x83f16b31)
extern const int FixedMaxNum;  // retail default: 0 (@ 0x83f16b34)
extern const bool IsAbleToGetBagIfGet;  // retail default: false (@ 0x83f16b38)
extern const sead::SafeString SmallBagActor;
extern const sead::SafeString MaxNumGameData;
extern const bool IsNotOpenStockNumDisplay;  // retail default: false (@ 0x83f16b39)
extern const bool IsEnableGetEvent;  // retail default: true (@ 0x83f16b3a)
extern const bool PlayGetEventManyTimes;  // retail default: false (@ 0x83f16b3b)
extern const bool IsAutoSaveAfterPlayGet;  // retail default: true (@ 0x83f16b3c)
extern const bool DefaultAutoGet;  // retail default: false (@ 0x83f16b3d)
extern const bool IsPlayGetEventPouchMax;  // retail default: false (@ 0x83f16b3e)
extern const bool IsOpenActionGuide;  // retail default: false (@ 0x83f16b3f)
extern const PouchContentParamActionGuideTypeValue ActionGuideType;
extern const sead::SafeString ActionGuideEvent;
extern const bool IsCountCheckOnFirstGet;  // retail default: true (@ 0x83f16b44)
extern const sead::SafeString BundleActorNumGameData;
extern const sead::SafeString PouchActor;
extern const sead::SafeString ConnectionActor;
extern const bool IsNeedThirdGetCaption;  // retail default: false (@ 0x83f16b45)
extern const bool IsNeedFourthGetCaption;  // retail default: false (@ 0x83f16b46)
extern const PouchContentParamGetTypeValue GetType;
extern const sead::Vector3f GetDemoOffsetPos;
extern const bool IsPickedUpEmitXlinkKey;  // retail default: false (@ 0x83f16b58)
extern const sead::SafeString PickedUpEmitXlinkKey;
}  // namespace PouchContentParamDefaults

pp::VisitResult PouchContentParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, PouchContentParamKeys::Key, m##Key, &PouchContentParam::m##Key##Override, \
                             Index, PouchContentParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(PouchContentParam, TabCategory, 0);
    VISIT_FIELD(PouchContentParam, Category, 1);
    VISIT_FIELD(PouchContentParam, SpecialDeal, 2);
    VISIT_FIELD(PouchContentParam, IsBundle, 3);
    VISIT_FIELD(PouchContentParam, BundleActor, 4);
    VISIT_FIELD(PouchContentParam, BundleActorNum, 5);
    VISIT_FIELD(PouchContentParam, BundleIsUseUniqueName, 6);
    VISIT_FIELD(PouchContentParam, EnableStock, 7);
    VISIT_FIELD(PouchContentParam, FixedMaxNum, 8);
    VISIT_FIELD(PouchContentParam, IsAbleToGetBagIfGet, 9);
    VISIT_FIELD(PouchContentParam, SmallBagActor, 10);
    VISIT_FIELD(PouchContentParam, MaxNumGameData, 11);
    VISIT_FIELD(PouchContentParam, IsNotOpenStockNumDisplay, 12);
    VISIT_FIELD(PouchContentParam, IsEnableGetEvent, 13);
    VISIT_FIELD(PouchContentParam, PlayGetEventManyTimes, 14);
    VISIT_FIELD(PouchContentParam, IsAutoSaveAfterPlayGet, 15);
    VISIT_FIELD(PouchContentParam, DefaultAutoGet, 16);
    VISIT_FIELD(PouchContentParam, IsPlayGetEventPouchMax, 17);
    VISIT_FIELD(PouchContentParam, IsOpenActionGuide, 18);
    VISIT_FIELD(PouchContentParam, ActionGuideType, 19);
    VISIT_FIELD(PouchContentParam, ActionGuideEvent, 20);
    VISIT_FIELD(PouchContentParam, IsCountCheckOnFirstGet, 21);
    VISIT_FIELD(PouchContentParam, BundleActorNumGameData, 22);
    VISIT_FIELD(PouchContentParam, PouchActor, 23);
    VISIT_FIELD(PouchContentParam, ConnectionActor, 24);
    VISIT_FIELD(PouchContentParam, IsNeedThirdGetCaption, 25);
    VISIT_FIELD(PouchContentParam, IsNeedFourthGetCaption, 26);
    VISIT_FIELD(PouchContentParam, GetType, 27);
    VISIT_FIELD(PouchContentParam, GetDemoOffsetPos, 28);
    VISIT_FIELD(PouchContentParam, IsPickedUpEmitXlinkKey, 29);
    VISIT_FIELD(PouchContentParam, PickedUpEmitXlinkKey, 30);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
