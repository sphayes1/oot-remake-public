#include "game/param/enemy/VolvagiaFireBreathFieldParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) VolvagiaFireBreathFieldParamKeys {
inline constexpr char Life[] = "Life";
inline constexpr char LifeOffset[] = "LifeOffset";
}  // namespace VolvagiaFireBreathFieldParamKeys

pp::VisitResult VolvagiaFireBreathFieldParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(VolvagiaFireBreathFieldParamKeys::Life, getLife()))
        return pp::VisitResult::Stop;
    if (visitor.field(VolvagiaFireBreathFieldParamKeys::LifeOffset, getLifeOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
