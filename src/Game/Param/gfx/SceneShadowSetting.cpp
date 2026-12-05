#include "game/param/gfx/SceneShadowSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::gfx::SceneShadowSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) SceneShadowSettingKeys {
inline constexpr char ShadowSoftnessRatio[] = "ShadowSoftnessRatio";
inline constexpr char IsEnableScreenSpaceShadow[] = "IsEnableScreenSpaceShadow";
inline constexpr char IsIncludeFarActorToShadow[] = "IsIncludeFarActorToShadow";
inline constexpr char IsEnableStaticDepthShadow[] = "IsEnableStaticDepthShadow";
inline constexpr char IsEnableFadeStaticDepthShadow[] = "IsEnableFadeStaticDepthShadow";
inline constexpr char IsEnableAutoCalcSDShadowAABB[] = "IsEnableAutoCalcSDShadowAABB";
inline constexpr char ManualStaticDepthShadowAABBMin[] = "ManualStaticDepthShadowAABBMin";
inline constexpr char ManualStaticDepthShadowAABBMax[] = "ManualStaticDepthShadowAABBMax";
inline constexpr char IsEnableStaticLocalDepthShadow[] = "IsEnableStaticLocalDepthShadow";
inline constexpr char IsDgnLocalDepthAoWithIntensity[] = "IsDgnLocalDepthAoWithIntensity";
inline constexpr char UseJitteringAndBlurAtLDS[] = "UseJitteringAndBlurAtLDS";
inline constexpr char CloudShadowFadeInStart[] = "CloudShadowFadeInStart";
inline constexpr char CloudShadowFadeInRange[] = "CloudShadowFadeInRange";
inline constexpr char IsOverwriteTerrainPolygonOffset[] = "IsOverwriteTerrainPolygonOffset";
inline constexpr char TerrainPolygonOffsetScale[] = "TerrainPolygonOffsetScale";
inline constexpr char TerrainPolygonOffsetOffset[] = "TerrainPolygonOffsetOffset";
inline constexpr char IsOverwritePolygonOffset[] = "IsOverwritePolygonOffset";
inline constexpr char PolygonOffsetScale[] = "PolygonOffsetScale";
inline constexpr char PolygonOffsetOffset[] = "PolygonOffsetOffset";
}  // namespace SceneShadowSettingKeys

namespace __attribute__((visibility("hidden"))) SceneShadowSettingDefaults {
extern const float ShadowSoftnessRatio;  // retail default: 0.0f (@ 0x83f282c4)
extern const bool IsEnableScreenSpaceShadow;  // retail default: false (@ 0x83f282c8)
extern const bool IsIncludeFarActorToShadow;  // retail default: false (@ 0x83f282c9)
extern const bool IsEnableStaticDepthShadow;  // retail default: false (@ 0x83f282ca)
extern const bool IsEnableFadeStaticDepthShadow;  // retail default: false (@ 0x83f282cb)
extern const bool IsEnableAutoCalcSDShadowAABB;  // retail default: false (@ 0x83f282cc)
extern const sead::Vector3f ManualStaticDepthShadowAABBMin;
extern const sead::Vector3f ManualStaticDepthShadowAABBMax;
extern const bool IsEnableStaticLocalDepthShadow;  // retail default: false (@ 0x83f282e8)
extern const bool IsDgnLocalDepthAoWithIntensity;  // retail default: false (@ 0x83f282e9)
extern const bool UseJitteringAndBlurAtLDS;  // retail default: false (@ 0x83f282ea)
extern const float CloudShadowFadeInStart;  // retail default: 0.0f (@ 0x83f282ec)
extern const float CloudShadowFadeInRange;  // retail default: 0.0f (@ 0x83f282f0)
extern const bool IsOverwriteTerrainPolygonOffset;  // retail default: false (@ 0x83f282f4)
extern const float TerrainPolygonOffsetScale;  // retail default: 10.0f (@ 0x83f282f8)
extern const float TerrainPolygonOffsetOffset;  // retail default: 100.0f (@ 0x83f282fc)
extern const bool IsOverwritePolygonOffset;  // retail default: false (@ 0x83f28300)
extern const float PolygonOffsetScale;  // retail default: 0.0f (@ 0x83f28304)
extern const float PolygonOffsetOffset;  // retail default: 0.0f (@ 0x83f28308)
}  // namespace SceneShadowSettingDefaults

pp::VisitResult SceneShadowSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, SceneShadowSettingKeys::Key, m##Key, &SceneShadowSetting::m##Key##Override, \
                             Index, SceneShadowSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SceneShadowSetting, ShadowSoftnessRatio, 0);
    VISIT_FIELD(SceneShadowSetting, IsEnableScreenSpaceShadow, 1);
    VISIT_FIELD(SceneShadowSetting, IsIncludeFarActorToShadow, 2);
    VISIT_FIELD(SceneShadowSetting, IsEnableStaticDepthShadow, 3);
    VISIT_FIELD(SceneShadowSetting, IsEnableFadeStaticDepthShadow, 4);
    VISIT_FIELD(SceneShadowSetting, IsEnableAutoCalcSDShadowAABB, 5);
    VISIT_FIELD(SceneShadowSetting, ManualStaticDepthShadowAABBMin, 6);
    VISIT_FIELD(SceneShadowSetting, ManualStaticDepthShadowAABBMax, 7);
    VISIT_FIELD(SceneShadowSetting, IsEnableStaticLocalDepthShadow, 8);
    VISIT_FIELD(SceneShadowSetting, IsDgnLocalDepthAoWithIntensity, 9);
    VISIT_FIELD(SceneShadowSetting, UseJitteringAndBlurAtLDS, 10);
    VISIT_FIELD(SceneShadowSetting, CloudShadowFadeInStart, 11);
    VISIT_FIELD(SceneShadowSetting, CloudShadowFadeInRange, 12);
    VISIT_FIELD(SceneShadowSetting, IsOverwriteTerrainPolygonOffset, 13);
    VISIT_FIELD(SceneShadowSetting, TerrainPolygonOffsetScale, 14);
    VISIT_FIELD(SceneShadowSetting, TerrainPolygonOffsetOffset, 15);
    VISIT_FIELD(SceneShadowSetting, IsOverwritePolygonOffset, 16);
    VISIT_FIELD(SceneShadowSetting, PolygonOffsetScale, 17);
    VISIT_FIELD(SceneShadowSetting, PolygonOffsetOffset, 18);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
