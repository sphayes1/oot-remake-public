#include "game/param/camera/PlayerCameraParamHorse.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::camera { class PlayerCameraParamCommon; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamHorse> { using Type = game::camera::PlayerCameraParamCommon; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamHorseKeys {
inline constexpr char LatSlow[] = "LatSlow";
inline constexpr char LatFast[] = "LatFast";
inline constexpr char LatApproachRatio[] = "LatApproachRatio";
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char LngCusSlow[] = "LngCusSlow";
inline constexpr char LngCusFast[] = "LngCusFast";
inline constexpr char LngCusParallel[] = "LngCusParallel";
inline constexpr char LngCusVertical[] = "LngCusVertical";
inline constexpr char RadiusSlow[] = "RadiusSlow";
inline constexpr char RadiusFast[] = "RadiusFast";
inline constexpr char RadiusCus[] = "RadiusCus";
inline constexpr char SideOffsetSlow[] = "SideOffsetSlow";
inline constexpr char SideOffsetFast[] = "SideOffsetFast";
inline constexpr char SideOffsetCus[] = "SideOffsetCus";
inline constexpr char OffsetYMin[] = "OffsetYMin";
inline constexpr char OffsetYMax[] = "OffsetYMax";
inline constexpr char AtHCus[] = "AtHCus";
inline constexpr char AtVCus[] = "AtVCus";
inline constexpr char AtHCusSlow[] = "AtHCusSlow";
inline constexpr char AtHCusFast[] = "AtHCusFast";
inline constexpr char AtVCusSlow[] = "AtVCusSlow";
inline constexpr char AtVCusFast[] = "AtVCusFast";
inline constexpr char AtForwardOfsStop[] = "AtForwardOfsStop";
inline constexpr char AtForwardOfsFast[] = "AtForwardOfsFast";
inline constexpr char AtForwardApproachRatio[] = "AtForwardApproachRatio";
inline constexpr char FovySlow[] = "FovySlow";
inline constexpr char FovyFast[] = "FovyFast";
inline constexpr char FovyCus[] = "FovyCus";
inline constexpr char StartCusFrame[] = "StartCusFrame";
inline constexpr char StartCus[] = "StartCus";
inline constexpr char SpeedMinMps[] = "SpeedMinMps";
inline constexpr char SpeedMaxMps[] = "SpeedMaxMps";
inline constexpr char HandlingRateCoefficient[] = "HandlingRateCoefficient";
inline constexpr char HandlingRateReturnSpeed[] = "HandlingRateReturnSpeed";
inline constexpr char SideOffsetCusNoInput[] = "SideOffsetCusNoInput";
}  // namespace PlayerCameraParamHorseKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamHorseDefaults {
extern const float LatSlow;  // retail default: 5.0f (@ 0x83f0ec7c)
extern const float LatFast;  // retail default: 0.0f (@ 0x83f0ec80)
extern const float LatApproachRatio;  // retail default: 0.1f (@ 0x83f0ec84)
extern const float LatMin;  // retail default: -68.0f (@ 0x83f0ec88)
extern const float LatMax;  // retail default: 80.0f (@ 0x83f0ec8c)
extern const float LngCusSlow;  // retail default: 0.08f (@ 0x83f0ec90)
extern const float LngCusFast;  // retail default: 0.9f (@ 0x83f0ec94)
extern const float LngCusParallel;  // retail default: 0.1f (@ 0x83f0ec98)
extern const float LngCusVertical;  // retail default: 1.0f (@ 0x83f0ec9c)
extern const float RadiusSlow;  // retail default: 4.5f (@ 0x83f0eca0)
extern const float RadiusFast;  // retail default: 5.5f (@ 0x83f0eca4)
extern const float RadiusCus;  // retail default: 0.05f (@ 0x83f0eca8)
extern const float SideOffsetSlow;  // retail default: 0.05f (@ 0x83f0ecac)
extern const float SideOffsetFast;  // retail default: 0.05f (@ 0x83f0ecb0)
extern const float SideOffsetCus;  // retail default: 0.01f (@ 0x83f0ecb4)
extern const float OffsetYMin;  // retail default: 2.0f (@ 0x83f0ecb8)
extern const float OffsetYMax;  // retail default: 2.0f (@ 0x83f0ecbc)
extern const float AtHCus;  // retail default: 0.5f (@ 0x83f0ecc0)
extern const float AtVCus;  // retail default: 0.1f (@ 0x83f0ecc4)
extern const float AtHCusSlow;  // retail default: 0.5f (@ 0x83f0ecc8)
extern const float AtHCusFast;  // retail default: 0.97f (@ 0x83f0eccc)
extern const float AtVCusSlow;  // retail default: 0.1f (@ 0x83f0ecd0)
extern const float AtVCusFast;  // retail default: 1.0f (@ 0x83f0ecd4)
extern const float AtForwardOfsStop;  // retail default: 0.0f (@ 0x83f0ecd8)
extern const float AtForwardOfsFast;  // retail default: 1.5f (@ 0x83f0ecdc)
extern const float AtForwardApproachRatio;  // retail default: 0.025f (@ 0x83f0ece0)
extern const float FovySlow;  // retail default: 55.0f (@ 0x83f0ece4)
extern const float FovyFast;  // retail default: 67.0f (@ 0x83f0ece8)
extern const float FovyCus;  // retail default: 0.1f (@ 0x83f0ecec)
extern const float StartCusFrame;  // retail default: 30.0f (@ 0x83f0ecf0)
extern const float StartCus;  // retail default: 0.1f (@ 0x83f0ecf4)
extern const float SpeedMinMps;  // retail default: 1.0f (@ 0x83f0ecf8)
extern const float SpeedMaxMps;  // retail default: 15.5f (@ 0x83f0ecfc)
extern const float HandlingRateCoefficient;  // retail default: 0.5f (@ 0x83f0ed00)
extern const float HandlingRateReturnSpeed;  // retail default: 0.0f (@ 0x83f0ed04)
extern const float SideOffsetCusNoInput;  // retail default: 0.0f (@ 0x83f0ed08)
}  // namespace PlayerCameraParamHorseDefaults

pp::VisitResult PlayerCameraParamHorse::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, PlayerCameraParamHorseKeys::Key, m##Key, &PlayerCameraParamHorse::m##Key##Override, \
                             Index, PlayerCameraParamHorseDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraParamHorse, LatSlow, 0);
    VISIT_FIELD(PlayerCameraParamHorse, LatFast, 1);
    VISIT_FIELD(PlayerCameraParamHorse, LatApproachRatio, 2);
    VISIT_FIELD(PlayerCameraParamHorse, LatMin, 3);
    VISIT_FIELD(PlayerCameraParamHorse, LatMax, 4);
    VISIT_FIELD(PlayerCameraParamHorse, LngCusSlow, 5);
    VISIT_FIELD(PlayerCameraParamHorse, LngCusFast, 6);
    VISIT_FIELD(PlayerCameraParamHorse, LngCusParallel, 7);
    VISIT_FIELD(PlayerCameraParamHorse, LngCusVertical, 8);
    VISIT_FIELD(PlayerCameraParamHorse, RadiusSlow, 9);
    VISIT_FIELD(PlayerCameraParamHorse, RadiusFast, 10);
    VISIT_FIELD(PlayerCameraParamHorse, RadiusCus, 11);
    VISIT_FIELD(PlayerCameraParamHorse, SideOffsetSlow, 12);
    VISIT_FIELD(PlayerCameraParamHorse, SideOffsetFast, 13);
    VISIT_FIELD(PlayerCameraParamHorse, SideOffsetCus, 14);
    VISIT_FIELD(PlayerCameraParamHorse, OffsetYMin, 15);
    VISIT_FIELD(PlayerCameraParamHorse, OffsetYMax, 16);
    VISIT_FIELD(PlayerCameraParamHorse, AtHCus, 17);
    VISIT_FIELD(PlayerCameraParamHorse, AtVCus, 18);
    VISIT_FIELD(PlayerCameraParamHorse, AtHCusSlow, 19);
    VISIT_FIELD(PlayerCameraParamHorse, AtHCusFast, 20);
    VISIT_FIELD(PlayerCameraParamHorse, AtVCusSlow, 21);
    VISIT_FIELD(PlayerCameraParamHorse, AtVCusFast, 22);
    VISIT_FIELD(PlayerCameraParamHorse, AtForwardOfsStop, 23);
    VISIT_FIELD(PlayerCameraParamHorse, AtForwardOfsFast, 24);
    VISIT_FIELD(PlayerCameraParamHorse, AtForwardApproachRatio, 25);
    VISIT_FIELD(PlayerCameraParamHorse, FovySlow, 26);
    VISIT_FIELD(PlayerCameraParamHorse, FovyFast, 27);
    VISIT_FIELD(PlayerCameraParamHorse, FovyCus, 28);
    VISIT_FIELD(PlayerCameraParamHorse, StartCusFrame, 29);
    VISIT_FIELD(PlayerCameraParamHorse, StartCus, 30);
    VISIT_FIELD(PlayerCameraParamHorse, SpeedMinMps, 31);
    VISIT_FIELD(PlayerCameraParamHorse, SpeedMaxMps, 32);
    VISIT_FIELD(PlayerCameraParamHorse, HandlingRateCoefficient, 33);
    VISIT_FIELD(PlayerCameraParamHorse, HandlingRateReturnSpeed, 34);
    VISIT_FIELD(PlayerCameraParamHorse, SideOffsetCusNoInput, 35);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
