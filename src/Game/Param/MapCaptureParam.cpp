#include "game/param/MapCaptureParam.h"

namespace pp {
template <> struct ParamParent<game::MapCaptureParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game {

namespace __attribute__((visibility("hidden"))) MapCaptureParamKeys {
inline constexpr char CameraPos[] = "CameraPos";
inline constexpr char Height[] = "Height";
inline constexpr char BgColor[] = "BgColor";
inline constexpr char IsDungeon[] = "IsDungeon";
}  // namespace MapCaptureParamKeys

namespace __attribute__((visibility("hidden"))) MapCaptureParamDefaults {
extern const sead::Vector3f CameraPos;
extern const float Height;  // retail default: 128.0f (@ 0x83f33104)
extern const sead::SafeString BgColor;
extern const bool IsDungeon;  // retail default: false (@ 0x83f33108)
}  // namespace MapCaptureParamDefaults

pp::VisitResult MapCaptureParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, MapCaptureParamKeys::Key, m##Key, &MapCaptureParam::m##Key##Override, \
                             Index, MapCaptureParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MapCaptureParam, CameraPos, 0);
    VISIT_FIELD(MapCaptureParam, Height, 1);
    VISIT_FIELD(MapCaptureParam, BgColor, 2);
    VISIT_FIELD(MapCaptureParam, IsDungeon, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game
