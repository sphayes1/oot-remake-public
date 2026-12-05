#include "game/param/Object/BarrelBomb.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::Object {

namespace __attribute__((visibility("hidden"))) BarrelBombKeys {
inline constexpr char Power[] = "Power";
inline constexpr char SizeUpFrame[] = "SizeUpFrame";
}  // namespace BarrelBombKeys

pp::VisitResult BarrelBomb::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BarrelBombKeys::Power, getPower()))
        return pp::VisitResult::Stop;
    if (visitor.field(BarrelBombKeys::SizeUpFrame, getSizeUpFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::Object
