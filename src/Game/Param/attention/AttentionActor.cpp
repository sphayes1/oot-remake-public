#include "game/param/attention/AttentionActor.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::attention::AttentionActor> { using Type = engine::actor::GameParameterBase; };
extern template struct __attribute__((visibility("hidden"))) ParamTypeSlot<game::attention::AttentionActor>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::attention::ClientParamActionTypeValue>;
extern template class TypedParam<int>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) AttentionActorKeys {
inline constexpr char IsManyTimesReserve[] = "IsManyTimesReserve";
inline constexpr char ReserveInterval[] = "ReserveInterval";
inline constexpr char DoActionType1[] = "DoActionType1";
inline constexpr char DoActionType2[] = "DoActionType2";
inline constexpr char DoActionType3[] = "DoActionType3";
}

namespace __attribute__((visibility("hidden"))) AttentionActorDefaults {
extern const bool IsManyTimesReserve;  // retail default: true (@ 0x83f220b9)
extern const int ReserveInterval;  // retail default: 60 (@ 0x83f220bc)
extern const game::attention::ClientParamActionTypeValue DoActionType1;
extern const game::attention::ClientParamActionTypeValue DoActionType2;
extern const game::attention::ClientParamActionTypeValue DoActionType3;
}

pp::VisitResult AttentionActor::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define REGISTER_FIELD(Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, \
            (pp::visitRegisteredField<AttentionActor, (Index == 0)>(\
                visitor, this, AttentionActorKeys::Key, m##Key, \
                &AttentionActor::m##Key##Override, Index, AttentionActorDefaults::Key)))) \
        return pp::VisitResult::Stop

    REGISTER_FIELD(IsManyTimesReserve, 0);
    REGISTER_FIELD(ReserveInterval, 1);
    REGISTER_FIELD(DoActionType1, 2);
    REGISTER_FIELD(DoActionType2, 3);
    REGISTER_FIELD(DoActionType3, 4);

#undef REGISTER_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
