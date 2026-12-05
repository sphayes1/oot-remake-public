#include "game/param/phive/BreakableGraphEdge.h"

namespace pp {
extern template class TypedParam<pp::Vector2i>;
extern template class TypedParam<int>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BreakableGraphEdgeKeys {
inline constexpr char NodeIdx[] = "NodeIdx";
inline constexpr char IsUnbreakable[] = "IsUnbreakable";
}  // namespace BreakableGraphEdgeKeys

pp::VisitResult BreakableGraphEdge::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BreakableGraphEdgeKeys::NodeIdx, getNodeIdx())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BreakableGraphEdgeKeys::IsUnbreakable, getIsUnbreakable()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
