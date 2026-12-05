#include "game/param/actor/AgonyStoneLengthParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::actor::AgonyStoneLengthParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) AgonyStoneLengthParamKeys {
inline constexpr char NearDistance[] = "NearDistance";
inline constexpr char FarDistance[] = "FarDistance";
inline constexpr char HeightLimit[] = "HeightLimit";
inline constexpr char FarHeightLimit[] = "FarHeightLimit";
}  // namespace AgonyStoneLengthParamKeys

namespace __attribute__((visibility("hidden"))) AgonyStoneLengthParamDefaults {
extern const float NearDistance;  // retail default: 13.0f (@ 0x83f21e9c)
extern const float FarDistance;  // retail default: 26.0f (@ 0x83f21ea0)
extern const float HeightLimit;  // retail default: 13.0f (@ 0x83f21ea4)
extern const float FarHeightLimit;  // retail default: 26.0f (@ 0x83f21ea8)
}  // namespace AgonyStoneLengthParamDefaults

pp::VisitResult AgonyStoneLengthParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, AgonyStoneLengthParamKeys::Key, m##Key, &AgonyStoneLengthParam::m##Key##Override, \
                             Index, AgonyStoneLengthParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AgonyStoneLengthParam, NearDistance, 0);
    VISIT_FIELD(AgonyStoneLengthParam, FarDistance, 1);
    VISIT_FIELD(AgonyStoneLengthParam, HeightLimit, 2);
    VISIT_FIELD(AgonyStoneLengthParam, FarHeightLimit, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
