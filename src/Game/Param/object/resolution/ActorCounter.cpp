#include "game/param/object/ActorCounter.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) ActorCounterKeys {
inline constexpr char AppearMainFrame[] = "AppearMainFrame";
inline constexpr char AppearChildBeginFrame[] = "AppearChildBeginFrame";
}  // namespace ActorCounterKeys

pp::VisitResult ActorCounter::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActorCounterKeys::AppearMainFrame, getAppearMainFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorCounterKeys::AppearChildBeginFrame, getAppearChildBeginFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
