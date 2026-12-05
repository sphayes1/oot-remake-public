#include "engine/event/EventPlayEnvSettingValues.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) EventPlayEnvSettingKeys {
inline constexpr char IsAutoFade[] = "IsAutoFade";
inline constexpr char IsFadeInWhenFinish[] = "IsFadeInWhenFinish";
inline constexpr char IsDisablePreLoad[] = "IsDisablePreLoad";
inline constexpr char IsUseTransAnimation[] = "IsUseTransAnimation";
inline constexpr char IsDisableAnmDriven[] = "IsDisableAnmDriven";
inline constexpr char IsDisableIK[] = "IsDisableIK";
inline constexpr char IsHideSameNameAsEventMember[] = "IsHideSameNameAsEventMember";
inline constexpr char IsEffectEventMode[] = "IsEffectEventMode";
inline constexpr char IsDisableAutoDim[] = "IsDisableAutoDim";
inline constexpr char IsWaitStableAroundOnRestore[] = "IsWaitStableAroundOnRestore";
inline constexpr char NeedWaitStableTraverseJumpDis[] = "NeedWaitStableTraverseJumpDis";
inline constexpr char IsFixedTerrainCalcCenter[] = "IsFixedTerrainCalcCenter";
inline constexpr char IsBeforehandLoadTerrain[] = "IsBeforehandLoadTerrain";
inline constexpr char IsUseTerrainCalcCenterInForest[] = "IsUseTerrainCalcCenterInForest";
inline constexpr char IsResidentToDynamicCreatActor[] = "IsResidentToDynamicCreatActor";
inline constexpr char IsUseDebugHeap[] = "IsUseDebugHeap";
}  // namespace EventPlayEnvSettingKeys

pp::VisitResult EventPlayEnvSettingValues::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = EventPlayEnvSettingKeys;

    if (visitor.field(keys::IsAutoFade, getIsAutoFade())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsFadeInWhenFinish, getIsFadeInWhenFinish()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsDisablePreLoad, getIsDisablePreLoad()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsUseTransAnimation, getIsUseTransAnimation()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsDisableAnmDriven, getIsDisableAnmDriven()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsDisableIK, getIsDisableIK()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsHideSameNameAsEventMember, getIsHideSameNameAsEventMember()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsEffectEventMode, getIsEffectEventMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsDisableAutoDim, getIsDisableAutoDim()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsWaitStableAroundOnRestore, getIsWaitStableAroundOnRestore()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NeedWaitStableTraverseJumpDis, getNeedWaitStableTraverseJumpDis()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsFixedTerrainCalcCenter, getIsFixedTerrainCalcCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsBeforehandLoadTerrain, getIsBeforehandLoadTerrain()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsUseTerrainCalcCenterInForest, getIsUseTerrainCalcCenterInForest()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsResidentToDynamicCreatActor, getIsResidentToDynamicCreatActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsUseDebugHeap, getIsUseDebugHeap()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
