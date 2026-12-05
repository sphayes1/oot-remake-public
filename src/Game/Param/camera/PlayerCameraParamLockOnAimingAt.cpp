#include "game/param/camera/PlayerCameraParamLockOnAimingAt.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::camera { class PlayerCameraParamCommon; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamLockOnAimingAt> { using Type = game::camera::PlayerCameraParamCommon; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamLockOnAimingAtKeys {
inline constexpr char FirstInterpolateFrame[] = "FirstInterpolateFrame";
inline constexpr char InputRangeNearDist[] = "InputRangeNearDist";
inline constexpr char LatInputRange[] = "LatInputRange";
inline constexpr char LngInputRange[] = "LngInputRange";
inline constexpr char InputRangeFarDist[] = "InputRangeFarDist";
inline constexpr char LatInputRangeFar[] = "LatInputRangeFar";
inline constexpr char LngInputRangeFar[] = "LngInputRangeFar";
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char RadiusMinLat[] = "RadiusMinLat";
inline constexpr char RadiusMaxLat[] = "RadiusMaxLat";
inline constexpr char RadiusMin[] = "RadiusMin";
inline constexpr char RadiusMax[] = "RadiusMax";
inline constexpr char LatRatioPowExponent[] = "LatRatioPowExponent";
inline constexpr char RadiusBaseApproachRatio[] = "RadiusBaseApproachRatio";
inline constexpr char OffsetX[] = "OffsetX";
inline constexpr char OffsetXExMinLat[] = "OffsetXExMinLat";
inline constexpr char OffsetY[] = "OffsetY";
inline constexpr char OffsetZ[] = "OffsetZ";
inline constexpr char OffsetZMin[] = "OffsetZMin";
inline constexpr char OffsetZMax[] = "OffsetZMax";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char FovyOffsetExMinLat[] = "FovyOffsetExMinLat";
inline constexpr char Gyro[] = "Gyro";
}  // namespace PlayerCameraParamLockOnAimingAtKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamLockOnAimingAtDefaults {
extern const float FirstInterpolateFrame;  // retail default: 10.0f (@ 0x83f0edf8)
extern const float InputRangeNearDist;  // retail default: 0.0f (@ 0x83f0edfc)
extern const float LatInputRange;  // retail default: 12.0f (@ 0x83f0ee00)
extern const float LngInputRange;  // retail default: 12.0f (@ 0x83f0ee04)
extern const float InputRangeFarDist;  // retail default: 20.0f (@ 0x83f0ee08)
extern const float LatInputRangeFar;  // retail default: 24.0f (@ 0x83f0ee0c)
extern const float LngInputRangeFar;  // retail default: 24.0f (@ 0x83f0ee10)
extern const float LatMin;  // retail default: -68.0f (@ 0x83f0ee14)
extern const float LatMax;  // retail default: 60.0f (@ 0x83f0ee18)
extern const float RadiusMinLat;  // retail default: -45.0f (@ 0x83f0ee1c)
extern const float RadiusMaxLat;  // retail default: 0.0f (@ 0x83f0ee20)
extern const float RadiusMin;  // retail default: 1.85f (@ 0x83f0ee24)
extern const float RadiusMax;  // retail default: 5.5f (@ 0x83f0ee28)
extern const float LatRatioPowExponent;  // retail default: 1.0f (@ 0x83f0ee2c)
extern const float RadiusBaseApproachRatio;  // retail default: 0.9f (@ 0x83f0ee30)
extern const float OffsetX;  // retail default: 35.0f (@ 0x83f0ee34)
extern const float OffsetXExMinLat;  // retail default: 0.0f (@ 0x83f0ee38)
extern const float OffsetY;  // retail default: 0.0f (@ 0x83f0ee3c)
extern const float OffsetZ;  // retail default: 0.0f (@ 0x83f0ee40)
extern const float OffsetZMin;  // retail default: -0.3f (@ 0x83f0ee44)
extern const float OffsetZMax;  // retail default: 0.6f (@ 0x83f0ee48)
extern const float Fovy;  // retail default: 30.0f (@ 0x83f0ee4c)
extern const float FovyOffsetExMinLat;  // retail default: 0.0f (@ 0x83f0ee50)
extern const int Gyro;  // retail default: 0 (@ 0x83f0ee54)
}  // namespace PlayerCameraParamLockOnAimingAtDefaults

pp::VisitResult PlayerCameraParamLockOnAimingAt::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, PlayerCameraParamLockOnAimingAtKeys::Key, m##Key, &PlayerCameraParamLockOnAimingAt::m##Key##Override, \
                             Index, PlayerCameraParamLockOnAimingAtDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, FirstInterpolateFrame, 0);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, InputRangeNearDist, 1);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, LatInputRange, 2);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, LngInputRange, 3);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, InputRangeFarDist, 4);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, LatInputRangeFar, 5);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, LngInputRangeFar, 6);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, LatMin, 7);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, LatMax, 8);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, RadiusMinLat, 9);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, RadiusMaxLat, 10);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, RadiusMin, 11);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, RadiusMax, 12);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, LatRatioPowExponent, 13);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, RadiusBaseApproachRatio, 14);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, OffsetX, 15);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, OffsetXExMinLat, 16);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, OffsetY, 17);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, OffsetZ, 18);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, OffsetZMin, 19);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, OffsetZMax, 20);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, Fovy, 21);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, FovyOffsetExMinLat, 22);
    VISIT_FIELD(PlayerCameraParamLockOnAimingAt, Gyro, 23);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
