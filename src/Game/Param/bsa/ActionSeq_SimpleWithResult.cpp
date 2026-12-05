#include "game/param/bsa/ActionSeq_SimpleWithResult.h"

namespace pp {
extern template class TypedParam<game::bsa::ActionSeq_SimpleWithResultResultModeValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_SimpleWithResultKeys {
inline constexpr char ResultMode[] = "ResultMode";
}  // namespace ActionSeq_SimpleWithResultKeys

pp::VisitResult ActionSeq_SimpleWithResult::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_SimpleWithResultKeys::ResultMode, getResultMode()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
