#include "game/param/sound/Bird.h"

namespace pp { class CombinationDataCellBase; }

namespace pp {
template <> struct ParamParent<game::sound::Bird> { using Type = pp::CombinationDataCellBase; };
extern template class ParamClassInfo<pp::CombinationDataCellBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::sound::Bird>();
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BirdKeys {
inline constexpr char Morning[] = "Morning";
inline constexpr char Noon[] = "Noon";
inline constexpr char Night[] = "Night";
inline constexpr char MorningProbabilityNear[] = "MorningProbabilityNear";
inline constexpr char NoonProbabilityNear[] = "NoonProbabilityNear";
inline constexpr char NightProbabilityNear[] = "NightProbabilityNear";
inline constexpr char MorningProbabilityFar[] = "MorningProbabilityFar";
inline constexpr char NoonProbabilityFar[] = "NoonProbabilityFar";
inline constexpr char NightProbabilityFar[] = "NightProbabilityFar";
}  // namespace BirdKeys

namespace __attribute__((visibility("hidden"))) BirdDefaults {
extern const sead::SafeString Morning;
extern const sead::SafeString Noon;
extern const sead::SafeString Night;
extern const float MorningProbabilityNear;  // retail default: 0.0f (@ 0x83f3057c)
extern const float NoonProbabilityNear;  // retail default: 0.0f (@ 0x83f30580)
extern const float NightProbabilityNear;  // retail default: 0.0f (@ 0x83f30584)
extern const float MorningProbabilityFar;  // retail default: 0.0f (@ 0x83f30588)
extern const float NoonProbabilityFar;  // retail default: 0.0f (@ 0x83f3058c)
extern const float NightProbabilityFar;  // retail default: 0.0f (@ 0x83f30590)
}  // namespace BirdDefaults

pp::VisitResult Bird::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, BirdKeys::Key, m##Key, &Bird::m##Key##Override, \
                             Index, BirdDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(Bird, Morning, 0);
    VISIT_FIELD(Bird, Noon, 1);
    VISIT_FIELD(Bird, Night, 2);
    VISIT_FIELD(Bird, MorningProbabilityNear, 3);
    VISIT_FIELD(Bird, NoonProbabilityNear, 4);
    VISIT_FIELD(Bird, NightProbabilityNear, 5);
    VISIT_FIELD(Bird, MorningProbabilityFar, 6);
    VISIT_FIELD(Bird, NoonProbabilityFar, 7);
    VISIT_FIELD(Bird, NightProbabilityFar, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
