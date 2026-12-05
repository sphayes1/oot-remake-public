#include "engine/event/EventPlayEnvSetting.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::event::EventPlayEnvSetting> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) EventPlayEnvSettingDefaults {
extern const bool IsAutoFade;
extern const bool IsFadeInWhenFinish;
extern const bool IsDisablePreLoad;
extern const bool IsUseTransAnimation;
extern const bool IsDisableAnmDriven;
extern const bool IsDisableIK;
extern const bool IsHideSameNameAsEventMember;
extern const bool IsEffectEventMode;
extern const bool IsDisableAutoDim;
extern const bool IsWaitStableAroundOnRestore;
extern const float NeedWaitStableTraverseJumpDis;
extern const bool IsFixedTerrainCalcCenter;
extern const bool IsBeforehandLoadTerrain;
extern const bool IsUseTerrainCalcCenterInForest;
extern const bool IsResidentToDynamicCreatActor;
extern const bool IsUseDebugHeap;
}  // namespace EventPlayEnvSettingDefaults

pp::VisitResult EventPlayEnvSetting::registerFields(pp::ParamVisitor& visitor) {
    using Self = EventPlayEnvSetting;
    namespace keys = EventPlayEnvSettingKeys;
    namespace defaults = EventPlayEnvSettingDefaults;

    if (pp::visitRegisteredField<Self, true>(
            visitor, this, keys::IsAutoFade, mIsAutoFade,
            &Self::mIsAutoFadeOverride, 0, defaults::IsAutoFade)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsFadeInWhenFinish, mIsFadeInWhenFinish,
            &Self::mIsFadeInWhenFinishOverride, 1, defaults::IsFadeInWhenFinish)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsDisablePreLoad, mIsDisablePreLoad,
            &Self::mIsDisablePreLoadOverride, 2, defaults::IsDisablePreLoad)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsUseTransAnimation, mIsUseTransAnimation,
            &Self::mIsUseTransAnimationOverride, 3, defaults::IsUseTransAnimation)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsDisableAnmDriven, mIsDisableAnmDriven,
            &Self::mIsDisableAnmDrivenOverride, 4, defaults::IsDisableAnmDriven)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsDisableIK, mIsDisableIK,
            &Self::mIsDisableIKOverride, 5, defaults::IsDisableIK)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsHideSameNameAsEventMember, mIsHideSameNameAsEventMember,
            &Self::mIsHideSameNameAsEventMemberOverride, 6, defaults::IsHideSameNameAsEventMember)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsEffectEventMode, mIsEffectEventMode,
            &Self::mIsEffectEventModeOverride, 7, defaults::IsEffectEventMode)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsDisableAutoDim, mIsDisableAutoDim,
            &Self::mIsDisableAutoDimOverride, 8, defaults::IsDisableAutoDim)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsWaitStableAroundOnRestore, mIsWaitStableAroundOnRestore,
            &Self::mIsWaitStableAroundOnRestoreOverride, 9, defaults::IsWaitStableAroundOnRestore)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::NeedWaitStableTraverseJumpDis, mNeedWaitStableTraverseJumpDis,
            &Self::mNeedWaitStableTraverseJumpDisOverride, 10, defaults::NeedWaitStableTraverseJumpDis)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsFixedTerrainCalcCenter, mIsFixedTerrainCalcCenter,
            &Self::mIsFixedTerrainCalcCenterOverride, 11, defaults::IsFixedTerrainCalcCenter)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsBeforehandLoadTerrain, mIsBeforehandLoadTerrain,
            &Self::mIsBeforehandLoadTerrainOverride, 12, defaults::IsBeforehandLoadTerrain)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsUseTerrainCalcCenterInForest, mIsUseTerrainCalcCenterInForest,
            &Self::mIsUseTerrainCalcCenterInForestOverride, 13, defaults::IsUseTerrainCalcCenterInForest)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsResidentToDynamicCreatActor, mIsResidentToDynamicCreatActor,
            &Self::mIsResidentToDynamicCreatActorOverride, 14, defaults::IsResidentToDynamicCreatActor)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsUseDebugHeap, mIsUseDebugHeap,
            &Self::mIsUseDebugHeapOverride, 15, defaults::IsUseDebugHeap)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
