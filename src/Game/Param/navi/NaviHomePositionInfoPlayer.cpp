#include "game/param/navi/NaviHomePositionInfoPlayer.h"

namespace pp {
template <> struct ParamParent<game::navi::NaviHomePositionInfoPlayer> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::navi {

namespace __attribute__((visibility("hidden"))) NaviHomePositionInfoPlayerKeys {
inline constexpr char DistPlayerFollowChangeMatter[] = "DistPlayerFollowChangeMatter";
inline constexpr char DrawnOffset[] = "DrawnOffset";
inline constexpr char RideDrawnOffset[] = "RideDrawnOffset";
inline constexpr char DownOffset[] = "DownOffset";
inline constexpr char FishingOffset[] = "FishingOffset";
inline constexpr char CrawlOffset[] = "CrawlOffset";
inline constexpr char PlayerFrontOffset[] = "PlayerFrontOffset";
inline constexpr char PlayerLeftOffset[] = "PlayerLeftOffset";
inline constexpr char PlayerRightOffset[] = "PlayerRightOffset";
inline constexpr char PlayerBackOffset[] = "PlayerBackOffset";
inline constexpr char PlayerTopOffset[] = "PlayerTopOffset";
inline constexpr char RidingPlayerFrontOffset[] = "RidingPlayerFrontOffset";
inline constexpr char RidingPlayerLeftOffset[] = "RidingPlayerLeftOffset";
inline constexpr char RidingPlayerRightOffset[] = "RidingPlayerRightOffset";
inline constexpr char RidingPlayerBackOffset[] = "RidingPlayerBackOffset";
inline constexpr char RidingPlayerTopOffset[] = "RidingPlayerTopOffset";
inline constexpr char SmallGetDemoLeftOffset[] = "SmallGetDemoLeftOffset";
inline constexpr char SmallGetDemoRightOffset[] = "SmallGetDemoRightOffset";
inline constexpr char SmallGetDemoBackOffset[] = "SmallGetDemoBackOffset";
inline constexpr char SmallGetDemoFrontOffset[] = "SmallGetDemoFrontOffset";
inline constexpr char SmallGetDemoDistWaterSurfaceY[] = "SmallGetDemoDistWaterSurfaceY";
inline constexpr char OcarinaPlayCheckRadius[] = "OcarinaPlayCheckRadius";
inline constexpr char OcarinaPlayLeftOffset[] = "OcarinaPlayLeftOffset";
inline constexpr char OcarinaPlayRightOffset[] = "OcarinaPlayRightOffset";
inline constexpr char DemoMoveSpeed[] = "DemoMoveSpeed";
inline constexpr char DemoMinimumSpeed[] = "DemoMinimumSpeed";
inline constexpr char DemoIncSpeedDistance[] = "DemoIncSpeedDistance";
inline constexpr char DemoDecSpeedDistance[] = "DemoDecSpeedDistance";
}  // namespace NaviHomePositionInfoPlayerKeys

namespace __attribute__((visibility("hidden"))) NaviHomePositionInfoPlayerDefaults {
extern const float DistPlayerFollowChangeMatter;  // retail default: 0.8f (@ 0x83f1f908)
extern const sead::Vector3f DrawnOffset;
extern const sead::Vector3f RideDrawnOffset;
extern const sead::Vector3f DownOffset;
extern const sead::Vector3f FishingOffset;
extern const sead::Vector3f CrawlOffset;
extern const sead::Vector3f PlayerFrontOffset;
extern const sead::Vector3f PlayerLeftOffset;
extern const sead::Vector3f PlayerRightOffset;
extern const sead::Vector3f PlayerBackOffset;
extern const sead::Vector3f PlayerTopOffset;
extern const sead::Vector3f RidingPlayerFrontOffset;
extern const sead::Vector3f RidingPlayerLeftOffset;
extern const sead::Vector3f RidingPlayerRightOffset;
extern const sead::Vector3f RidingPlayerBackOffset;
extern const sead::Vector3f RidingPlayerTopOffset;
extern const sead::Vector3f SmallGetDemoLeftOffset;
extern const sead::Vector3f SmallGetDemoRightOffset;
extern const sead::Vector3f SmallGetDemoBackOffset;
extern const sead::Vector3f SmallGetDemoFrontOffset;
extern const float SmallGetDemoDistWaterSurfaceY;  // retail default: 0.0f (@ 0x83f1f9f0)
extern const float OcarinaPlayCheckRadius;  // retail default: 0.0f (@ 0x83f1f9f4)
extern const sead::Vector3f OcarinaPlayLeftOffset;
extern const sead::Vector3f OcarinaPlayRightOffset;
extern const float DemoMoveSpeed;  // retail default: 1.5f (@ 0x83f1fa10)
extern const float DemoMinimumSpeed;  // retail default: 0.2f (@ 0x83f1fa14)
extern const float DemoIncSpeedDistance;  // retail default: 0.2f (@ 0x83f1fa18)
extern const float DemoDecSpeedDistance;  // retail default: 0.2f (@ 0x83f1fa1c)
}  // namespace NaviHomePositionInfoPlayerDefaults

pp::VisitResult NaviHomePositionInfoPlayer::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, NaviHomePositionInfoPlayerKeys::Key, m##Key, &NaviHomePositionInfoPlayer::m##Key##Override, \
                             Index, NaviHomePositionInfoPlayerDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NaviHomePositionInfoPlayer, DistPlayerFollowChangeMatter, 2);
    VISIT_FIELD(NaviHomePositionInfoPlayer, DrawnOffset, 6);
    VISIT_FIELD(NaviHomePositionInfoPlayer, RideDrawnOffset, 7);
    VISIT_FIELD(NaviHomePositionInfoPlayer, DownOffset, 8);
    VISIT_FIELD(NaviHomePositionInfoPlayer, FishingOffset, 11);
    VISIT_FIELD(NaviHomePositionInfoPlayer, CrawlOffset, 14);
    VISIT_FIELD(NaviHomePositionInfoPlayer, PlayerFrontOffset, 18);
    VISIT_FIELD(NaviHomePositionInfoPlayer, PlayerLeftOffset, 19);
    VISIT_FIELD(NaviHomePositionInfoPlayer, PlayerRightOffset, 20);
    VISIT_FIELD(NaviHomePositionInfoPlayer, PlayerBackOffset, 21);
    VISIT_FIELD(NaviHomePositionInfoPlayer, PlayerTopOffset, 22);
    VISIT_FIELD(NaviHomePositionInfoPlayer, RidingPlayerFrontOffset, 23);
    VISIT_FIELD(NaviHomePositionInfoPlayer, RidingPlayerLeftOffset, 24);
    VISIT_FIELD(NaviHomePositionInfoPlayer, RidingPlayerRightOffset, 25);
    VISIT_FIELD(NaviHomePositionInfoPlayer, RidingPlayerBackOffset, 26);
    VISIT_FIELD(NaviHomePositionInfoPlayer, RidingPlayerTopOffset, 27);
    VISIT_FIELD(NaviHomePositionInfoPlayer, SmallGetDemoLeftOffset, 28);
    VISIT_FIELD(NaviHomePositionInfoPlayer, SmallGetDemoRightOffset, 29);
    VISIT_FIELD(NaviHomePositionInfoPlayer, SmallGetDemoBackOffset, 30);
    VISIT_FIELD(NaviHomePositionInfoPlayer, SmallGetDemoFrontOffset, 31);
    VISIT_FIELD(NaviHomePositionInfoPlayer, SmallGetDemoDistWaterSurfaceY, 32);
    VISIT_FIELD(NaviHomePositionInfoPlayer, OcarinaPlayCheckRadius, 33);
    VISIT_FIELD(NaviHomePositionInfoPlayer, OcarinaPlayLeftOffset, 34);
    VISIT_FIELD(NaviHomePositionInfoPlayer, OcarinaPlayRightOffset, 35);
    VISIT_FIELD(NaviHomePositionInfoPlayer, DemoMoveSpeed, 38);
    VISIT_FIELD(NaviHomePositionInfoPlayer, DemoMinimumSpeed, 39);
    VISIT_FIELD(NaviHomePositionInfoPlayer, DemoIncSpeedDistance, 40);
    VISIT_FIELD(NaviHomePositionInfoPlayer, DemoDecSpeedDistance, 41);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::navi
