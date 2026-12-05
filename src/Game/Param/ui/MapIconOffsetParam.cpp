#include "game/param/ui/MapIconOffsetParam.h"

namespace pp {
template <> struct ParamParent<game::ui::MapIconOffsetParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::Vector2f>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) MapIconOffsetParamKeys {
inline constexpr char OffsetPos[] = "OffsetPos";
}  // namespace MapIconOffsetParamKeys

namespace __attribute__((visibility("hidden"))) MapIconOffsetParamDefaults {
extern const sead::Vector2f OffsetPos;
}  // namespace MapIconOffsetParamDefaults

pp::VisitResult MapIconOffsetParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<MapIconOffsetParam>(this, MapIconOffsetParamKeys::OffsetPos, mOffsetPos,
            &MapIconOffsetParam::mOffsetPosOverride, 0, MapIconOffsetParamDefaults::OffsetPos))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
