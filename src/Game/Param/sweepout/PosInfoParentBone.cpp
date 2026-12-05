#include "game/param/sweepout/PosInfoParentBone.h"

namespace game::sweepout { class PosInfoBase; }

namespace pp {
template <> struct ParamParent<game::sweepout::PosInfoParentBone> { using Type = game::sweepout::PosInfoBase; };
extern template class ParamClassInfo<game::sweepout::PosInfoBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::sweepout {

namespace __attribute__((visibility("hidden"))) PosInfoParentBoneKeys {
inline constexpr char BoneName[] = "BoneName";
}  // namespace PosInfoParentBoneKeys

namespace __attribute__((visibility("hidden"))) PosInfoParentBoneDefaults {
extern const sead::SafeString BoneName;
}  // namespace PosInfoParentBoneDefaults

pp::VisitResult PosInfoParentBone::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<PosInfoParentBone>(this, PosInfoParentBoneKeys::BoneName, mBoneName,
            &PosInfoParentBone::mBoneNameOverride, 0, PosInfoParentBoneDefaults::BoneName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout
