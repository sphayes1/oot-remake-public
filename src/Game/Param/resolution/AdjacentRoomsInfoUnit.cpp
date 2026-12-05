#include "game/param/AdjacentRoomsInfoUnit.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game {

namespace __attribute__((visibility("hidden"))) AdjacentRoomsInfoUnitKeys {
inline constexpr char From[] = "From";
}  // namespace AdjacentRoomsInfoUnitKeys

pp::VisitResult AdjacentRoomsInfoUnit::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AdjacentRoomsInfoUnitKeys::From, getFrom()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game
