#include "game/param/npc/InterestReceiveParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::InterestReceiveParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<game::npc::InterestReceiveParamCommonMessageRaceValue>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) InterestReceiveParamKeys {
inline constexpr char CommonMessageRace[] = "CommonMessageRace";
}

namespace __attribute__((visibility("hidden"))) InterestReceiveParamDefaults {
extern const game::npc::InterestReceiveParamCommonMessageRaceValue CommonMessageRace;
}

pp::VisitResult InterestReceiveParam::vfn_18(pp::ParamVisitor& visitor) {
    if (pp::visitRegisteredField<InterestReceiveParam, true>(
            visitor, this, InterestReceiveParamKeys::CommonMessageRace, mCommonMessageRace,
            &InterestReceiveParam::mCommonMessageRaceOverride, 2, InterestReceiveParamDefaults::CommonMessageRace))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
