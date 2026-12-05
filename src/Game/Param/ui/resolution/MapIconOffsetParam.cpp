#include "game/param/ui/MapIconOffsetParam.h"

namespace pp {
extern template class TypedParam<sead::Vector2f>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) MapIconOffsetParamKeys {
inline constexpr char OffsetPos[] = "OffsetPos";
}  // namespace MapIconOffsetParamKeys

pp::VisitResult MapIconOffsetParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MapIconOffsetParamKeys::OffsetPos, getOffsetPos()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
