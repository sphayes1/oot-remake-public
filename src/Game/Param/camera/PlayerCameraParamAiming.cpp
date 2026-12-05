#include "game/param/camera/PlayerCameraParamAiming.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::camera { class PlayerCameraParamCommon; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamAiming> { using Type = game::camera::PlayerCameraParamCommon; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamAimingKeys {
inline constexpr char IsInvalidResetManualModeOnLeave[] = "IsInvalidResetManualModeOnLeave";
inline constexpr char LatStickScale[] = "LatStickScale";
inline constexpr char LngStickScale[] = "LngStickScale";
inline constexpr char Gyro[] = "Gyro";
inline constexpr char LatGyroScale[] = "LatGyroScale";
inline constexpr char LngGyroScale[] = "LngGyroScale";
inline constexpr char ConnectType[] = "ConnectType";
inline constexpr char Connect[] = "Connect";
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char SetupLatOffset[] = "SetupLatOffset";
inline constexpr char SetupLatOffsetForAuto[] = "SetupLatOffsetForAuto";
inline constexpr char IsEnableSetupLatForAutoDirect[] = "IsEnableSetupLatForAutoDirect";
inline constexpr char SetupLatForAuto[] = "SetupLatForAuto";
inline constexpr char IsReturnToLastLatIfNotMoved[] = "IsReturnToLastLatIfNotMoved";
inline constexpr char RadiusMin[] = "RadiusMin";
inline constexpr char RadiusMax[] = "RadiusMax";
inline constexpr char RadiusMinLat[] = "RadiusMinLat";
inline constexpr char RadiusMaxLat[] = "RadiusMaxLat";
inline constexpr char LatRatioPowExponent[] = "LatRatioPowExponent";
inline constexpr char RadiusCus[] = "RadiusCus";
inline constexpr char SideOffset[] = "SideOffset";
inline constexpr char SideOffsetExMinLat[] = "SideOffsetExMinLat";
inline constexpr char OffsetZ[] = "OffsetZ";
inline constexpr char OffsetZMin[] = "OffsetZMin";
inline constexpr char OffsetZMax[] = "OffsetZMax";
inline constexpr char AtCus[] = "AtCus";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char FovyOffsetExMinLat[] = "FovyOffsetExMinLat";
inline constexpr char Near[] = "Near";
inline constexpr char IsControllShieldAimDir[] = "IsControllShieldAimDir";
}  // namespace PlayerCameraParamAimingKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamAimingDefaults {
extern const bool IsInvalidResetManualModeOnLeave;  // retail default: false (@ 0x83f0e7e4)
extern const float LatStickScale;  // retail default: 0.0f (@ 0x83f0e7e8)
extern const float LngStickScale;  // retail default: 0.0f (@ 0x83f0e7ec)
extern const int Gyro;  // retail default: 0 (@ 0x83f0e7f0)
extern const float LatGyroScale;  // retail default: 0.0f (@ 0x83f0e7f4)
extern const float LngGyroScale;  // retail default: 0.0f (@ 0x83f0e7f8)
extern const int ConnectType;  // retail default: 0 (@ 0x83f0e7fc)
extern const float Connect;  // retail default: 0.0f (@ 0x83f0e800)
extern const float LatMin;  // retail default: -80.0f (@ 0x83f0e804)
extern const float LatMax;  // retail default: 80.0f (@ 0x83f0e808)
extern const float SetupLatOffset;  // retail default: 0.0f (@ 0x83f0e80c)
extern const float SetupLatOffsetForAuto;  // retail default: -5.0f (@ 0x83f0e810)
extern const bool IsEnableSetupLatForAutoDirect;  // retail default: false (@ 0x83f0e814)
extern const float SetupLatForAuto;  // retail default: 5.0f (@ 0x83f0e818)
extern const bool IsReturnToLastLatIfNotMoved;  // retail default: false (@ 0x83f0e81c)
extern const float RadiusMin;  // retail default: 0.0f (@ 0x83f0e820)
extern const float RadiusMax;  // retail default: 2.1f (@ 0x83f0e824)
extern const float RadiusMinLat;  // retail default: 1.0f (@ 0x83f0e828)
extern const float RadiusMaxLat;  // retail default: 0.0f (@ 0x83f0e82c)
extern const float LatRatioPowExponent;  // retail default: 1.0f (@ 0x83f0e830)
extern const float RadiusCus;  // retail default: 0.0f (@ 0x83f0e834)
extern const float SideOffset;  // retail default: 0.0f (@ 0x83f0e838)
extern const float SideOffsetExMinLat;  // retail default: 0.0f (@ 0x83f0e83c)
extern const float OffsetZ;  // retail default: 0.0f (@ 0x83f0e840)
extern const float OffsetZMin;  // retail default: 0.0f (@ 0x83f0e844)
extern const float OffsetZMax;  // retail default: 0.0f (@ 0x83f0e848)
extern const float AtCus;  // retail default: 0.0f (@ 0x83f0e84c)
extern const float Fovy;  // retail default: 0.0f (@ 0x83f0e850)
extern const float FovyOffsetExMinLat;  // retail default: 0.0f (@ 0x83f0e854)
extern const float Near;  // retail default: 0.0f (@ 0x83f0e858)
extern const bool IsControllShieldAimDir;  // retail default: false (@ 0x83f0e85c)
}  // namespace PlayerCameraParamAimingDefaults

pp::VisitResult PlayerCameraParamAiming::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, PlayerCameraParamAimingKeys::Key, m##Key, &PlayerCameraParamAiming::m##Key##Override, \
                             Index, PlayerCameraParamAimingDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraParamAiming, IsInvalidResetManualModeOnLeave, 0);
    VISIT_FIELD(PlayerCameraParamAiming, LatStickScale, 1);
    VISIT_FIELD(PlayerCameraParamAiming, LngStickScale, 2);
    VISIT_FIELD(PlayerCameraParamAiming, Gyro, 3);
    VISIT_FIELD(PlayerCameraParamAiming, LatGyroScale, 4);
    VISIT_FIELD(PlayerCameraParamAiming, LngGyroScale, 5);
    VISIT_FIELD(PlayerCameraParamAiming, ConnectType, 6);
    VISIT_FIELD(PlayerCameraParamAiming, Connect, 7);
    VISIT_FIELD(PlayerCameraParamAiming, LatMin, 8);
    VISIT_FIELD(PlayerCameraParamAiming, LatMax, 9);
    VISIT_FIELD(PlayerCameraParamAiming, SetupLatOffset, 10);
    VISIT_FIELD(PlayerCameraParamAiming, SetupLatOffsetForAuto, 11);
    VISIT_FIELD(PlayerCameraParamAiming, IsEnableSetupLatForAutoDirect, 12);
    VISIT_FIELD(PlayerCameraParamAiming, SetupLatForAuto, 13);
    VISIT_FIELD(PlayerCameraParamAiming, IsReturnToLastLatIfNotMoved, 14);
    VISIT_FIELD(PlayerCameraParamAiming, RadiusMin, 15);
    VISIT_FIELD(PlayerCameraParamAiming, RadiusMax, 16);
    VISIT_FIELD(PlayerCameraParamAiming, RadiusMinLat, 17);
    VISIT_FIELD(PlayerCameraParamAiming, RadiusMaxLat, 18);
    VISIT_FIELD(PlayerCameraParamAiming, LatRatioPowExponent, 19);
    VISIT_FIELD(PlayerCameraParamAiming, RadiusCus, 20);
    VISIT_FIELD(PlayerCameraParamAiming, SideOffset, 21);
    VISIT_FIELD(PlayerCameraParamAiming, SideOffsetExMinLat, 22);
    VISIT_FIELD(PlayerCameraParamAiming, OffsetZ, 23);
    VISIT_FIELD(PlayerCameraParamAiming, OffsetZMin, 24);
    VISIT_FIELD(PlayerCameraParamAiming, OffsetZMax, 25);
    VISIT_FIELD(PlayerCameraParamAiming, AtCus, 26);
    VISIT_FIELD(PlayerCameraParamAiming, Fovy, 27);
    VISIT_FIELD(PlayerCameraParamAiming, FovyOffsetExMinLat, 28);
    VISIT_FIELD(PlayerCameraParamAiming, Near, 29);
    VISIT_FIELD(PlayerCameraParamAiming, IsControllShieldAimDir, 30);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
