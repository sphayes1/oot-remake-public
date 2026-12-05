#include "game/param/object/ActorCounter.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::ActorCounter> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) ActorCounterKeys {
inline constexpr char AppearMainFrame[] = "AppearMainFrame";
inline constexpr char AppearChildBeginFrame[] = "AppearChildBeginFrame";
}  // namespace ActorCounterKeys

namespace __attribute__((visibility("hidden"))) ActorCounterDefaults {
extern const float AppearMainFrame;  // retail default: 10.0f (@ 0x83f24d48)
extern const float AppearChildBeginFrame;  // retail default: 30.0f (@ 0x83f24d4c)
}  // namespace ActorCounterDefaults

pp::VisitResult ActorCounter::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActorCounter>(this, ActorCounterKeys::AppearMainFrame, mAppearMainFrame,
            &ActorCounter::mAppearMainFrameOverride, 0, ActorCounterDefaults::AppearMainFrame))
        return pp::VisitResult::Stop;
    if (visitor.field<ActorCounter>(this, ActorCounterKeys::AppearChildBeginFrame, mAppearChildBeginFrame,
            &ActorCounter::mAppearChildBeginFrameOverride, 1, ActorCounterDefaults::AppearChildBeginFrame))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
