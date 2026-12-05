#include "game/param/npc/NpcChase.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::NpcChase> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<bool>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcChaseKeys {
inline constexpr char IsVerifyPerception[] = "IsVerifyPerception";
inline constexpr char IsAlwaysChaseWhenAIScheduleLOD[] = "IsAlwaysChaseWhenAIScheduleLOD";
}

namespace __attribute__((visibility("hidden"))) NpcChaseDefaults {
extern const bool IsVerifyPerception;  // retail default: true (@ 0x83f247c0)
extern const bool IsAlwaysChaseWhenAIScheduleLOD;  // retail default: false (@ 0x83f247c1)
}

pp::VisitResult NpcChase::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::visitRegisteredField<NpcChase, true>(
            visitor, this, NpcChaseKeys::IsVerifyPerception, mIsVerifyPerception,
            &NpcChase::mIsVerifyPerceptionOverride, 0, NpcChaseDefaults::IsVerifyPerception))
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<NpcChase>(
            visitor, this, NpcChaseKeys::IsAlwaysChaseWhenAIScheduleLOD, mIsAlwaysChaseWhenAIScheduleLOD,
            &NpcChase::mIsAlwaysChaseWhenAIScheduleLODOverride, 1, NpcChaseDefaults::IsAlwaysChaseWhenAIScheduleLOD))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult NpcChase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(NpcChaseKeys::IsVerifyPerception, getIsVerifyPerception())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(NpcChaseKeys::IsAlwaysChaseWhenAIScheduleLOD, getIsAlwaysChaseWhenAIScheduleLOD()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
