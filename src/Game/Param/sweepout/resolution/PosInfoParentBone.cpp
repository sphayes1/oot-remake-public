#include "game/param/sweepout/PosInfoParentBone.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::sweepout {

namespace __attribute__((visibility("hidden"))) PosInfoParentBoneKeys {
inline constexpr char BoneName[] = "BoneName";
}  // namespace PosInfoParentBoneKeys

pp::VisitResult PosInfoParentBone::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PosInfoParentBoneKeys::BoneName, getBoneName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout
