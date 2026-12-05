#include "game/param/attention/CheckCharacterOn.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckCharacterOnKeys {
inline constexpr char IsCheckSomethingOn[] = "IsCheckSomethingOn";
}  // namespace CheckCharacterOnKeys

pp::VisitResult CheckCharacterOn::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckCharacterOnKeys::IsCheckSomethingOn, getIsCheckSomethingOn()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
