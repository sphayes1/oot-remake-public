#include "game/param/wm/PrequelPrCloud.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::wm::PrequelPrCloud> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) PrequelPrCloudKeys {
inline constexpr char AppearInGround[] = "AppearInGround";
inline constexpr char EnableLimitAltitude[] = "EnableLimitAltitude";
inline constexpr char LimitAltitude_Max[] = "LimitAltitude_Max";
inline constexpr char LimitAltitude_Min[] = "LimitAltitude_Min";
inline constexpr char BaseTextureNo[] = "BaseTextureNo";
inline constexpr char NoiseTextureNo[] = "NoiseTextureNo";
inline constexpr char BaseTextureNo_Blend[] = "BaseTextureNo_Blend";
inline constexpr char NoiseTextureNo_Blend[] = "NoiseTextureNo_Blend";
inline constexpr char BaseTexScale_IsUseBase[] = "BaseTexScale_IsUseBase";
inline constexpr char BaseTexScale[] = "BaseTexScale";
inline constexpr char BaseTexScaleMax[] = "BaseTexScaleMax";
inline constexpr char BaseTexScaleMin[] = "BaseTexScaleMin";
inline constexpr char BaseTexScaleSinSeedAdd[] = "BaseTexScaleSinSeedAdd";
inline constexpr char ScrollSpd[] = "ScrollSpd";
inline constexpr char NoiseAdd1[] = "NoiseAdd1";
inline constexpr char NoiseAdd2[] = "NoiseAdd2";
inline constexpr char NoiseAdd1_side[] = "NoiseAdd1_side";
inline constexpr char NoiseAdd2_side[] = "NoiseAdd2_side";
inline constexpr char WindVecAdd[] = "WindVecAdd";
inline constexpr char PosDensityChgRange[] = "PosDensityChgRange";
inline constexpr char PosDensityChgPower[] = "PosDensityChgPower";
inline constexpr char PosDensityChgSpeed[] = "PosDensityChgSpeed";
}  // namespace PrequelPrCloudKeys

namespace __attribute__((visibility("hidden"))) PrequelPrCloudDefaults {
extern const bool AppearInGround;  // retail default: true (@ 0x83f37b85)
extern const bool EnableLimitAltitude;  // retail default: false (@ 0x83f37b86)
extern const float LimitAltitude_Max;  // retail default: 950.0f (@ 0x83f37b88)
extern const float LimitAltitude_Min;  // retail default: 800.0f (@ 0x83f37b8c)
extern const int BaseTextureNo;  // retail default: 0 (@ 0x83f37b90)
extern const int NoiseTextureNo;  // retail default: 0 (@ 0x83f37b94)
extern const int BaseTextureNo_Blend;  // retail default: 0 (@ 0x83f37b98)
extern const int NoiseTextureNo_Blend;  // retail default: 0 (@ 0x83f37b9c)
extern const bool BaseTexScale_IsUseBase;  // retail default: false (@ 0x83f37ba0)
extern const float BaseTexScale;  // retail default: 0.0f (@ 0x83f37ba4)
extern const float BaseTexScaleMax;  // retail default: 0.0f (@ 0x83f37ba8)
extern const float BaseTexScaleMin;  // retail default: 0.0f (@ 0x83f37bac)
extern const float BaseTexScaleSinSeedAdd;  // retail default: 0.0f (@ 0x83f37bb0)
extern const float ScrollSpd;  // retail default: 0.0f (@ 0x83f37bb4)
extern const float NoiseAdd1;  // retail default: 0.0f (@ 0x83f37bb8)
extern const float NoiseAdd2;  // retail default: 0.0f (@ 0x83f37bbc)
extern const float NoiseAdd1_side;  // retail default: 0.0f (@ 0x83f37bc0)
extern const float NoiseAdd2_side;  // retail default: 0.0f (@ 0x83f37bc4)
extern const float WindVecAdd;  // retail default: 0.0f (@ 0x83f37bc8)
extern const float PosDensityChgRange;  // retail default: 0.0f (@ 0x83f37bcc)
extern const float PosDensityChgPower;  // retail default: 0.0f (@ 0x83f37bd0)
extern const float PosDensityChgSpeed;  // retail default: 0.0f (@ 0x83f37bd4)
}  // namespace PrequelPrCloudDefaults

pp::VisitResult PrequelPrCloud::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP((Index == 0) ? 0 : 1, (pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, PrequelPrCloudKeys::Key, m##Key, &PrequelPrCloud::m##Key##Override, \
                             Index, PrequelPrCloudDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PrequelPrCloud, AppearInGround, 0);
    VISIT_FIELD(PrequelPrCloud, EnableLimitAltitude, 1);
    VISIT_FIELD(PrequelPrCloud, LimitAltitude_Max, 2);
    VISIT_FIELD(PrequelPrCloud, LimitAltitude_Min, 3);
    VISIT_FIELD(PrequelPrCloud, BaseTextureNo, 4);
    VISIT_FIELD(PrequelPrCloud, NoiseTextureNo, 5);
    VISIT_FIELD(PrequelPrCloud, BaseTextureNo_Blend, 6);
    VISIT_FIELD(PrequelPrCloud, NoiseTextureNo_Blend, 7);
    VISIT_FIELD(PrequelPrCloud, BaseTexScale_IsUseBase, 8);
    VISIT_FIELD(PrequelPrCloud, BaseTexScale, 9);
    VISIT_FIELD(PrequelPrCloud, BaseTexScaleMax, 10);
    VISIT_FIELD(PrequelPrCloud, BaseTexScaleMin, 11);
    VISIT_FIELD(PrequelPrCloud, BaseTexScaleSinSeedAdd, 12);
    VISIT_FIELD(PrequelPrCloud, ScrollSpd, 13);
    VISIT_FIELD(PrequelPrCloud, NoiseAdd1, 14);
    VISIT_FIELD(PrequelPrCloud, NoiseAdd2, 15);
    VISIT_FIELD(PrequelPrCloud, NoiseAdd1_side, 16);
    VISIT_FIELD(PrequelPrCloud, NoiseAdd2_side, 17);
    VISIT_FIELD(PrequelPrCloud, WindVecAdd, 18);
    VISIT_FIELD(PrequelPrCloud, PosDensityChgRange, 19);
    VISIT_FIELD(PrequelPrCloud, PosDensityChgPower, 20);
    VISIT_FIELD(PrequelPrCloud, PosDensityChgSpeed, 21);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
