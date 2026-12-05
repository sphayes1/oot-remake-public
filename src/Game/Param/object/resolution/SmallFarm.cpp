#include "game/param/object/SmallFarm.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SmallFarmKeys {
inline constexpr char LeafOffset[] = "LeafOffset";
}  // namespace SmallFarmKeys

pp::VisitResult SmallFarm::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(SmallFarmKeys::LeafOffset, getLeafOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
