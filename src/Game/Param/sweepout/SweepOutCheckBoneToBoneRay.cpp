#include "game/param/sweepout/SweepOutCheckBoneToBoneRay.h"

namespace game::sweepout { class SweepOutCheckBase; }

namespace pp {
template <> struct ParamParent<game::sweepout::SweepOutCheckBoneToBoneRay> { using Type = game::sweepout::SweepOutCheckBase; };
extern template class ParamClassInfo<game::sweepout::SweepOutCheckBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::sweepout {

namespace __attribute__((visibility("hidden"))) SweepOutCheckBoneToBoneRayKeys {
inline constexpr char BoneName0[] = "BoneName0";
inline constexpr char BoneName1[] = "BoneName1";
}  // namespace SweepOutCheckBoneToBoneRayKeys

namespace __attribute__((visibility("hidden"))) SweepOutCheckBoneToBoneRayDefaults {
extern const sead::SafeString BoneName0;
extern const sead::SafeString BoneName1;
}  // namespace SweepOutCheckBoneToBoneRayDefaults

pp::VisitResult SweepOutCheckBoneToBoneRay::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<SweepOutCheckBoneToBoneRay>(this, SweepOutCheckBoneToBoneRayKeys::BoneName0, mBoneName0,
            &SweepOutCheckBoneToBoneRay::mBoneName0Override, 0, SweepOutCheckBoneToBoneRayDefaults::BoneName0))
        return pp::VisitResult::Stop;
    if (visitor.field<SweepOutCheckBoneToBoneRay>(this, SweepOutCheckBoneToBoneRayKeys::BoneName1, mBoneName1,
            &SweepOutCheckBoneToBoneRay::mBoneName1Override, 1, SweepOutCheckBoneToBoneRayDefaults::BoneName1))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout
