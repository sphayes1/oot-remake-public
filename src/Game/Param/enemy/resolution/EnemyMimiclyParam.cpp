#include "game/param/enemy/EnemyMimiclyParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) EnemyMimiclyParamKeys {
inline constexpr char ShadowAlphaTime[] = "ShadowAlphaTime";
inline constexpr char ShadowAlphaCurve[] = "ShadowAlphaCurve";
}  // namespace EnemyMimiclyParamKeys

pp::VisitResult EnemyMimiclyParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(EnemyMimiclyParamKeys::ShadowAlphaTime, getShadowAlphaTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnemyMimiclyParamKeys::ShadowAlphaCurve, getShadowAlphaCurve()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
