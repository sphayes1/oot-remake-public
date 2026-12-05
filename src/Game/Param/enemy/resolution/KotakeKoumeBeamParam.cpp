#include "game/param/enemy/KotakeKoumeBeamParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) KotakeKoumeBeamParamKeys {
inline constexpr char EmitterDistance[] = "EmitterDistance";
}  // namespace KotakeKoumeBeamParamKeys

pp::VisitResult KotakeKoumeBeamParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(KotakeKoumeBeamParamKeys::EmitterDistance, getEmitterDistance()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
