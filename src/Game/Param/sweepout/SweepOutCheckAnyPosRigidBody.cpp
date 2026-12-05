#include "game/param/sweepout/SweepOutCheckAnyPosRigidBody.h"

namespace game::sweepout { class SweepOutCheckBase; }

namespace pp {
template <> struct ParamParent<game::sweepout::SweepOutCheckAnyPosRigidBody> { using Type = game::sweepout::SweepOutCheckBase; };
extern template class ParamClassInfo<game::sweepout::SweepOutCheckBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::sweepout {

namespace __attribute__((visibility("hidden"))) SweepOutCheckAnyPosRigidBodyKeys {
inline constexpr char IsIgnoreHitWithCluster[] = "IsIgnoreHitWithCluster";
}  // namespace SweepOutCheckAnyPosRigidBodyKeys

namespace __attribute__((visibility("hidden"))) SweepOutCheckAnyPosRigidBodyDefaults {
extern const bool IsIgnoreHitWithCluster;  // retail default: false (@ 0x83f21ab0)
}  // namespace SweepOutCheckAnyPosRigidBodyDefaults

pp::VisitResult SweepOutCheckAnyPosRigidBody::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<SweepOutCheckAnyPosRigidBody>(this, SweepOutCheckAnyPosRigidBodyKeys::IsIgnoreHitWithCluster, mIsIgnoreHitWithCluster,
            &SweepOutCheckAnyPosRigidBody::mIsIgnoreHitWithClusterOverride, 2, SweepOutCheckAnyPosRigidBodyDefaults::IsIgnoreHitWithCluster))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout
