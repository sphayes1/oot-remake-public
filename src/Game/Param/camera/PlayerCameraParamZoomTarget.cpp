#include "game/param/camera/PlayerCameraParamZoomTarget.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::camera { class PlayerCameraParamCommon; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamZoomTarget> { using Type = game::camera::PlayerCameraParamCommon; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamZoomTargetKeys {
inline constexpr char InvalidManualMode[] = "InvalidManualMode";
inline constexpr char SwitchingCushionTime[] = "SwitchingCushionTime";
inline constexpr char TargetPosApproachRateH[] = "TargetPosApproachRateH";
inline constexpr char TargetPosApproachRateV[] = "TargetPosApproachRateV";
inline constexpr char TargetPosApproachRateHLureShoot[] = "TargetPosApproachRateHLureShoot";
inline constexpr char TargetPosApproachRateVLureShoot[] = "TargetPosApproachRateVLureShoot";
inline constexpr char TargetPosApproachRateHLureRet[] = "TargetPosApproachRateHLureRet";
inline constexpr char TargetPosApproachRateVLureRet[] = "TargetPosApproachRateVLureRet";
inline constexpr char TargetPosApproachRateHBattle[] = "TargetPosApproachRateHBattle";
inline constexpr char TargetPosApproachRateVBattle[] = "TargetPosApproachRateVBattle";
inline constexpr char AtDistFromPlayerZoomOut[] = "AtDistFromPlayerZoomOut";
inline constexpr char StartZoomOutAtDist[] = "StartZoomOutAtDist";
inline constexpr char LureShootAtVerticalOfsMax[] = "LureShootAtVerticalOfsMax";
inline constexpr char AtForwardOfsZoomIn[] = "AtForwardOfsZoomIn";
inline constexpr char PosHOfsZoomIn[] = "PosHOfsZoomIn";
inline constexpr char PosVOfsZoomIn[] = "PosVOfsZoomIn";
inline constexpr char PosHOfsZoomOut[] = "PosHOfsZoomOut";
inline constexpr char PosVOfsZoomOut[] = "PosVOfsZoomOut";
inline constexpr char PosSideOfsZoomOut[] = "PosSideOfsZoomOut";
inline constexpr char PosHOfsZoomOutLureBackCast[] = "PosHOfsZoomOutLureBackCast";
inline constexpr char PosVOfsZoomOutLureBackCast[] = "PosVOfsZoomOutLureBackCast";
inline constexpr char PosHOfsZoomOutLureRet[] = "PosHOfsZoomOutLureRet";
inline constexpr char PosVOfsZoomOutLureRet[] = "PosVOfsZoomOutLureRet";
inline constexpr char PosVOfsFromAtInWaterDeep[] = "PosVOfsFromAtInWaterDeep";
inline constexpr char FovyZoomIn[] = "FovyZoomIn";
inline constexpr char FovyZoomOut[] = "FovyZoomOut";
inline constexpr char FovyZoomOutLureBackCast[] = "FovyZoomOutLureBackCast";
inline constexpr char FovyApproachRatio[] = "FovyApproachRatio";
inline constexpr char FovyApproachRatioLureBackCast[] = "FovyApproachRatioLureBackCast";
inline constexpr char FovyApproachRatioLureShoot[] = "FovyApproachRatioLureShoot";
}  // namespace PlayerCameraParamZoomTargetKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamZoomTargetDefaults {
extern const bool InvalidManualMode;  // retail default: false (@ 0x83f0ef78)
extern const float SwitchingCushionTime;  // retail default: 60.0f (@ 0x83f0ef7c)
extern const float TargetPosApproachRateH;  // retail default: 0.05f (@ 0x83f0ef80)
extern const float TargetPosApproachRateV;  // retail default: 0.05f (@ 0x83f0ef84)
extern const float TargetPosApproachRateHLureShoot;  // retail default: 0.1f (@ 0x83f0ef88)
extern const float TargetPosApproachRateVLureShoot;  // retail default: 0.8f (@ 0x83f0ef8c)
extern const float TargetPosApproachRateHLureRet;  // retail default: 0.8f (@ 0x83f0ef90)
extern const float TargetPosApproachRateVLureRet;  // retail default: 0.8f (@ 0x83f0ef94)
extern const float TargetPosApproachRateHBattle;  // retail default: 0.1f (@ 0x83f0ef98)
extern const float TargetPosApproachRateVBattle;  // retail default: 0.1f (@ 0x83f0ef9c)
extern const float AtDistFromPlayerZoomOut;  // retail default: 5.0f (@ 0x83f0efa0)
extern const float StartZoomOutAtDist;  // retail default: 10.0f (@ 0x83f0efa4)
extern const float LureShootAtVerticalOfsMax;  // retail default: 1.8f (@ 0x83f0efa8)
extern const float AtForwardOfsZoomIn;  // retail default: -1.0f (@ 0x83f0efac)
extern const float PosHOfsZoomIn;  // retail default: 5.7f (@ 0x83f0efb0)
extern const float PosVOfsZoomIn;  // retail default: 1.8f (@ 0x83f0efb4)
extern const float PosHOfsZoomOut;  // retail default: 5.7f (@ 0x83f0efb8)
extern const float PosVOfsZoomOut;  // retail default: 1.8f (@ 0x83f0efbc)
extern const float PosSideOfsZoomOut;  // retail default: -0.8f (@ 0x83f0efc0)
extern const float PosHOfsZoomOutLureBackCast;  // retail default: 7.4f (@ 0x83f0efc4)
extern const float PosVOfsZoomOutLureBackCast;  // retail default: 1.8f (@ 0x83f0efc8)
extern const float PosHOfsZoomOutLureRet;  // retail default: 7.0f (@ 0x83f0efcc)
extern const float PosVOfsZoomOutLureRet;  // retail default: 2.3f (@ 0x83f0efd0)
extern const float PosVOfsFromAtInWaterDeep;  // retail default: 1.5f (@ 0x83f0efd4)
extern const float FovyZoomIn;  // retail default: 40.0f (@ 0x83f0efd8)
extern const float FovyZoomOut;  // retail default: 50.0f (@ 0x83f0efdc)
extern const float FovyZoomOutLureBackCast;  // retail default: 60.0f (@ 0x83f0efe0)
extern const float FovyApproachRatio;  // retail default: 0.1f (@ 0x83f0efe4)
extern const float FovyApproachRatioLureBackCast;  // retail default: 0.17f (@ 0x83f0efe8)
extern const float FovyApproachRatioLureShoot;  // retail default: 0.01f (@ 0x83f0efec)
}  // namespace PlayerCameraParamZoomTargetDefaults

pp::VisitResult PlayerCameraParamZoomTarget::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, PlayerCameraParamZoomTargetKeys::Key, m##Key, &PlayerCameraParamZoomTarget::m##Key##Override, \
                             Index, PlayerCameraParamZoomTargetDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraParamZoomTarget, InvalidManualMode, 0);
    VISIT_FIELD(PlayerCameraParamZoomTarget, SwitchingCushionTime, 1);
    VISIT_FIELD(PlayerCameraParamZoomTarget, TargetPosApproachRateH, 2);
    VISIT_FIELD(PlayerCameraParamZoomTarget, TargetPosApproachRateV, 3);
    VISIT_FIELD(PlayerCameraParamZoomTarget, TargetPosApproachRateHLureShoot, 4);
    VISIT_FIELD(PlayerCameraParamZoomTarget, TargetPosApproachRateVLureShoot, 5);
    VISIT_FIELD(PlayerCameraParamZoomTarget, TargetPosApproachRateHLureRet, 6);
    VISIT_FIELD(PlayerCameraParamZoomTarget, TargetPosApproachRateVLureRet, 7);
    VISIT_FIELD(PlayerCameraParamZoomTarget, TargetPosApproachRateHBattle, 8);
    VISIT_FIELD(PlayerCameraParamZoomTarget, TargetPosApproachRateVBattle, 9);
    VISIT_FIELD(PlayerCameraParamZoomTarget, AtDistFromPlayerZoomOut, 10);
    VISIT_FIELD(PlayerCameraParamZoomTarget, StartZoomOutAtDist, 11);
    VISIT_FIELD(PlayerCameraParamZoomTarget, LureShootAtVerticalOfsMax, 12);
    VISIT_FIELD(PlayerCameraParamZoomTarget, AtForwardOfsZoomIn, 13);
    VISIT_FIELD(PlayerCameraParamZoomTarget, PosHOfsZoomIn, 14);
    VISIT_FIELD(PlayerCameraParamZoomTarget, PosVOfsZoomIn, 15);
    VISIT_FIELD(PlayerCameraParamZoomTarget, PosHOfsZoomOut, 16);
    VISIT_FIELD(PlayerCameraParamZoomTarget, PosVOfsZoomOut, 17);
    VISIT_FIELD(PlayerCameraParamZoomTarget, PosSideOfsZoomOut, 18);
    VISIT_FIELD(PlayerCameraParamZoomTarget, PosHOfsZoomOutLureBackCast, 19);
    VISIT_FIELD(PlayerCameraParamZoomTarget, PosVOfsZoomOutLureBackCast, 20);
    VISIT_FIELD(PlayerCameraParamZoomTarget, PosHOfsZoomOutLureRet, 21);
    VISIT_FIELD(PlayerCameraParamZoomTarget, PosVOfsZoomOutLureRet, 22);
    VISIT_FIELD(PlayerCameraParamZoomTarget, PosVOfsFromAtInWaterDeep, 23);
    VISIT_FIELD(PlayerCameraParamZoomTarget, FovyZoomIn, 24);
    VISIT_FIELD(PlayerCameraParamZoomTarget, FovyZoomOut, 25);
    VISIT_FIELD(PlayerCameraParamZoomTarget, FovyZoomOutLureBackCast, 26);
    VISIT_FIELD(PlayerCameraParamZoomTarget, FovyApproachRatio, 27);
    VISIT_FIELD(PlayerCameraParamZoomTarget, FovyApproachRatioLureBackCast, 28);
    VISIT_FIELD(PlayerCameraParamZoomTarget, FovyApproachRatioLureShoot, 29);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
