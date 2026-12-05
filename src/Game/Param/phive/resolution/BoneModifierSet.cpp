#include "game/param/phive/BoneModifierSet.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneModifierSetKeys {
inline constexpr char BoneName[] = "BoneName";
inline constexpr char IsForProgrammer[] = "IsForProgrammer";
inline constexpr char AllowRoot[] = "AllowRoot";
}  // namespace BoneModifierSetKeys

pp::VisitResult BoneModifierSet::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BoneModifierSetKeys::BoneName, getBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneModifierSetKeys::IsForProgrammer, getIsForProgrammer()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneModifierSetKeys::AllowRoot, getAllowRoot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
