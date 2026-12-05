#include "game/param/wm/ResEnvPaletteTimeTable.h"

namespace pp {
template <> struct ParamParent<game::wm::ResEnvPaletteTimeTable> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) ResEnvPaletteTimeTableKeys {
inline constexpr char Name[] = "Name";
inline constexpr char IsForceMainLight[] = "IsForceMainLight";
inline constexpr char MainLight_Elevation[] = "MainLight_Elevation";
inline constexpr char MainLight_Azimuth[] = "MainLight_Azimuth";
inline constexpr char IsLeavesShadowOverWrite[] = "IsLeavesShadowOverWrite";
inline constexpr char LeavesShadowViewPos[] = "LeavesShadowViewPos";
inline constexpr char LeavesShadowViewAt[] = "LeavesShadowViewAt";
}  // namespace ResEnvPaletteTimeTableKeys

namespace __attribute__((visibility("hidden"))) ResEnvPaletteTimeTableDefaults {
extern const sead::SafeString Name;
extern const bool IsForceMainLight;  // retail default: false (@ 0x83f3803c)
extern const float MainLight_Elevation;  // retail default: 0.0f (@ 0x83f38040)
extern const float MainLight_Azimuth;  // retail default: 0.0f (@ 0x83f38044)
extern const bool IsLeavesShadowOverWrite;  // retail default: false (@ 0x83f38048)
extern const sead::Vector3f LeavesShadowViewPos;
extern const sead::Vector3f LeavesShadowViewAt;
}  // namespace ResEnvPaletteTimeTableDefaults

pp::VisitResult ResEnvPaletteTimeTable::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ResEnvPaletteTimeTableKeys::Key, m##Key, &ResEnvPaletteTimeTable::m##Key##Override, \
                             Index, ResEnvPaletteTimeTableDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResEnvPaletteTimeTable, Name, 0);
    VISIT_FIELD(ResEnvPaletteTimeTable, IsForceMainLight, 2);
    VISIT_FIELD(ResEnvPaletteTimeTable, MainLight_Elevation, 3);
    VISIT_FIELD(ResEnvPaletteTimeTable, MainLight_Azimuth, 4);
    VISIT_FIELD(ResEnvPaletteTimeTable, IsLeavesShadowOverWrite, 5);
    VISIT_FIELD(ResEnvPaletteTimeTable, LeavesShadowViewPos, 6);
    VISIT_FIELD(ResEnvPaletteTimeTable, LeavesShadowViewAt, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
