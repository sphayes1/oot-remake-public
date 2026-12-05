#include "game/param/sound/BaseNoiseControllerConfig.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::sound::BaseNoiseControllerConfig> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BaseNoiseControllerConfigKeys {
inline constexpr char SmallCaveRadius[] = "SmallCaveRadius";
inline constexpr char LargeCaveRadius[] = "LargeCaveRadius";
inline constexpr char InForestExpanceMin[] = "InForestExpanceMin";
inline constexpr char InForestExpanceMax[] = "InForestExpanceMax";
inline constexpr char CaveRateMin[] = "CaveRateMin";
inline constexpr char SandStormRateMin[] = "SandStormRateMin";
inline constexpr char SmallSandDustStormRateMin[] = "SmallSandDustStormRateMin";
inline constexpr char SkyRateMin[] = "SkyRateMin";
inline constexpr char UndergroundRateMin[] = "UndergroundRateMin";
inline constexpr char ClimaticValueSmoothingTimeConst[] = "ClimaticValueSmoothingTimeConst";
inline constexpr char InDoorValueSmoothingTimeConst[] = "InDoorValueSmoothingTimeConst";
inline constexpr char ForestRateSmoothingTimeConst[] = "ForestRateSmoothingTimeConst";
inline constexpr char DustRateSmoothingTimeConst[] = "DustRateSmoothingTimeConst";
}  // namespace BaseNoiseControllerConfigKeys

namespace __attribute__((visibility("hidden"))) BaseNoiseControllerConfigDefaults {
extern const float SmallCaveRadius;  // retail default: 5.0f (@ 0x83f2fde0)
extern const float LargeCaveRadius;  // retail default: 20.0f (@ 0x83f2fde4)
extern const float InForestExpanceMin;  // retail default: 0.3f (@ 0x83f2fde8)
extern const float InForestExpanceMax;  // retail default: 0.7f (@ 0x83f2fdec)
extern const float CaveRateMin;  // retail default: 0.0f (@ 0x83f2fdf0)
extern const float SandStormRateMin;  // retail default: 0.0f (@ 0x83f2fdf4)
extern const float SmallSandDustStormRateMin;  // retail default: 0.0f (@ 0x83f2fdf8)
extern const float SkyRateMin;  // retail default: 0.0f (@ 0x83f2fdfc)
extern const float UndergroundRateMin;  // retail default: 0.0f (@ 0x83f2fe00)
extern const float ClimaticValueSmoothingTimeConst;  // retail default: 1.0f (@ 0x83f2fe04)
extern const float InDoorValueSmoothingTimeConst;  // retail default: 0.0f (@ 0x83f2fe08)
extern const float ForestRateSmoothingTimeConst;  // retail default: 0.2f (@ 0x83f2fe0c)
extern const float DustRateSmoothingTimeConst;  // retail default: 0.3f (@ 0x83f2fe10)
}  // namespace BaseNoiseControllerConfigDefaults

pp::VisitResult BaseNoiseControllerConfig::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BaseNoiseControllerConfigKeys::Key, m##Key, &BaseNoiseControllerConfig::m##Key##Override, \
                             Index, BaseNoiseControllerConfigDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BaseNoiseControllerConfig, SmallCaveRadius, 0);
    VISIT_FIELD(BaseNoiseControllerConfig, LargeCaveRadius, 1);
    VISIT_FIELD(BaseNoiseControllerConfig, InForestExpanceMin, 2);
    VISIT_FIELD(BaseNoiseControllerConfig, InForestExpanceMax, 3);
    VISIT_FIELD(BaseNoiseControllerConfig, CaveRateMin, 4);
    VISIT_FIELD(BaseNoiseControllerConfig, SandStormRateMin, 5);
    VISIT_FIELD(BaseNoiseControllerConfig, SmallSandDustStormRateMin, 6);
    VISIT_FIELD(BaseNoiseControllerConfig, SkyRateMin, 7);
    VISIT_FIELD(BaseNoiseControllerConfig, UndergroundRateMin, 8);
    VISIT_FIELD(BaseNoiseControllerConfig, ClimaticValueSmoothingTimeConst, 9);
    VISIT_FIELD(BaseNoiseControllerConfig, InDoorValueSmoothingTimeConst, 10);
    VISIT_FIELD(BaseNoiseControllerConfig, ForestRateSmoothingTimeConst, 11);
    VISIT_FIELD(BaseNoiseControllerConfig, DustRateSmoothingTimeConst, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
