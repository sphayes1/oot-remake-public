#include "game/param/animal/SharkParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::animal::SharkParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::animal::SharkParam>();
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) SharkParamKeys {
inline constexpr char WaitBaseCountBeforeForward[] = "WaitBaseCountBeforeForward";
inline constexpr char WaitRandomCountBeforeForward[] = "WaitRandomCountBeforeForward";
inline constexpr char ForwardBaseCount[] = "ForwardBaseCount";
inline constexpr char ForwardRandomCount[] = "ForwardRandomCount";
}  // namespace SharkParamKeys

namespace __attribute__((visibility("hidden"))) SharkParamDefaults {
extern const int WaitBaseCountBeforeForward;  // retail default: 1 (@ 0x83f220a8)
extern const int WaitRandomCountBeforeForward;  // retail default: 1 (@ 0x83f220ac)
extern const int ForwardBaseCount;  // retail default: 1 (@ 0x83f220b0)
extern const int ForwardRandomCount;  // retail default: 2 (@ 0x83f220b4)
}  // namespace SharkParamDefaults

pp::VisitResult SharkParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, SharkParamKeys::Key, m##Key, &SharkParam::m##Key##Override, \
                             Index, SharkParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SharkParam, WaitBaseCountBeforeForward, 0);
    VISIT_FIELD(SharkParam, WaitRandomCountBeforeForward, 1);
    VISIT_FIELD(SharkParam, ForwardBaseCount, 2);
    VISIT_FIELD(SharkParam, ForwardRandomCount, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
