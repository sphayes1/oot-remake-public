#include "game/param/ui/MapMenuIconParam.h"

namespace pp {
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) MapMenuIconParamKeys {
inline constexpr char PosOffset[] = "PosOffset";
inline constexpr char MapScale[] = "MapScale";
}  // namespace MapMenuIconParamKeys

pp::VisitResult MapMenuIconParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MapMenuIconParamKeys::PosOffset, getPosOffset())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MapMenuIconParamKeys::MapScale, getMapScale()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
