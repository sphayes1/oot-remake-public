#include "game/param/component/PlayerCameraTargetParam.h"

namespace pp {
extern template class TypedParam<game::component::PlayerCameraTargetParamTargetRotApplyTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PlayerCameraTargetParamKeys {
inline constexpr char TargetRotApplyType[] = "TargetRotApplyType";
inline constexpr char TargetHeight[] = "TargetHeight";
inline constexpr char TargetRadius[] = "TargetRadius";
inline constexpr char NormalAttentionHeightRate[] = "NormalAttentionHeightRate";
inline constexpr char RideVirtualHorseBounding[] = "RideVirtualHorseBounding";
inline constexpr char RideDistanceOffsetMax[] = "RideDistanceOffsetMax";
inline constexpr char RideLatOffsetMax[] = "RideLatOffsetMax";
inline constexpr char ShieldControlCapturePosRadius[] = "ShieldControlCapturePosRadius";
inline constexpr char BowOffset[] = "BowOffset";
inline constexpr char BowOffsetHorse[] = "BowOffsetHorse";
inline constexpr char HookshotOffset[] = "HookshotOffset";
inline constexpr char BoomerangOffset[] = "BoomerangOffset";
inline constexpr char FishingRodOffset[] = "FishingRodOffset";
inline constexpr char HorseBowChargeOffCount[] = "HorseBowChargeOffCount";
inline constexpr char HorseBowChargeOffCountArchery[] = "HorseBowChargeOffCountArchery";
}  // namespace PlayerCameraTargetParamKeys

pp::VisitResult PlayerCameraTargetParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PlayerCameraTargetParamKeys::TargetRotApplyType, getTargetRotApplyType()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::TargetHeight, getTargetHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::TargetRadius, getTargetRadius())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::NormalAttentionHeightRate, getNormalAttentionHeightRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::RideVirtualHorseBounding, getRideVirtualHorseBounding()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::RideDistanceOffsetMax, getRideDistanceOffsetMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::RideLatOffsetMax, getRideLatOffsetMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::ShieldControlCapturePosRadius, getShieldControlCapturePosRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::BowOffset, getBowOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::BowOffsetHorse, getBowOffsetHorse()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::HookshotOffset, getHookshotOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::BoomerangOffset, getBoomerangOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::FishingRodOffset, getFishingRodOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::HorseBowChargeOffCount, getHorseBowChargeOffCount()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraTargetParamKeys::HorseBowChargeOffCountArchery, getHorseBowChargeOffCountArchery()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
