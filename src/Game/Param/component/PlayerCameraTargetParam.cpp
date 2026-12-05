#include "game/param/component/PlayerCameraTargetParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::PlayerCameraTargetParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::PlayerCameraTargetParamTargetRotApplyTypeValue>;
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

namespace __attribute__((visibility("hidden"))) PlayerCameraTargetParamDefaults {
extern const PlayerCameraTargetParamTargetRotApplyTypeValue TargetRotApplyType;
extern const float TargetHeight;  // retail default: 1.7f (@ 0x83f16a6c)
extern const float TargetRadius;  // retail default: -1.0f (@ 0x83f16a70)
extern const float NormalAttentionHeightRate;  // retail default: 0.88f (@ 0x83f16a74)
extern const sead::Vector3f RideVirtualHorseBounding;
extern const float RideDistanceOffsetMax;  // retail default: 15.0f (@ 0x83f16a84)
extern const float RideLatOffsetMax;  // retail default: 20.0f (@ 0x83f16a88)
extern const float ShieldControlCapturePosRadius;  // retail default: 20.0f (@ 0x83f16a8c)
extern const sead::Vector3f BowOffset;
extern const sead::Vector3f BowOffsetHorse;
extern const sead::Vector3f HookshotOffset;
extern const sead::Vector3f BoomerangOffset;
extern const sead::Vector3f FishingRodOffset;
extern const float HorseBowChargeOffCount;  // retail default: -1.0f (@ 0x83f16acc)
extern const float HorseBowChargeOffCountArchery;  // retail default: -1.0f (@ 0x83f16ad0)
}  // namespace PlayerCameraTargetParamDefaults

pp::VisitResult PlayerCameraTargetParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PlayerCameraTargetParamKeys::Key, m##Key, &PlayerCameraTargetParam::m##Key##Override, \
                             Index, PlayerCameraTargetParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraTargetParam, TargetRotApplyType, 0);
    VISIT_FIELD(PlayerCameraTargetParam, TargetHeight, 1);
    VISIT_FIELD(PlayerCameraTargetParam, TargetRadius, 2);
    VISIT_FIELD(PlayerCameraTargetParam, NormalAttentionHeightRate, 3);
    VISIT_FIELD(PlayerCameraTargetParam, RideVirtualHorseBounding, 4);
    VISIT_FIELD(PlayerCameraTargetParam, RideDistanceOffsetMax, 5);
    VISIT_FIELD(PlayerCameraTargetParam, RideLatOffsetMax, 6);
    VISIT_FIELD(PlayerCameraTargetParam, ShieldControlCapturePosRadius, 7);
    VISIT_FIELD(PlayerCameraTargetParam, BowOffset, 8);
    VISIT_FIELD(PlayerCameraTargetParam, BowOffsetHorse, 9);
    VISIT_FIELD(PlayerCameraTargetParam, HookshotOffset, 10);
    VISIT_FIELD(PlayerCameraTargetParam, BoomerangOffset, 11);
    VISIT_FIELD(PlayerCameraTargetParam, FishingRodOffset, 12);
    VISIT_FIELD(PlayerCameraTargetParam, HorseBowChargeOffCount, 13);
    VISIT_FIELD(PlayerCameraTargetParam, HorseBowChargeOffCountArchery, 14);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
