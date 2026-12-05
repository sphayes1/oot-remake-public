#include "game/param/wm/TimeData.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::wm::TimeData> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) TimeDataKeys {
inline constexpr char Hour[] = "Hour";
inline constexpr char Minute[] = "Minute";
inline constexpr char Second[] = "Second";
}  // namespace TimeDataKeys

namespace __attribute__((visibility("hidden"))) TimeDataDefaults {
extern const int Hour;  // retail default: 0 (@ 0x83f21b64)
extern const int Minute;  // retail default: 0 (@ 0x83f21b68)
extern const int Second;  // retail default: 0 (@ 0x83f21b6c)
}  // namespace TimeDataDefaults

pp::VisitResult TimeData::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, TimeDataKeys::Key, m##Key, &TimeData::m##Key##Override, \
                             Index, TimeDataDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TimeData, Hour, 0);
    VISIT_FIELD(TimeData, Minute, 1);
    VISIT_FIELD(TimeData, Second, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
