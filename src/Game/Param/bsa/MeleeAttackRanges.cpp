#include "game/param/bsa/MeleeAttackRanges.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::bsa::MeleeAttackRanges> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) MeleeAttackRangesKeys {
inline constexpr char MeleeAttackRangeXZ[] = "MeleeAttackRangeXZ";
inline constexpr char MeleeAttackRangeYMax[] = "MeleeAttackRangeYMax";
inline constexpr char MeleeAttackRangeYMin[] = "MeleeAttackRangeYMin";
}  // namespace MeleeAttackRangesKeys

namespace __attribute__((visibility("hidden"))) MeleeAttackRangesDefaults {
extern const float MeleeAttackRangeXZ;  // retail default: 0.0f (@ 0x83f14344)
extern const float MeleeAttackRangeYMax;  // retail default: 0.0f (@ 0x83f14348)
extern const float MeleeAttackRangeYMin;  // retail default: 0.0f (@ 0x83f1434c)
}  // namespace MeleeAttackRangesDefaults

pp::VisitResult MeleeAttackRanges::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, MeleeAttackRangesKeys::Key, m##Key, &MeleeAttackRanges::m##Key##Override, \
                             Index, MeleeAttackRangesDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MeleeAttackRanges, MeleeAttackRangeXZ, 0);
    VISIT_FIELD(MeleeAttackRanges, MeleeAttackRangeYMax, 1);
    VISIT_FIELD(MeleeAttackRanges, MeleeAttackRangeYMin, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
