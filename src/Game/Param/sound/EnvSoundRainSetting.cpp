#include "game/param/sound/EnvSoundRainSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::sound::EnvSoundRainSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::sound::EnvSoundRainSettingRainFilterTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::sound::EnvSoundRainSetting>();
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) EnvSoundRainSettingKeys {
inline constexpr char SkyOcclusionNearVolumeMin[] = "SkyOcclusionNearVolumeMin";
inline constexpr char SkyOcclusionNearFilterMax[] = "SkyOcclusionNearFilterMax";
inline constexpr char SkyOcclusionFarVolumeMin[] = "SkyOcclusionFarVolumeMin";
inline constexpr char SkyOcclusionFarFilterMax[] = "SkyOcclusionFarFilterMax";
inline constexpr char SkyOcclusionSHeavySnowVolumeMin[] = "SkyOcclusionSHeavySnowVolumeMin";
inline constexpr char SkyOcclusionSHeavySnowFilterMax[] = "SkyOcclusionSHeavySnowFilterMax";
inline constexpr char InDoorNearVolumeMin[] = "InDoorNearVolumeMin";
inline constexpr char InDoorNearFilterMax[] = "InDoorNearFilterMax";
inline constexpr char InDoorFarVolumeMin[] = "InDoorFarVolumeMin";
inline constexpr char InDoorFarFilterMax[] = "InDoorFarFilterMax";
inline constexpr char InDoorSHeavySnowVolumeMin[] = "InDoorSHeavySnowVolumeMin";
inline constexpr char InDoorSHeavySnowFilterMax[] = "InDoorSHeavySnowFilterMax";
inline constexpr char InDoorDistNearVolumeMin[] = "InDoorDistNearVolumeMin";
inline constexpr char InDoorDistNearFilterMax[] = "InDoorDistNearFilterMax";
inline constexpr char InDoorDistFarVolumeMin[] = "InDoorDistFarVolumeMin";
inline constexpr char InDoorDistFarFilterMax[] = "InDoorDistFarFilterMax";
inline constexpr char InDoorDistSHeavySnowVolumeMin[] = "InDoorDistSHeavySnowVolumeMin";
inline constexpr char InDoorDistSHeavySnowFilterMax[] = "InDoorDistSHeavySnowFilterMax";
inline constexpr char HeightNearVolumeMin[] = "HeightNearVolumeMin";
inline constexpr char HeightNearFilterMin[] = "HeightNearFilterMin";
inline constexpr char HeightFarVolumeMin[] = "HeightFarVolumeMin";
inline constexpr char HeightFarFilterMin[] = "HeightFarFilterMin";
inline constexpr char HeightSHeavySnowVolumeMin[] = "HeightSHeavySnowVolumeMin";
inline constexpr char HeightSHeavySnowFilterMin[] = "HeightSHeavySnowFilterMin";
inline constexpr char SpatialDoublerName[] = "SpatialDoublerName";
inline constexpr char SpatialDoublerSend_Rain[] = "SpatialDoublerSend_Rain";
inline constexpr char SpatialDoublerSend_HeavyRain[] = "SpatialDoublerSend_HeavyRain";
inline constexpr char SpatialDoublerSend_FlyingHigh[] = "SpatialDoublerSend_FlyingHigh";
inline constexpr char BlueSkyRainMoveTime[] = "BlueSkyRainMoveTime";
inline constexpr char CaveRainMoveTime[] = "CaveRainMoveTime";
inline constexpr char SnowMoveStartTime[] = "SnowMoveStartTime";
inline constexpr char SnowMoveReturnTime[] = "SnowMoveReturnTime";
inline constexpr char SHeavySnowMoveStartTime[] = "SHeavySnowMoveStartTime";
inline constexpr char SHeavySnowMoveReturnTime[] = "SHeavySnowMoveReturnTime";
inline constexpr char SkyOcclusionSmoothingTime[] = "SkyOcclusionSmoothingTime";
inline constexpr char InDoorRateSmoothTime[] = "InDoorRateSmoothTime";
inline constexpr char InDoorDistanceSmoothTime[] = "InDoorDistanceSmoothTime";
inline constexpr char HeightSmoothingTimeFlying[] = "HeightSmoothingTimeFlying";
inline constexpr char HeightSmoothingTimeLanding[] = "HeightSmoothingTimeLanding";
inline constexpr char RainFilterType[] = "RainFilterType";
inline constexpr char HeightMin[] = "HeightMin";
inline constexpr char HeightMax[] = "HeightMax";
inline constexpr char HeightMoveWaitFrames[] = "HeightMoveWaitFrames";
inline constexpr char FarThunderRadiusInteriorRate[] = "FarThunderRadiusInteriorRate";
inline constexpr char InDoorDistanceMin[] = "InDoorDistanceMin";
inline constexpr char InDoorDistanceMax[] = "InDoorDistanceMax";
inline constexpr char InCaveDistanceMin[] = "InCaveDistanceMin";
inline constexpr char InCaveDistanceMax[] = "InCaveDistanceMax";
}  // namespace EnvSoundRainSettingKeys

namespace __attribute__((visibility("hidden"))) EnvSoundRainSettingDefaults {
extern const float SkyOcclusionNearVolumeMin;  // retail default: 0.3f (@ 0x83f30284)
extern const float SkyOcclusionNearFilterMax;  // retail default: 0.6f (@ 0x83f30288)
extern const float SkyOcclusionFarVolumeMin;  // retail default: 0.8f (@ 0x83f3028c)
extern const float SkyOcclusionFarFilterMax;  // retail default: 0.5f (@ 0x83f30290)
extern const float SkyOcclusionSHeavySnowVolumeMin;  // retail default: 0.3f (@ 0x83f30294)
extern const float SkyOcclusionSHeavySnowFilterMax;  // retail default: 0.6f (@ 0x83f30298)
extern const float InDoorNearVolumeMin;  // retail default: 1.0f (@ 0x83f3029c)
extern const float InDoorNearFilterMax;  // retail default: 0.0f (@ 0x83f302a0)
extern const float InDoorFarVolumeMin;  // retail default: 1.0f (@ 0x83f302a4)
extern const float InDoorFarFilterMax;  // retail default: 0.0f (@ 0x83f302a8)
extern const float InDoorSHeavySnowVolumeMin;  // retail default: 1.0f (@ 0x83f302ac)
extern const float InDoorSHeavySnowFilterMax;  // retail default: 0.0f (@ 0x83f302b0)
extern const float InDoorDistNearVolumeMin;  // retail default: 1.0f (@ 0x83f302b4)
extern const float InDoorDistNearFilterMax;  // retail default: 0.0f (@ 0x83f302b8)
extern const float InDoorDistFarVolumeMin;  // retail default: 1.0f (@ 0x83f302bc)
extern const float InDoorDistFarFilterMax;  // retail default: 0.0f (@ 0x83f302c0)
extern const float InDoorDistSHeavySnowVolumeMin;  // retail default: 1.0f (@ 0x83f302c4)
extern const float InDoorDistSHeavySnowFilterMax;  // retail default: 0.0f (@ 0x83f302c8)
extern const float HeightNearVolumeMin;  // retail default: 0.1f (@ 0x83f302cc)
extern const float HeightNearFilterMin;  // retail default: 0.7f (@ 0x83f302d0)
extern const float HeightFarVolumeMin;  // retail default: 0.5f (@ 0x83f302d4)
extern const float HeightFarFilterMin;  // retail default: 0.4f (@ 0x83f302d8)
extern const float HeightSHeavySnowVolumeMin;  // retail default: 0.1f (@ 0x83f302dc)
extern const float HeightSHeavySnowFilterMin;  // retail default: 0.7f (@ 0x83f302e0)
extern const sead::SafeString SpatialDoublerName;
extern const float SpatialDoublerSend_Rain;  // retail default: 0.0f (@ 0x83f302e4)
extern const float SpatialDoublerSend_HeavyRain;  // retail default: 0.2f (@ 0x83f302e8)
extern const float SpatialDoublerSend_FlyingHigh;  // retail default: 0.5f (@ 0x83f302ec)
extern const float BlueSkyRainMoveTime;  // retail default: 3.0f (@ 0x83f302f0)
extern const float CaveRainMoveTime;  // retail default: 3.0f (@ 0x83f302f4)
extern const float SnowMoveStartTime;  // retail default: 2.0f (@ 0x83f302f8)
extern const float SnowMoveReturnTime;  // retail default: 2.0f (@ 0x83f302fc)
extern const float SHeavySnowMoveStartTime;  // retail default: 2.0f (@ 0x83f30300)
extern const float SHeavySnowMoveReturnTime;  // retail default: 2.0f (@ 0x83f30304)
extern const float SkyOcclusionSmoothingTime;  // retail default: 0.2f (@ 0x83f30308)
extern const float InDoorRateSmoothTime;  // retail default: 0.3f (@ 0x83f3030c)
extern const float InDoorDistanceSmoothTime;  // retail default: 0.3f (@ 0x83f30310)
extern const float HeightSmoothingTimeFlying;  // retail default: 1.0f (@ 0x83f30314)
extern const float HeightSmoothingTimeLanding;  // retail default: 0.2f (@ 0x83f30318)
extern const EnvSoundRainSettingRainFilterTypeValue RainFilterType;
extern const float HeightMin;  // retail default: 5.0f (@ 0x83f30320)
extern const float HeightMax;  // retail default: 40.0f (@ 0x83f30324)
extern const int HeightMoveWaitFrames;  // retail default: 15 (@ 0x83f30328)
extern const float FarThunderRadiusInteriorRate;  // retail default: 0.6f (@ 0x83f3032c)
extern const float InDoorDistanceMin;  // retail default: 5.0f (@ 0x83f30330)
extern const float InDoorDistanceMax;  // retail default: 30.0f (@ 0x83f30334)
extern const float InCaveDistanceMin;  // retail default: 5.0f (@ 0x83f30338)
extern const float InCaveDistanceMax;  // retail default: 30.0f (@ 0x83f3033c)
}  // namespace EnvSoundRainSettingDefaults

pp::VisitResult EnvSoundRainSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EnvSoundRainSettingKeys::Key, m##Key, &EnvSoundRainSetting::m##Key##Override, \
                             Index, EnvSoundRainSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnvSoundRainSetting, SkyOcclusionNearVolumeMin, 0);
    VISIT_FIELD(EnvSoundRainSetting, SkyOcclusionNearFilterMax, 1);
    VISIT_FIELD(EnvSoundRainSetting, SkyOcclusionFarVolumeMin, 2);
    VISIT_FIELD(EnvSoundRainSetting, SkyOcclusionFarFilterMax, 3);
    VISIT_FIELD(EnvSoundRainSetting, SkyOcclusionSHeavySnowVolumeMin, 4);
    VISIT_FIELD(EnvSoundRainSetting, SkyOcclusionSHeavySnowFilterMax, 5);
    VISIT_FIELD(EnvSoundRainSetting, InDoorNearVolumeMin, 6);
    VISIT_FIELD(EnvSoundRainSetting, InDoorNearFilterMax, 7);
    VISIT_FIELD(EnvSoundRainSetting, InDoorFarVolumeMin, 8);
    VISIT_FIELD(EnvSoundRainSetting, InDoorFarFilterMax, 9);
    VISIT_FIELD(EnvSoundRainSetting, InDoorSHeavySnowVolumeMin, 10);
    VISIT_FIELD(EnvSoundRainSetting, InDoorSHeavySnowFilterMax, 11);
    VISIT_FIELD(EnvSoundRainSetting, InDoorDistNearVolumeMin, 12);
    VISIT_FIELD(EnvSoundRainSetting, InDoorDistNearFilterMax, 13);
    VISIT_FIELD(EnvSoundRainSetting, InDoorDistFarVolumeMin, 14);
    VISIT_FIELD(EnvSoundRainSetting, InDoorDistFarFilterMax, 15);
    VISIT_FIELD(EnvSoundRainSetting, InDoorDistSHeavySnowVolumeMin, 16);
    VISIT_FIELD(EnvSoundRainSetting, InDoorDistSHeavySnowFilterMax, 17);
    VISIT_FIELD(EnvSoundRainSetting, HeightNearVolumeMin, 18);
    VISIT_FIELD(EnvSoundRainSetting, HeightNearFilterMin, 19);
    VISIT_FIELD(EnvSoundRainSetting, HeightFarVolumeMin, 20);
    VISIT_FIELD(EnvSoundRainSetting, HeightFarFilterMin, 21);
    VISIT_FIELD(EnvSoundRainSetting, HeightSHeavySnowVolumeMin, 22);
    VISIT_FIELD(EnvSoundRainSetting, HeightSHeavySnowFilterMin, 23);
    VISIT_FIELD(EnvSoundRainSetting, SpatialDoublerName, 24);
    VISIT_FIELD(EnvSoundRainSetting, SpatialDoublerSend_Rain, 25);
    VISIT_FIELD(EnvSoundRainSetting, SpatialDoublerSend_HeavyRain, 26);
    VISIT_FIELD(EnvSoundRainSetting, SpatialDoublerSend_FlyingHigh, 27);
    VISIT_FIELD(EnvSoundRainSetting, BlueSkyRainMoveTime, 28);
    VISIT_FIELD(EnvSoundRainSetting, CaveRainMoveTime, 29);
    VISIT_FIELD(EnvSoundRainSetting, SnowMoveStartTime, 30);
    VISIT_FIELD(EnvSoundRainSetting, SnowMoveReturnTime, 31);
    VISIT_FIELD(EnvSoundRainSetting, SHeavySnowMoveStartTime, 32);
    VISIT_FIELD(EnvSoundRainSetting, SHeavySnowMoveReturnTime, 33);
    VISIT_FIELD(EnvSoundRainSetting, SkyOcclusionSmoothingTime, 34);
    VISIT_FIELD(EnvSoundRainSetting, InDoorRateSmoothTime, 35);
    VISIT_FIELD(EnvSoundRainSetting, InDoorDistanceSmoothTime, 36);
    VISIT_FIELD(EnvSoundRainSetting, HeightSmoothingTimeFlying, 37);
    VISIT_FIELD(EnvSoundRainSetting, HeightSmoothingTimeLanding, 38);
    VISIT_FIELD(EnvSoundRainSetting, RainFilterType, 39);
    VISIT_FIELD(EnvSoundRainSetting, HeightMin, 40);
    VISIT_FIELD(EnvSoundRainSetting, HeightMax, 41);
    VISIT_FIELD(EnvSoundRainSetting, HeightMoveWaitFrames, 42);
    VISIT_FIELD(EnvSoundRainSetting, FarThunderRadiusInteriorRate, 43);
    VISIT_FIELD(EnvSoundRainSetting, InDoorDistanceMin, 44);
    VISIT_FIELD(EnvSoundRainSetting, InDoorDistanceMax, 45);
    VISIT_FIELD(EnvSoundRainSetting, InCaveDistanceMin, 46);
    VISIT_FIELD(EnvSoundRainSetting, InCaveDistanceMax, 47);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
