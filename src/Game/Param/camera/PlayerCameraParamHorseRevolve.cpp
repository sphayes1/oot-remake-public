#include "game/param/camera/PlayerCameraParamHorseRevolve.h"
#include "pp/ppParamVisitProfile.h"

namespace game::camera { class PlayerCameraParamCommon; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamHorseRevolve> { using Type = game::camera::PlayerCameraParamCommon; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamHorseRevolveKeys {
inline constexpr char LatTarget[] = "LatTarget";
inline constexpr char LatCus[] = "LatCus";
inline constexpr char IsKeepLat[] = "IsKeepLat";
inline constexpr char LngTarget[] = "LngTarget";
inline constexpr char LngCus[] = "LngCus";
inline constexpr char IsKeepLng[] = "IsKeepLng";
inline constexpr char RadiusMin[] = "RadiusMin";
inline constexpr char RadiusMax[] = "RadiusMax";
inline constexpr char RadiusCus[] = "RadiusCus";
inline constexpr char SideOffset[] = "SideOffset";
inline constexpr char SideOffsetCus[] = "SideOffsetCus";
inline constexpr char WorldBaseOffset[] = "WorldBaseOffset";
inline constexpr char PlayerBaseOffset[] = "PlayerBaseOffset";
inline constexpr char AtHCus[] = "AtHCus";
inline constexpr char AtHCusSword[] = "AtHCusSword";
inline constexpr char AtVCus[] = "AtVCus";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char FovyCus[] = "FovyCus";
inline constexpr char StartCus[] = "StartCus";
}  // namespace PlayerCameraParamHorseRevolveKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamHorseRevolveDefaults {
extern const float LatTarget;  // retail default: 0.0f (@ 0x83f0ed6c)
extern const float LatCus;  // retail default: 0.9f (@ 0x83f0ed70)
extern const bool IsKeepLat;  // retail default: false (@ 0x83f0ed74)
extern const float LngTarget;  // retail default: 0.0f (@ 0x83f0ed78)
extern const float LngCus;  // retail default: 0.0f (@ 0x83f0ed7c)
extern const bool IsKeepLng;  // retail default: false (@ 0x83f0ed80)
extern const float RadiusMin;  // retail default: 2.2f (@ 0x83f0ed84)
extern const float RadiusMax;  // retail default: 5.6f (@ 0x83f0ed88)
extern const float RadiusCus;  // retail default: 0.9f (@ 0x83f0ed8c)
extern const float SideOffset;  // retail default: 0.0f (@ 0x83f0ed90)
extern const float SideOffsetCus;  // retail default: 0.9f (@ 0x83f0ed94)
extern const sead::Vector3f WorldBaseOffset;
extern const sead::Vector3f PlayerBaseOffset;
extern const float AtHCus;  // retail default: 0.9f (@ 0x83f0edb0)
extern const float AtHCusSword;  // retail default: 0.9f (@ 0x83f0edb4)
extern const float AtVCus;  // retail default: 0.9f (@ 0x83f0edb8)
extern const float Fovy;  // retail default: 45.0f (@ 0x83f0edbc)
extern const float FovyCus;  // retail default: 0.9f (@ 0x83f0edc0)
extern const float StartCus;  // retail default: 0.1f (@ 0x83f0edc4)
}  // namespace PlayerCameraParamHorseRevolveDefaults

pp::VisitResult PlayerCameraParamHorseRevolve::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PlayerCameraParamHorseRevolveKeys::Key, m##Key, &PlayerCameraParamHorseRevolve::m##Key##Override, \
                             Index, PlayerCameraParamHorseRevolveDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraParamHorseRevolve, LatTarget, 0);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, LatCus, 1);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, IsKeepLat, 2);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, LngTarget, 3);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, LngCus, 4);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, IsKeepLng, 5);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, RadiusMin, 6);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, RadiusMax, 7);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, RadiusCus, 8);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, SideOffset, 9);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, SideOffsetCus, 10);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, WorldBaseOffset, 11);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, PlayerBaseOffset, 12);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, AtHCus, 13);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, AtHCusSword, 14);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, AtVCus, 15);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, Fovy, 16);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, FovyCus, 17);
    VISIT_FIELD(PlayerCameraParamHorseRevolve, StartCus, 18);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
