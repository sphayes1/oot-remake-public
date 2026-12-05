#include "game/param/object/GhostPictureParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) GhostPictureParamKeys {
inline constexpr char RigLightTurnOffTime[] = "RigLightTurnOffTime";
}  // namespace GhostPictureParamKeys

pp::VisitResult GhostPictureParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(GhostPictureParamKeys::RigLightTurnOffTime, getRigLightTurnOffTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
