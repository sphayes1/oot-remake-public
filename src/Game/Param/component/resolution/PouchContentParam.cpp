#include "game/param/component/PouchContentParam.h"

namespace pp {
extern template class TypedParam<game::component::PouchContentParamTabCategoryValue>;
extern template class TypedParam<game::component::PouchContentParamCategoryValue>;
extern template class TypedParam<game::component::PouchContentParamSpecialDealValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
extern template class TypedParam<game::component::PouchContentParamActionGuideTypeValue>;
extern template class TypedParam<game::component::PouchContentParamGetTypeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PouchContentParamKeys {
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

pp::VisitResult PouchContentParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PouchContentParamKeys::TabCategory, getTabCategory()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::Category, getCategory()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::SpecialDeal, getSpecialDeal()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::IsBundle, getIsBundle()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::BundleActor, getBundleActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::BundleActorNum, getBundleActorNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::BundleIsUseUniqueName, getBundleIsUseUniqueName()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::EnableStock, getEnableStock()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::FixedMaxNum, getFixedMaxNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::IsAbleToGetBagIfGet, getIsAbleToGetBagIfGet()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::SmallBagActor, getSmallBagActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::MaxNumGameData, getMaxNumGameData()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::IsNotOpenStockNumDisplay, getIsNotOpenStockNumDisplay()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::IsEnableGetEvent, getIsEnableGetEvent()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::PlayGetEventManyTimes, getPlayGetEventManyTimes()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::IsAutoSaveAfterPlayGet, getIsAutoSaveAfterPlayGet()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::DefaultAutoGet, getDefaultAutoGet()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::IsPlayGetEventPouchMax, getIsPlayGetEventPouchMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::IsOpenActionGuide, getIsOpenActionGuide()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::ActionGuideType, getActionGuideType()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::ActionGuideEvent, getActionGuideEvent()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::IsCountCheckOnFirstGet, getIsCountCheckOnFirstGet()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::BundleActorNumGameData, getBundleActorNumGameData()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::PouchActor, getPouchActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::ConnectionActor, getConnectionActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::IsNeedThirdGetCaption, getIsNeedThirdGetCaption()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::IsNeedFourthGetCaption, getIsNeedFourthGetCaption()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::GetType, getGetType()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::GetDemoOffsetPos, getGetDemoOffsetPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::IsPickedUpEmitXlinkKey, getIsPickedUpEmitXlinkKey()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchContentParamKeys::PickedUpEmitXlinkKey, getPickedUpEmitXlinkKey()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
