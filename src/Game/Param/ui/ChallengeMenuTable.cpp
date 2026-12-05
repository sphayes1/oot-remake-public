#include "game/param/ui/ChallengeMenuTable.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::ui::ChallengeMenuTable> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) ChallengeMenuTableKeys {
inline constexpr char FullScreenMoveSpeedMax[] = "FullScreenMoveSpeedMax";
inline constexpr char FullScreenMoveSpeedMin[] = "FullScreenMoveSpeedMin";
inline constexpr char FullScreenApproachRatioMax[] = "FullScreenApproachRatioMax";
inline constexpr char FullScreenApproachRatioMin[] = "FullScreenApproachRatioMin";
inline constexpr char FullScreenCameraBasePos[] = "FullScreenCameraBasePos";
inline constexpr char FullScreenCameraBaseAt[] = "FullScreenCameraBaseAt";
inline constexpr char FullScreenFovyApproachRatio[] = "FullScreenFovyApproachRatio";
inline constexpr char FullScreenFovyMax[] = "FullScreenFovyMax";
inline constexpr char FullScreenFovyMin[] = "FullScreenFovyMin";
inline constexpr char FullScreenZoomSpeedMax[] = "FullScreenZoomSpeedMax";
inline constexpr char FullScreenZoomSpeedMin[] = "FullScreenZoomSpeedMin";
inline constexpr char FullScreenMovePosMax[] = "FullScreenMovePosMax";
inline constexpr char FullScreenMovePosMin[] = "FullScreenMovePosMin";
inline constexpr char FullScreenMovePosOffset[] = "FullScreenMovePosOffset";
inline constexpr char FullScreenFNumber[] = "FullScreenFNumber";
inline constexpr char FullScreenFocalDist[] = "FullScreenFocalDist";
inline constexpr char FullScreenFocalRange[] = "FullScreenFocalRange";
inline constexpr char FullScreenLightName[] = "FullScreenLightName";
inline constexpr char ChangeModeStartFovy[] = "ChangeModeStartFovy";
inline constexpr char ChangeModeFovyRatio[] = "ChangeModeFovyRatio";
inline constexpr char BeforeOpenLightName[] = "BeforeOpenLightName";
inline constexpr char InOutLeftPos[] = "InOutLeftPos";
inline constexpr char InOutRightPos[] = "InOutRightPos";
inline constexpr char InCameraSpeed[] = "InCameraSpeed";
inline constexpr char OutCameraSpeed[] = "OutCameraSpeed";
}  // namespace ChallengeMenuTableKeys

namespace __attribute__((visibility("hidden"))) ChallengeMenuTableDefaults {
extern const float FullScreenMoveSpeedMax;  // retail default: 0.0f (@ 0x83f32b38)
extern const float FullScreenMoveSpeedMin;  // retail default: 0.0f (@ 0x83f32b3c)
extern const float FullScreenApproachRatioMax;  // retail default: 0.0f (@ 0x83f32b40)
extern const float FullScreenApproachRatioMin;  // retail default: 0.0f (@ 0x83f32b44)
extern const sead::Vector3f FullScreenCameraBasePos;
extern const sead::Vector3f FullScreenCameraBaseAt;
extern const float FullScreenFovyApproachRatio;  // retail default: 0.0f (@ 0x83f32b60)
extern const float FullScreenFovyMax;  // retail default: 0.0f (@ 0x83f32b64)
extern const float FullScreenFovyMin;  // retail default: 0.0f (@ 0x83f32b68)
extern const float FullScreenZoomSpeedMax;  // retail default: 0.0f (@ 0x83f32b6c)
extern const float FullScreenZoomSpeedMin;  // retail default: 0.0f (@ 0x83f32b70)
extern const sead::Vector2f FullScreenMovePosMax;
extern const sead::Vector2f FullScreenMovePosMin;
extern const sead::Vector2f FullScreenMovePosOffset;
extern const float FullScreenFNumber;  // retail default: 0.0f (@ 0x83f32b8c)
extern const float FullScreenFocalDist;  // retail default: 0.0f (@ 0x83f32b90)
extern const float FullScreenFocalRange;  // retail default: 0.0f (@ 0x83f32b94)
extern const sead::SafeString FullScreenLightName;
extern const float ChangeModeStartFovy;  // retail default: 0.0f (@ 0x83f32b98)
extern const float ChangeModeFovyRatio;  // retail default: 0.0f (@ 0x83f32b9c)
extern const sead::SafeString BeforeOpenLightName;
extern const sead::Vector3f InOutLeftPos;
extern const sead::Vector3f InOutRightPos;
extern const float InCameraSpeed;  // retail default: 0.0f (@ 0x83f32bb8)
extern const float OutCameraSpeed;  // retail default: 0.0f (@ 0x83f32bbc)
}  // namespace ChallengeMenuTableDefaults

pp::VisitResult ChallengeMenuTable::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 1)>(visitor, this, ChallengeMenuTableKeys::Key, m##Key, &ChallengeMenuTable::m##Key##Override, \
                             Index, ChallengeMenuTableDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ChallengeMenuTable, FullScreenMoveSpeedMax, 1);
    VISIT_FIELD(ChallengeMenuTable, FullScreenMoveSpeedMin, 2);
    VISIT_FIELD(ChallengeMenuTable, FullScreenApproachRatioMax, 3);
    VISIT_FIELD(ChallengeMenuTable, FullScreenApproachRatioMin, 4);
    VISIT_FIELD(ChallengeMenuTable, FullScreenCameraBasePos, 5);
    VISIT_FIELD(ChallengeMenuTable, FullScreenCameraBaseAt, 6);
    VISIT_FIELD(ChallengeMenuTable, FullScreenFovyApproachRatio, 7);
    VISIT_FIELD(ChallengeMenuTable, FullScreenFovyMax, 8);
    VISIT_FIELD(ChallengeMenuTable, FullScreenFovyMin, 9);
    VISIT_FIELD(ChallengeMenuTable, FullScreenZoomSpeedMax, 10);
    VISIT_FIELD(ChallengeMenuTable, FullScreenZoomSpeedMin, 11);
    VISIT_FIELD(ChallengeMenuTable, FullScreenMovePosMax, 12);
    VISIT_FIELD(ChallengeMenuTable, FullScreenMovePosMin, 13);
    VISIT_FIELD(ChallengeMenuTable, FullScreenMovePosOffset, 14);
    VISIT_FIELD(ChallengeMenuTable, FullScreenFNumber, 15);
    VISIT_FIELD(ChallengeMenuTable, FullScreenFocalDist, 16);
    VISIT_FIELD(ChallengeMenuTable, FullScreenFocalRange, 17);
    VISIT_FIELD(ChallengeMenuTable, FullScreenLightName, 18);
    VISIT_FIELD(ChallengeMenuTable, ChangeModeStartFovy, 19);
    VISIT_FIELD(ChallengeMenuTable, ChangeModeFovyRatio, 20);
    VISIT_FIELD(ChallengeMenuTable, BeforeOpenLightName, 21);
    VISIT_FIELD(ChallengeMenuTable, InOutLeftPos, 22);
    VISIT_FIELD(ChallengeMenuTable, InOutRightPos, 23);
    VISIT_FIELD(ChallengeMenuTable, InCameraSpeed, 24);
    VISIT_FIELD(ChallengeMenuTable, OutCameraSpeed, 25);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
