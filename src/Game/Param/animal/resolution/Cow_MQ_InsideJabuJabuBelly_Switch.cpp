#include "game/param/animal/Cow_MQ_InsideJabuJabuBelly_Switch.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) Cow_MQ_InsideJabuJabuBelly_SwitchKeys {
inline constexpr char MoveCurv[] = "MoveCurv";
}  // namespace Cow_MQ_InsideJabuJabuBelly_SwitchKeys

pp::VisitResult Cow_MQ_InsideJabuJabuBelly_Switch::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(Cow_MQ_InsideJabuJabuBelly_SwitchKeys::MoveCurv, getMoveCurv()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
