#include "game/param/apc/SubAttention.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::apc {

namespace __attribute__((visibility("hidden"))) SubAttentionKeys {
inline constexpr char Radius[] = "Radius";
}  // namespace SubAttentionKeys

pp::VisitResult SubAttention::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(SubAttentionKeys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::apc
