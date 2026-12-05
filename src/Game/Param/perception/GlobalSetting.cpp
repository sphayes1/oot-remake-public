#include "game/param/perception/GlobalSetting.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::perception::GlobalSetting> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) GlobalSettingKeys {
inline constexpr char SightMistRatioParam[] = "SightMistRatioParam";
inline constexpr char SightThunderRatioParam[] = "SightThunderRatioParam";
inline constexpr char SightThunderRainRatioParam[] = "SightThunderRainRatioParam";
inline constexpr char SightSandStormRatioParam[] = "SightSandStormRatioParam";
inline constexpr char SightCaveRatioParam[] = "SightCaveRatioParam";
inline constexpr char SightSkyRatioParam[] = "SightSkyRatioParam";
inline constexpr char SightUnderGroundRatioParam[] = "SightUnderGroundRatioParam";
inline constexpr char SightNoSightGrassHeight[] = "SightNoSightGrassHeight";
inline constexpr char SightGrassIgnoreUpAngle[] = "SightGrassIgnoreUpAngle";
inline constexpr char HearingRainyNoiseParam[] = "HearingRainyNoiseParam";
inline constexpr char HearingRainyNoiseRatio[] = "HearingRainyNoiseRatio";
inline constexpr char HearingCaveScaleRatio[] = "HearingCaveScaleRatio";
inline constexpr char HearingThunderRatioParam[] = "HearingThunderRatioParam";
inline constexpr char HearingThunderRainRatioParam[] = "HearingThunderRainRatioParam";
inline constexpr char HearingMistRatioParam[] = "HearingMistRatioParam";
inline constexpr char HearingSandStormRatioParam[] = "HearingSandStormRatioParam";
inline constexpr char HearingCaveRatioParam[] = "HearingCaveRatioParam";
inline constexpr char HearingSkyRatioParam[] = "HearingSkyRatioParam";
inline constexpr char HearingUnderGroundRatioParam[] = "HearingUnderGroundRatioParam";
inline constexpr char EmitTerrorSpeed[] = "EmitTerrorSpeed";
inline constexpr char EmitTerrorSpeed_SpecialPower[] = "EmitTerrorSpeed_SpecialPower";
inline constexpr char StopTerrorSpeed[] = "StopTerrorSpeed";
inline constexpr char EmitTerrorKeepTime[] = "EmitTerrorKeepTime";
inline constexpr char TerrorFilterTable[] = "TerrorFilterTable";
inline constexpr char TerrorLevelCheckRadius[] = "TerrorLevelCheckRadius";
inline constexpr char TerrorLevelHuge[] = "TerrorLevelHuge";
inline constexpr char TerrorLevelWeapon[] = "TerrorLevelWeapon";
}  // namespace GlobalSettingKeys

namespace __attribute__((visibility("hidden"))) GlobalSettingDefaults {
extern const float SightMistRatioParam;  // retail default: 0.7f (@ 0x83f29b28)
extern const float SightThunderRatioParam;  // retail default: 1.0f (@ 0x83f29b2c)
extern const float SightThunderRainRatioParam;  // retail default: 0.8f (@ 0x83f29b30)
extern const float SightSandStormRatioParam;  // retail default: 0.8f (@ 0x83f29b34)
extern const float SightCaveRatioParam;  // retail default: 1.0f (@ 0x83f29b38)
extern const float SightSkyRatioParam;  // retail default: 1.0f (@ 0x83f29b3c)
extern const float SightUnderGroundRatioParam;  // retail default: 1.0f (@ 0x83f29b40)
extern const float SightNoSightGrassHeight;  // retail default: 0.8f (@ 0x83f29b44)
extern const float SightGrassIgnoreUpAngle;  // retail default: 45.0f (@ 0x83f29b48)
extern const float HearingRainyNoiseParam;  // retail default: 0.5f (@ 0x83f29b4c)
extern const float HearingRainyNoiseRatio;  // retail default: 0.7f (@ 0x83f29b50)
extern const float HearingCaveScaleRatio;  // retail default: 0.5f (@ 0x83f29b54)
extern const float HearingThunderRatioParam;  // retail default: 0.8f (@ 0x83f29b58)
extern const float HearingThunderRainRatioParam;  // retail default: 0.5f (@ 0x83f29b5c)
extern const float HearingMistRatioParam;  // retail default: 0.7f (@ 0x83f29b60)
extern const float HearingSandStormRatioParam;  // retail default: 0.8f (@ 0x83f29b64)
extern const float HearingCaveRatioParam;  // retail default: 1.0f (@ 0x83f29b68)
extern const float HearingSkyRatioParam;  // retail default: 1.0f (@ 0x83f29b6c)
extern const float HearingUnderGroundRatioParam;  // retail default: 1.0f (@ 0x83f29b70)
extern const float EmitTerrorSpeed;  // retail default: 10.0f (@ 0x83f29b74)
extern const float EmitTerrorSpeed_SpecialPower;  // retail default: 5.0f (@ 0x83f29b78)
extern const float StopTerrorSpeed;  // retail default: 5.0f (@ 0x83f29b7c)
extern const float EmitTerrorKeepTime;  // retail default: 30.0f (@ 0x83f29b80)
extern const sead::SafeString TerrorFilterTable;
extern const float TerrorLevelCheckRadius;  // retail default: 1.8f (@ 0x83f29b84)
extern const float TerrorLevelHuge;  // retail default: 4.0f (@ 0x83f29b88)
extern const float TerrorLevelWeapon;  // retail default: 2.0f (@ 0x83f29b8c)
}  // namespace GlobalSettingDefaults

pp::VisitResult GlobalSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, GlobalSettingKeys::Key, m##Key, &GlobalSetting::m##Key##Override, \
                             Index, GlobalSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GlobalSetting, SightMistRatioParam, 2);
    VISIT_FIELD(GlobalSetting, SightThunderRatioParam, 3);
    VISIT_FIELD(GlobalSetting, SightThunderRainRatioParam, 4);
    VISIT_FIELD(GlobalSetting, SightSandStormRatioParam, 5);
    VISIT_FIELD(GlobalSetting, SightCaveRatioParam, 6);
    VISIT_FIELD(GlobalSetting, SightSkyRatioParam, 7);
    VISIT_FIELD(GlobalSetting, SightUnderGroundRatioParam, 8);
    VISIT_FIELD(GlobalSetting, SightNoSightGrassHeight, 11);
    VISIT_FIELD(GlobalSetting, SightGrassIgnoreUpAngle, 12);
    VISIT_FIELD(GlobalSetting, HearingRainyNoiseParam, 13);
    VISIT_FIELD(GlobalSetting, HearingRainyNoiseRatio, 14);
    VISIT_FIELD(GlobalSetting, HearingCaveScaleRatio, 15);
    VISIT_FIELD(GlobalSetting, HearingThunderRatioParam, 18);
    VISIT_FIELD(GlobalSetting, HearingThunderRainRatioParam, 19);
    VISIT_FIELD(GlobalSetting, HearingMistRatioParam, 20);
    VISIT_FIELD(GlobalSetting, HearingSandStormRatioParam, 21);
    VISIT_FIELD(GlobalSetting, HearingCaveRatioParam, 22);
    VISIT_FIELD(GlobalSetting, HearingSkyRatioParam, 23);
    VISIT_FIELD(GlobalSetting, HearingUnderGroundRatioParam, 24);
    VISIT_FIELD(GlobalSetting, EmitTerrorSpeed, 25);
    VISIT_FIELD(GlobalSetting, EmitTerrorSpeed_SpecialPower, 26);
    VISIT_FIELD(GlobalSetting, StopTerrorSpeed, 27);
    VISIT_FIELD(GlobalSetting, EmitTerrorKeepTime, 28);
    VISIT_FIELD(GlobalSetting, TerrorFilterTable, 29);
    VISIT_FIELD(GlobalSetting, TerrorLevelCheckRadius, 30);
    VISIT_FIELD(GlobalSetting, TerrorLevelHuge, 31);
    VISIT_FIELD(GlobalSetting, TerrorLevelWeapon, 32);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
