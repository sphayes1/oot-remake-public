#include "game/param/bsa/ConditionDiffRotation.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionDiffRotation> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ConditionDiffRotationTargetSlotValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionDiffRotationKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char DiffDeg[] = "DiffDeg";
inline constexpr char IsTurnToTargetRotation[] = "IsTurnToTargetRotation";
inline constexpr char IsUseAtherActorLookPos[] = "IsUseAtherActorLookPos";
}  // namespace ConditionDiffRotationKeys

namespace __attribute__((visibility("hidden"))) ConditionDiffRotationDefaults {
extern const ConditionDiffRotationTargetSlotValue TargetSlot;
extern const float DiffDeg;  // retail default: 0.0f (@ 0x83f12de4)
extern const bool IsTurnToTargetRotation;  // retail default: true (@ 0x83f12de8)
extern const bool IsUseAtherActorLookPos;  // retail default: false (@ 0x83f12de9)
}  // namespace ConditionDiffRotationDefaults

pp::VisitResult ConditionDiffRotation::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ConditionDiffRotationKeys::Key, m##Key, &ConditionDiffRotation::m##Key##Override, \
                             Index, ConditionDiffRotationDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConditionDiffRotation, TargetSlot, 0);
    VISIT_FIELD(ConditionDiffRotation, DiffDeg, 1);
    VISIT_FIELD(ConditionDiffRotation, IsTurnToTargetRotation, 2);
    VISIT_FIELD(ConditionDiffRotation, IsUseAtherActorLookPos, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
