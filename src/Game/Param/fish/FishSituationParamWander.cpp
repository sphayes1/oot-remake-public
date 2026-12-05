#include "game/param/fish/FishSituationParamWander.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::fish::FishSituationParamWander> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::fish::FishSituationParamWanderWanderMoveActionValue>;
}  // namespace pp

namespace game::fish {

namespace __attribute__((visibility("hidden"))) FishSituationParamWanderKeys {
inline constexpr char WanderMoveAction[] = "WanderMoveAction";
inline constexpr char WanderWaitBaseTime[] = "WanderWaitBaseTime";
inline constexpr char WanderWaitRandomOfsTime[] = "WanderWaitRandomOfsTime";
inline constexpr char WanderMoveBaseTime[] = "WanderMoveBaseTime";
inline constexpr char WanderMoveRandomOfsTime[] = "WanderMoveRandomOfsTime";
inline constexpr char WanderMoveUpRangeRadius[] = "WanderMoveUpRangeRadius";
}  // namespace FishSituationParamWanderKeys

namespace __attribute__((visibility("hidden"))) FishSituationParamWanderDefaults {
extern const FishSituationParamWanderWanderMoveActionValue WanderMoveAction;
extern const float WanderWaitBaseTime;  // retail default: 100.0f (@ 0x83f1ec2c)
extern const float WanderWaitRandomOfsTime;  // retail default: 600.0f (@ 0x83f1ec30)
extern const float WanderMoveBaseTime;  // retail default: 100.0f (@ 0x83f1ec34)
extern const float WanderMoveRandomOfsTime;  // retail default: 180.0f (@ 0x83f1ec38)
extern const float WanderMoveUpRangeRadius;  // retail default: 0.0f (@ 0x83f1ec3c)
}  // namespace FishSituationParamWanderDefaults

pp::VisitResult FishSituationParamWander::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, FishSituationParamWanderKeys::Key, m##Key, &FishSituationParamWander::m##Key##Override, \
                             Index, FishSituationParamWanderDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FishSituationParamWander, WanderMoveAction, 0);
    VISIT_FIELD(FishSituationParamWander, WanderWaitBaseTime, 1);
    VISIT_FIELD(FishSituationParamWander, WanderWaitRandomOfsTime, 2);
    VISIT_FIELD(FishSituationParamWander, WanderMoveBaseTime, 3);
    VISIT_FIELD(FishSituationParamWander, WanderMoveRandomOfsTime, 4);
    VISIT_FIELD(FishSituationParamWander, WanderMoveUpRangeRadius, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::fish
