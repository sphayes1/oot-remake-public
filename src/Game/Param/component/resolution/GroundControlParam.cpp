#include "game/param/component/GroundControlParam.h"

namespace pp {
extern template class TypedParam<game::component::GroundControlParamGroundControlTypeValue>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) GroundControlParamKeys {
inline constexpr char GroundControlType[] = "GroundControlType";
}  // namespace GroundControlParamKeys

pp::VisitResult GroundControlParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(GroundControlParamKeys::GroundControlType, getGroundControlType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
