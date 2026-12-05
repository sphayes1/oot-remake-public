#include "game/param/physics/GamePhysicsGlobalParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) GamePhysicsGlobalParamKeys {
inline constexpr char SpikeImpactIntensityScale[] = "SpikeImpactIntensityScale";
}  // namespace GamePhysicsGlobalParamKeys

pp::VisitResult GamePhysicsGlobalParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(GamePhysicsGlobalParamKeys::SpikeImpactIntensityScale, getSpikeImpactIntensityScale()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
