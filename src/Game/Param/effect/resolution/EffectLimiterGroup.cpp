#include "game/param/engine/effect/EffectLimiterGroup.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
}  // namespace pp

namespace engine::effect {

namespace __attribute__((visibility("hidden"))) EffectLimiterGroupKeys {
inline constexpr char GroupName[] = "GroupName";
inline constexpr char FadeLimit[] = "FadeLimit";
inline constexpr char EmitLimit[] = "EmitLimit";
}  // namespace EffectLimiterGroupKeys

pp::VisitResult EffectLimiterGroup::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EffectLimiterGroupKeys::GroupName, getGroupName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EffectLimiterGroupKeys::FadeLimit, getFadeLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(EffectLimiterGroupKeys::EmitLimit, getEmitLimit()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::effect
