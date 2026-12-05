#include "game/param/object/RedIce.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) RedIceKeys {
inline constexpr char MeltFrame[] = "MeltFrame";
inline constexpr char MeltDelayFrame[] = "MeltDelayFrame";
}  // namespace RedIceKeys

pp::VisitResult RedIce::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(RedIceKeys::MeltFrame, getMeltFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(RedIceKeys::MeltDelayFrame, getMeltDelayFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
