#include "game/param/ui/MapIconParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) MapIconParamKeys {
inline constexpr char TextID[] = "TextID";
}  // namespace MapIconParamKeys

pp::VisitResult MapIconParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MapIconParamKeys::TextID, getTextID()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
