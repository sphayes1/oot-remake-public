#include "game/param/physics/GameClothParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::physics::GameClothParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) GameClothParamKeys {
inline constexpr char IterationIfPouchActor[] = "IterationIfPouchActor";
inline constexpr char IterationIfEventMember[] = "IterationIfEventMember";
inline constexpr char IterationIfEquippedByPlayer[] = "IterationIfEquippedByPlayer";
inline constexpr char IterationIfRequested[] = "IterationIfRequested";
}  // namespace GameClothParamKeys

namespace __attribute__((visibility("hidden"))) GameClothParamDefaults {
extern const int IterationIfPouchActor;  // retail default: 30 (@ 0x83f25778)
extern const int IterationIfEventMember;  // retail default: 30 (@ 0x83f2577c)
extern const int IterationIfEquippedByPlayer;  // retail default: 7 (@ 0x83f25780)
extern const int IterationIfRequested;  // retail default: 6 (@ 0x83f25784)
}  // namespace GameClothParamDefaults

pp::VisitResult GameClothParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, GameClothParamKeys::Key, m##Key, &GameClothParam::m##Key##Override, \
                             Index, GameClothParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GameClothParam, IterationIfPouchActor, 0);
    VISIT_FIELD(GameClothParam, IterationIfEventMember, 1);
    VISIT_FIELD(GameClothParam, IterationIfEquippedByPlayer, 2);
    VISIT_FIELD(GameClothParam, IterationIfRequested, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
