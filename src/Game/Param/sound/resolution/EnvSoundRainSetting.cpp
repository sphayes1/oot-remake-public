#include "game/param/sound/EnvSoundRainSetting.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::sound::EnvSoundRainSettingRainFilterTypeValue>;
extern template class TypedParam<int>;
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

pp::VisitResult EnvSoundRainSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EnvSoundRainSettingKeys::SkyOcclusionNearVolumeMin, getSkyOcclusionNearVolumeMin())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SkyOcclusionNearFilterMax, getSkyOcclusionNearFilterMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SkyOcclusionFarVolumeMin, getSkyOcclusionFarVolumeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SkyOcclusionFarFilterMax, getSkyOcclusionFarFilterMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SkyOcclusionSHeavySnowVolumeMin, getSkyOcclusionSHeavySnowVolumeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SkyOcclusionSHeavySnowFilterMax, getSkyOcclusionSHeavySnowFilterMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorNearVolumeMin, getInDoorNearVolumeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorNearFilterMax, getInDoorNearFilterMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorFarVolumeMin, getInDoorFarVolumeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorFarFilterMax, getInDoorFarFilterMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorSHeavySnowVolumeMin, getInDoorSHeavySnowVolumeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorSHeavySnowFilterMax, getInDoorSHeavySnowFilterMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorDistNearVolumeMin, getInDoorDistNearVolumeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorDistNearFilterMax, getInDoorDistNearFilterMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorDistFarVolumeMin, getInDoorDistFarVolumeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorDistFarFilterMax, getInDoorDistFarFilterMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorDistSHeavySnowVolumeMin, getInDoorDistSHeavySnowVolumeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorDistSHeavySnowFilterMax, getInDoorDistSHeavySnowFilterMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::HeightNearVolumeMin, getHeightNearVolumeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::HeightNearFilterMin, getHeightNearFilterMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::HeightFarVolumeMin, getHeightFarVolumeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::HeightFarFilterMin, getHeightFarFilterMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::HeightSHeavySnowVolumeMin, getHeightSHeavySnowVolumeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::HeightSHeavySnowFilterMin, getHeightSHeavySnowFilterMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SpatialDoublerName, getSpatialDoublerName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SpatialDoublerSend_Rain, getSpatialDoublerSend_Rain()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SpatialDoublerSend_HeavyRain, getSpatialDoublerSend_HeavyRain()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SpatialDoublerSend_FlyingHigh, getSpatialDoublerSend_FlyingHigh()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::BlueSkyRainMoveTime, getBlueSkyRainMoveTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::CaveRainMoveTime, getCaveRainMoveTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SnowMoveStartTime, getSnowMoveStartTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SnowMoveReturnTime, getSnowMoveReturnTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SHeavySnowMoveStartTime, getSHeavySnowMoveStartTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SHeavySnowMoveReturnTime, getSHeavySnowMoveReturnTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::SkyOcclusionSmoothingTime, getSkyOcclusionSmoothingTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorRateSmoothTime, getInDoorRateSmoothTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorDistanceSmoothTime, getInDoorDistanceSmoothTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::HeightSmoothingTimeFlying, getHeightSmoothingTimeFlying()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::HeightSmoothingTimeLanding, getHeightSmoothingTimeLanding()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::RainFilterType, getRainFilterType()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::HeightMin, getHeightMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::HeightMax, getHeightMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::HeightMoveWaitFrames, getHeightMoveWaitFrames()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::FarThunderRadiusInteriorRate, getFarThunderRadiusInteriorRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorDistanceMin, getInDoorDistanceMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InDoorDistanceMax, getInDoorDistanceMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InCaveDistanceMin, getInCaveDistanceMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSoundRainSettingKeys::InCaveDistanceMax, getInCaveDistanceMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
