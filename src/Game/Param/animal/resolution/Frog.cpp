#include "game/param/animal/Frog.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) FrogKeys {
inline constexpr char IsSwellGDName[] = "IsSwellGDName";
inline constexpr char DisappearAngle[] = "DisappearAngle";
}  // namespace FrogKeys

pp::VisitResult Frog::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(FrogKeys::IsSwellGDName, getIsSwellGDName()))
        return pp::VisitResult::Stop;
    if (visitor.field(FrogKeys::DisappearAngle, getDisappearAngle()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
