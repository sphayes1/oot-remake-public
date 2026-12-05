#include "game/param/engine/effect/EffectLimiterGroup.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<engine::effect::EffectLimiterGroup> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::effect {

namespace __attribute__((visibility("hidden"))) EffectLimiterGroupKeys {
inline constexpr char GroupName[] = "GroupName";
inline constexpr char FadeLimit[] = "FadeLimit";
inline constexpr char EmitLimit[] = "EmitLimit";
}  // namespace EffectLimiterGroupKeys

namespace __attribute__((visibility("hidden"))) EffectLimiterGroupDefaults {
extern const sead::SafeString GroupName;
extern const int FadeLimit;  // retail default: 0 (@ 0x83f906fc)
extern const int EmitLimit;  // retail default: 0 (@ 0x83f90700)
}  // namespace EffectLimiterGroupDefaults

pp::VisitResult EffectLimiterGroup::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EffectLimiterGroupKeys::Key, m##Key, &EffectLimiterGroup::m##Key##Override, \
                             Index, EffectLimiterGroupDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EffectLimiterGroup, GroupName, 0);
    VISIT_FIELD(EffectLimiterGroup, FadeLimit, 1);
    VISIT_FIELD(EffectLimiterGroup, EmitLimit, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::effect
