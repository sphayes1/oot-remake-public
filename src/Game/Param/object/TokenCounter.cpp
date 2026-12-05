#include "game/param/object/TokenCounter.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::TokenCounter> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) TokenCounterKeys {
inline constexpr char StartOffsetFrame[] = "StartOffsetFrame";
inline constexpr char FirstTimeStartOffsetFrame[] = "FirstTimeStartOffsetFrame";
inline constexpr char TokenOffsetFrame[] = "TokenOffsetFrame";
inline constexpr char FirstTimeOffsetFrame[] = "FirstTimeOffsetFrame";
}  // namespace TokenCounterKeys

namespace __attribute__((visibility("hidden"))) TokenCounterDefaults {
extern const float StartOffsetFrame;  // retail default: 0.0f (@ 0x83f25530)
extern const float FirstTimeStartOffsetFrame;  // retail default: 0.0f (@ 0x83f25534)
extern const float TokenOffsetFrame;  // retail default: 0.0f (@ 0x83f25538)
extern const float FirstTimeOffsetFrame;  // retail default: 0.0f (@ 0x83f2553c)
}  // namespace TokenCounterDefaults

pp::VisitResult TokenCounter::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, TokenCounterKeys::Key, m##Key, &TokenCounter::m##Key##Override, \
                             Index, TokenCounterDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TokenCounter, StartOffsetFrame, 0);
    VISIT_FIELD(TokenCounter, FirstTimeStartOffsetFrame, 1);
    VISIT_FIELD(TokenCounter, TokenOffsetFrame, 2);
    VISIT_FIELD(TokenCounter, FirstTimeOffsetFrame, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
