#include "game/param/actor/ExpansionMaxNumActor.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::actor::ExpansionMaxNumActor> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) ExpansionMaxNumActorKeys {
inline constexpr char ActorFullOnlyIfIsGetWhenGetBag[] = "ActorFullOnlyIfIsGetWhenGetBag";
inline constexpr char MaxNum[] = "MaxNum";
inline constexpr char GameData[] = "GameData";
inline constexpr char IsItemStockMax[] = "IsItemStockMax";
}  // namespace ExpansionMaxNumActorKeys

namespace __attribute__((visibility("hidden"))) ExpansionMaxNumActorDefaults {
extern const sead::SafeString ActorFullOnlyIfIsGetWhenGetBag;
extern const int MaxNum;  // retail default: 0 (@ 0x83f21f20)
extern const sead::SafeString GameData;
extern const bool IsItemStockMax;  // retail default: true (@ 0x83f21f24)
}  // namespace ExpansionMaxNumActorDefaults

pp::VisitResult ExpansionMaxNumActor::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 1)>(visitor, this, ExpansionMaxNumActorKeys::Key, m##Key, &ExpansionMaxNumActor::m##Key##Override, \
                             Index, ExpansionMaxNumActorDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ExpansionMaxNumActor, ActorFullOnlyIfIsGetWhenGetBag, 1);
    VISIT_FIELD(ExpansionMaxNumActor, MaxNum, 2);
    VISIT_FIELD(ExpansionMaxNumActor, GameData, 3);
    VISIT_FIELD(ExpansionMaxNumActor, IsItemStockMax, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
