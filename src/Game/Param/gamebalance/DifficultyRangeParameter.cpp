#include "game/param/gamebalance/DifficultyRangeParameter.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::gamebalance::DifficultyRangeParameter> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::gamebalance::DifficultyRangeParameter>();
}  // namespace pp

namespace game::gamebalance {

namespace __attribute__((visibility("hidden"))) DifficultyRangeParameterKeys {
inline constexpr char NearHorizontalDist[] = "NearHorizontalDist";
inline constexpr char NearVerticalDist[] = "NearVerticalDist";
inline constexpr char FarHorizontalDist[] = "FarHorizontalDist";
inline constexpr char FarVerticalDist[] = "FarVerticalDist";
}  // namespace DifficultyRangeParameterKeys

namespace __attribute__((visibility("hidden"))) DifficultyRangeParameterDefaults {
extern const float NearHorizontalDist;  // retail default: 13.0f (@ 0x83f21e70)
extern const float NearVerticalDist;  // retail default: 8.0f (@ 0x83f21e74)
extern const float FarHorizontalDist;  // retail default: 41.0f (@ 0x83f21e78)
extern const float FarVerticalDist;  // retail default: 20.0f (@ 0x83f21e7c)
}  // namespace DifficultyRangeParameterDefaults

pp::VisitResult DifficultyRangeParameter::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DifficultyRangeParameterKeys::Key, m##Key, &DifficultyRangeParameter::m##Key##Override, \
                             Index, DifficultyRangeParameterDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DifficultyRangeParameter, NearHorizontalDist, 0);
    VISIT_FIELD(DifficultyRangeParameter, NearVerticalDist, 1);
    VISIT_FIELD(DifficultyRangeParameter, FarHorizontalDist, 2);
    VISIT_FIELD(DifficultyRangeParameter, FarVerticalDist, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance
