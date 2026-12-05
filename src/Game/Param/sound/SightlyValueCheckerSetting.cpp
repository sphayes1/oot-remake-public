#include "game/param/sound/SightlyValueCheckerSetting.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::sound::SightlyValueCheckerSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) SightlyValueCheckerSettingKeys {
inline constexpr char AngleDivNum[] = "AngleDivNum";
inline constexpr char CircleRadius[] = "CircleRadius";
inline constexpr char DownwardRaycastLength[] = "DownwardRaycastLength";
inline constexpr char ZeroValueElevation[] = "ZeroValueElevation";
inline constexpr char FullValueElevation[] = "FullValueElevation";
inline constexpr char MaxValueElevation[] = "MaxValueElevation";
inline constexpr char SkyRateCoef[] = "SkyRateCoef";
inline constexpr char EnforceCoef[] = "EnforceCoef";
inline constexpr char AngleConsecutiveScoreMul[] = "AngleConsecutiveScoreMul";
inline constexpr char AngleConsecutiveScoreMax[] = "AngleConsecutiveScoreMax";
inline constexpr char SmoothingTimeConst[] = "SmoothingTimeConst";
}  // namespace SightlyValueCheckerSettingKeys

namespace __attribute__((visibility("hidden"))) SightlyValueCheckerSettingDefaults {
extern const int AngleDivNum;  // retail default: 32 (@ 0x83f30820)
extern const float CircleRadius;  // retail default: 120.0f (@ 0x83f30824)
extern const float DownwardRaycastLength;  // retail default: 50.0f (@ 0x83f30828)
extern const float ZeroValueElevation;  // retail default: 150.0f (@ 0x83f3082c)
extern const float FullValueElevation;  // retail default: 250.0f (@ 0x83f30830)
extern const float MaxValueElevation;  // retail default: 600.0f (@ 0x83f30834)
extern const float SkyRateCoef;  // retail default: 2.0f (@ 0x83f30838)
extern const float EnforceCoef;  // retail default: 1.2f (@ 0x83f3083c)
extern const float AngleConsecutiveScoreMul;  // retail default: 1.8f (@ 0x83f30840)
extern const float AngleConsecutiveScoreMax;  // retail default: 3.5f (@ 0x83f30844)
extern const float SmoothingTimeConst;  // retail default: 0.2f (@ 0x83f30848)
}  // namespace SightlyValueCheckerSettingDefaults

pp::VisitResult SightlyValueCheckerSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, SightlyValueCheckerSettingKeys::Key, m##Key, &SightlyValueCheckerSetting::m##Key##Override, \
                             Index, SightlyValueCheckerSettingDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SightlyValueCheckerSetting, AngleDivNum, 0);
    VISIT_FIELD(SightlyValueCheckerSetting, CircleRadius, 1);
    VISIT_FIELD(SightlyValueCheckerSetting, DownwardRaycastLength, 2);
    VISIT_FIELD(SightlyValueCheckerSetting, ZeroValueElevation, 3);
    VISIT_FIELD(SightlyValueCheckerSetting, FullValueElevation, 4);
    VISIT_FIELD(SightlyValueCheckerSetting, MaxValueElevation, 5);
    VISIT_FIELD(SightlyValueCheckerSetting, SkyRateCoef, 6);
    VISIT_FIELD(SightlyValueCheckerSetting, EnforceCoef, 7);
    VISIT_FIELD(SightlyValueCheckerSetting, AngleConsecutiveScoreMul, 8);
    VISIT_FIELD(SightlyValueCheckerSetting, AngleConsecutiveScoreMax, 9);
    VISIT_FIELD(SightlyValueCheckerSetting, SmoothingTimeConst, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
