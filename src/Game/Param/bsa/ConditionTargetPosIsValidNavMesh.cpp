#include "game/param/bsa/ConditionTargetPosIsValidNavMesh.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetPosIsValidNavMesh> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionTargetPosIsValidNavMeshTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetPosIsValidNavMeshKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
}

namespace ConditionTargetPosIsValidNavMeshDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetPosIsValidNavMeshTargetSlotValue TargetSlot;
}

pp::VisitResult ConditionTargetPosIsValidNavMesh::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionTargetPosIsValidNavMesh>(this, ConditionTargetPosIsValidNavMeshKeys::TargetSlot, mTargetSlot, &ConditionTargetPosIsValidNavMesh::mTargetSlotOverride, 0, ConditionTargetPosIsValidNavMeshDefaults::TargetSlot) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionTargetPosIsValidNavMesh::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionTargetPosIsValidNavMeshKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
