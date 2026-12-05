#include "game/param/sweepout/SweepOutCheckBoneToBoneRay.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::sweepout {

namespace __attribute__((visibility("hidden"))) SweepOutCheckBoneToBoneRayKeys {
inline constexpr char BoneName0[] = "BoneName0";
inline constexpr char BoneName1[] = "BoneName1";
}  // namespace SweepOutCheckBoneToBoneRayKeys

pp::VisitResult SweepOutCheckBoneToBoneRay::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SweepOutCheckBoneToBoneRayKeys::BoneName0, getBoneName0()))
        return pp::VisitResult::Stop;
    if (visitor.field(SweepOutCheckBoneToBoneRayKeys::BoneName1, getBoneName1()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout
