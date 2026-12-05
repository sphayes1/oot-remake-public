#include "game/param/npc/InterestReceiveParam.h"

namespace pp {
extern template class TypedParam<game::npc::InterestReceiveParamCommonMessageRaceValue>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) InterestReceiveParamKeys {
inline constexpr char CommonMessageRace[] = "CommonMessageRace";
}  // namespace InterestReceiveParamKeys

pp::VisitResult InterestReceiveParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(InterestReceiveParamKeys::CommonMessageRace, getCommonMessageRace()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
