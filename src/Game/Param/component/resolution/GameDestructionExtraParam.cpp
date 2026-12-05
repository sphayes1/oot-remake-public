#include "game/param/component/GameDestructionExtraParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) GameDestructionExtraParamKeys {
inline constexpr char DeathPetrifiedRatio[] = "DeathPetrifiedRatio";
inline constexpr char EffectKeyName[] = "EffectKeyName";
}  // namespace GameDestructionExtraParamKeys

pp::VisitResult GameDestructionExtraParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(GameDestructionExtraParamKeys::DeathPetrifiedRatio, getDeathPetrifiedRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(GameDestructionExtraParamKeys::EffectKeyName, getEffectKeyName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
