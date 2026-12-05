#include "game/param/perception/GiveWayEmitterParam.h"

namespace pp {
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) GiveWayEmitterParamKeys {
inline constexpr char Priority[] = "Priority";
}  // namespace GiveWayEmitterParamKeys

pp::VisitResult GiveWayEmitterParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(GiveWayEmitterParamKeys::Priority, getPriority()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
