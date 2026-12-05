#include "game/param/engine/component/DestructionBehaviorParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<engine::component::DestructionBehaviorParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::component::DestructionBehaviorParamCullingTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) DestructionBehaviorParamKeys {
inline constexpr char IsInfiniteLifetime[] = "IsInfiniteLifetime";
inline constexpr char DisplayTime[] = "DisplayTime";
inline constexpr char IsStartFadeWhenStable[] = "IsStartFadeWhenStable";
inline constexpr char DisplayTimeAfterStable[] = "DisplayTimeAfterStable";
inline constexpr char RadialSpeed[] = "RadialSpeed";
inline constexpr char DirectionalSpeed[] = "DirectionalSpeed";
inline constexpr char IsInternalDamage[] = "IsInternalDamage";
inline constexpr char TargetDirection[] = "TargetDirection";
inline constexpr char TargetDirectionVelocity[] = "TargetDirectionVelocity";
inline constexpr char IsTargetDirectionWorld[] = "IsTargetDirectionWorld";
inline constexpr char MaxAngularSpeed[] = "MaxAngularSpeed";
inline constexpr char FractureVelocityTransferFactor[] = "FractureVelocityTransferFactor";
inline constexpr char CreateUnitFractureRatio[] = "CreateUnitFractureRatio";
inline constexpr char IsSetAnchorBottom[] = "IsSetAnchorBottom";
inline constexpr char IsEnableExperimentalFeature[] = "IsEnableExperimentalFeature";
inline constexpr char IsEnableDisconnectPartially[] = "IsEnableDisconnectPartially";
inline constexpr char IsEnableDrawDepthShadow[] = "IsEnableDrawDepthShadow";
inline constexpr char FadeTime[] = "FadeTime";
inline constexpr char IsAlphaFade[] = "IsAlphaFade";
inline constexpr char IsDescend[] = "IsDescend";
inline constexpr char DescendDistance[] = "DescendDistance";
inline constexpr char IsDisableDrawShadowDuringFade[] = "IsDisableDrawShadowDuringFade";
inline constexpr char ShadowFadeTime[] = "ShadowFadeTime";
inline constexpr char PhysicsBehaviorSetting[] = "PhysicsBehaviorSetting";
inline constexpr char CullingType[] = "CullingType";
inline constexpr char RigidbodySpawnScale[] = "RigidbodySpawnScale";
inline constexpr char Durability[] = "Durability";
inline constexpr char IsModelXluFromTheBeginning[] = "IsModelXluFromTheBeginning";
}  // namespace DestructionBehaviorParamKeys

namespace __attribute__((visibility("hidden"))) DestructionBehaviorParamDefaults {
extern const bool IsInfiniteLifetime;  // retail default: false (@ 0x83f9099c)
extern const float DisplayTime;  // retail default: 10.0f (@ 0x83f909a0)
extern const bool IsStartFadeWhenStable;  // retail default: false (@ 0x83f909a4)
extern const float DisplayTimeAfterStable;  // retail default: 0.0f (@ 0x83f909a8)
extern const float RadialSpeed;  // retail default: 2.0f (@ 0x83f909ac)
extern const float DirectionalSpeed;  // retail default: 1.0f (@ 0x83f909b0)
extern const bool IsInternalDamage;  // retail default: false (@ 0x83f909b4)
extern const sead::Vector3f TargetDirection;
extern const float TargetDirectionVelocity;  // retail default: 7.0f (@ 0x83f909c4)
extern const bool IsTargetDirectionWorld;  // retail default: false (@ 0x83f909c8)
extern const float MaxAngularSpeed;  // retail default: 50.0f (@ 0x83f909cc)
extern const float FractureVelocityTransferFactor;  // retail default: 1.0f (@ 0x83f909d0)
extern const float CreateUnitFractureRatio;  // retail default: 1.0f (@ 0x83f909d4)
extern const bool IsSetAnchorBottom;  // retail default: false (@ 0x83f909d8)
extern const bool IsEnableExperimentalFeature;  // retail default: false (@ 0x83f909d9)
extern const bool IsEnableDisconnectPartially;  // retail default: false (@ 0x83f909da)
extern const bool IsEnableDrawDepthShadow;  // retail default: true (@ 0x83f909db)
extern const float FadeTime;  // retail default: 2.0f (@ 0x83f909dc)
extern const bool IsAlphaFade;  // retail default: true (@ 0x83f909e0)
extern const bool IsDescend;  // retail default: false (@ 0x83f909e1)
extern const float DescendDistance;  // retail default: 0.5f (@ 0x83f909e4)
extern const bool IsDisableDrawShadowDuringFade;  // retail default: false (@ 0x83f909e8)
extern const float ShadowFadeTime;  // retail default: 0.0f (@ 0x83f909ec)
extern const sead::SafeString PhysicsBehaviorSetting;
extern const DestructionBehaviorParamCullingTypeValue CullingType;
extern const sead::Vector3f RigidbodySpawnScale;
extern const int Durability;  // retail default: 1 (@ 0x83f90a00)
extern const bool IsModelXluFromTheBeginning;  // retail default: false (@ 0x83f90a04)
}  // namespace DestructionBehaviorParamDefaults

pp::VisitResult DestructionBehaviorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DestructionBehaviorParamKeys::Key, m##Key, &DestructionBehaviorParam::m##Key##Override, \
                             Index, DestructionBehaviorParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DestructionBehaviorParam, IsInfiniteLifetime, 0);
    VISIT_FIELD(DestructionBehaviorParam, DisplayTime, 1);
    VISIT_FIELD(DestructionBehaviorParam, IsStartFadeWhenStable, 2);
    VISIT_FIELD(DestructionBehaviorParam, DisplayTimeAfterStable, 3);
    VISIT_FIELD(DestructionBehaviorParam, RadialSpeed, 4);
    VISIT_FIELD(DestructionBehaviorParam, DirectionalSpeed, 5);
    VISIT_FIELD(DestructionBehaviorParam, IsInternalDamage, 6);
    VISIT_FIELD(DestructionBehaviorParam, TargetDirection, 7);
    VISIT_FIELD(DestructionBehaviorParam, TargetDirectionVelocity, 8);
    VISIT_FIELD(DestructionBehaviorParam, IsTargetDirectionWorld, 9);
    VISIT_FIELD(DestructionBehaviorParam, MaxAngularSpeed, 10);
    VISIT_FIELD(DestructionBehaviorParam, FractureVelocityTransferFactor, 11);
    VISIT_FIELD(DestructionBehaviorParam, CreateUnitFractureRatio, 12);
    VISIT_FIELD(DestructionBehaviorParam, IsSetAnchorBottom, 13);
    VISIT_FIELD(DestructionBehaviorParam, IsEnableExperimentalFeature, 14);
    VISIT_FIELD(DestructionBehaviorParam, IsEnableDisconnectPartially, 15);
    VISIT_FIELD(DestructionBehaviorParam, IsEnableDrawDepthShadow, 16);
    VISIT_FIELD(DestructionBehaviorParam, FadeTime, 17);
    VISIT_FIELD(DestructionBehaviorParam, IsAlphaFade, 18);
    VISIT_FIELD(DestructionBehaviorParam, IsDescend, 19);
    VISIT_FIELD(DestructionBehaviorParam, DescendDistance, 20);
    VISIT_FIELD(DestructionBehaviorParam, IsDisableDrawShadowDuringFade, 21);
    VISIT_FIELD(DestructionBehaviorParam, ShadowFadeTime, 22);
    VISIT_FIELD(DestructionBehaviorParam, PhysicsBehaviorSetting, 23);
    VISIT_FIELD(DestructionBehaviorParam, CullingType, 24);
    VISIT_FIELD(DestructionBehaviorParam, RigidbodySpawnScale, 25);
    VISIT_FIELD(DestructionBehaviorParam, Durability, 26);
    VISIT_FIELD(DestructionBehaviorParam, IsModelXluFromTheBeginning, 27);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
