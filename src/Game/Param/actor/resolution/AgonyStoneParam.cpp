#include "game/param/actor/AgonyStoneParam.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) AgonyStoneParamKeys {
inline constexpr char BasePosOffset[] = "BasePosOffset";
}  // namespace AgonyStoneParamKeys

pp::VisitResult AgonyStoneParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(AgonyStoneParamKeys::BasePosOffset, getBasePosOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
