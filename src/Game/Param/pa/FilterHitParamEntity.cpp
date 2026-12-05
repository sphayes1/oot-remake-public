#include "game/param/pa/FilterHitParamEntity.h"

namespace game::pa { class FilterHitParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::FilterHitParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::pa::FilterHitParamEntity> { using Type = game::pa::FilterHitParamBase; };
extern template class ParamClassInfo<game::pa::FilterHitParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) FilterHitParamEntityKeys {
inline constexpr char IsUseCustomFilterFunc[] = "IsUseCustomFilterFunc";
inline constexpr char IsUseDistanceLimit[] = "IsUseDistanceLimit";
inline constexpr char DistanceLimit[] = "DistanceLimit";
}  // namespace FilterHitParamEntityKeys

namespace __attribute__((visibility("hidden"))) FilterHitParamEntityDefaults {
extern const bool IsUseCustomFilterFunc;  // retail default: false (@ 0x83f203cc)
extern const bool IsUseDistanceLimit;  // retail default: false (@ 0x83f203cd)
extern const float DistanceLimit;  // retail default: 0.01f (@ 0x83f203d0)
}  // namespace FilterHitParamEntityDefaults

pp::VisitResult FilterHitParamEntity::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, FilterHitParamEntityKeys::Key, m##Key, &FilterHitParamEntity::m##Key##Override, \
                             Index, FilterHitParamEntityDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FilterHitParamBase, IsUseCustomFilterFunc, 2);
    VISIT_FIELD(FilterHitParamEntity, IsUseDistanceLimit, 2);
    VISIT_FIELD(FilterHitParamEntity, DistanceLimit, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
