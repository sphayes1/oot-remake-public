#include "game/param/sound/DirectivityWithBackLobeParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) DirectivityWithBackLobeParamKeys {
inline constexpr char OuterSphereRadius[] = "OuterSphereRadius";
inline constexpr char InnterSphereRadius[] = "InnterSphereRadius";
}  // namespace DirectivityWithBackLobeParamKeys

pp::VisitResult DirectivityWithBackLobeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DirectivityWithBackLobeParamKeys::OuterSphereRadius, getOuterSphereRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(DirectivityWithBackLobeParamKeys::InnterSphereRadius, getInnterSphereRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
