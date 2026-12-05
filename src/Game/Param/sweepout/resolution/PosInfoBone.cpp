#include "game/param/sweepout/PosInfoBone.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::sweepout {

namespace __attribute__((visibility("hidden"))) PosInfoBoneKeys {
inline constexpr char BoneName[] = "BoneName";
}  // namespace PosInfoBoneKeys

pp::VisitResult PosInfoBone::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PosInfoBoneKeys::BoneName, getBoneName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout
