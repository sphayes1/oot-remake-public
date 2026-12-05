#include "game/param/component/MemoryRef.h"

namespace pp {
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) MemoryRefKeys {
inline constexpr char Limit[] = "Limit";
}  // namespace MemoryRefKeys

pp::VisitResult MemoryRef::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(MemoryRefKeys::Limit, getLimit()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
