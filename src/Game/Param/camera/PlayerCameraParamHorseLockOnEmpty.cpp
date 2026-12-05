#include "game/param/camera/PlayerCameraParamHorseLockOnEmpty.h"
#include "pp/ppParamVisitProfile.h"

namespace game::camera { class PlayerCameraParamCommon; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamHorseLockOnEmpty> { using Type = game::camera::PlayerCameraParamCommon; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamHorseLockOnEmptyKeys {
inline constexpr char LatSlow[] = "LatSlow";
inline constexpr char LatFast[] = "LatFast";
inline constexpr char LatControlRangeUp[] = "LatControlRangeUp";
inline constexpr char LatControlRangeDown[] = "LatControlRangeDown";
inline constexpr char LatCus[] = "LatCus";
inline constexpr char LngControlRange[] = "LngControlRange";
inline constexpr char LngCus[] = "LngCus";
inline constexpr char RadiusSlow[] = "RadiusSlow";
inline constexpr char RadiusFast[] = "RadiusFast";
inline constexpr char RadiusCus[] = "RadiusCus";
inline constexpr char WorldBaseOffset[] = "WorldBaseOffset";
inline constexpr char PlayerBaseOffset[] = "PlayerBaseOffset";
inline constexpr char AtHCus[] = "AtHCus";
inline constexpr char AtVCus[] = "AtVCus";
inline constexpr char FovySlow[] = "FovySlow";
inline constexpr char FovyFast[] = "FovyFast";
inline constexpr char FovyCus[] = "FovyCus";
inline constexpr char StartCus[] = "StartCus";
inline constexpr char SpeedMin[] = "SpeedMin";
inline constexpr char SpeedMax[] = "SpeedMax";
}  // namespace PlayerCameraParamHorseLockOnEmptyKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamHorseLockOnEmptyDefaults {
extern const float LatSlow;  // retail default: 15.0f (@ 0x83f0ed0c)
extern const float LatFast;  // retail default: 10.0f (@ 0x83f0ed10)
extern const float LatControlRangeUp;  // retail default: 30.0f (@ 0x83f0ed14)
extern const float LatControlRangeDown;  // retail default: 5.0f (@ 0x83f0ed18)
extern const float LatCus;  // retail default: 0.3f (@ 0x83f0ed1c)
extern const float LngControlRange;  // retail default: 10.26f (@ 0x83f0ed20)
extern const float LngCus;  // retail default: 0.3f (@ 0x83f0ed24)
extern const float RadiusSlow;  // retail default: 4.5f (@ 0x83f0ed28)
extern const float RadiusFast;  // retail default: 5.5f (@ 0x83f0ed2c)
extern const float RadiusCus;  // retail default: 0.05f (@ 0x83f0ed30)
extern const sead::Vector3f WorldBaseOffset;
extern const sead::Vector3f PlayerBaseOffset;
extern const float AtHCus;  // retail default: 0.5f (@ 0x83f0ed4c)
extern const float AtVCus;  // retail default: 0.1f (@ 0x83f0ed50)
extern const float FovySlow;  // retail default: 55.0f (@ 0x83f0ed54)
extern const float FovyFast;  // retail default: 67.0f (@ 0x83f0ed58)
extern const float FovyCus;  // retail default: 0.1f (@ 0x83f0ed5c)
extern const float StartCus;  // retail default: 0.4f (@ 0x83f0ed60)
extern const float SpeedMin;  // retail default: 0.0740741f (@ 0x83f0ed64)
extern const float SpeedMax;  // retail default: 0.555556f (@ 0x83f0ed68)
}  // namespace PlayerCameraParamHorseLockOnEmptyDefaults

pp::VisitResult PlayerCameraParamHorseLockOnEmpty::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PlayerCameraParamHorseLockOnEmptyKeys::Key, m##Key, &PlayerCameraParamHorseLockOnEmpty::m##Key##Override, \
                             Index, PlayerCameraParamHorseLockOnEmptyDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, LatSlow, 0);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, LatFast, 1);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, LatControlRangeUp, 2);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, LatControlRangeDown, 3);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, LatCus, 4);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, LngControlRange, 5);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, LngCus, 6);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, RadiusSlow, 7);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, RadiusFast, 8);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, RadiusCus, 9);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, WorldBaseOffset, 10);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, PlayerBaseOffset, 11);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, AtHCus, 12);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, AtVCus, 13);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, FovySlow, 14);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, FovyFast, 15);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, FovyCus, 16);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, StartCus, 17);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, SpeedMin, 18);
    VISIT_FIELD(PlayerCameraParamHorseLockOnEmpty, SpeedMax, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
