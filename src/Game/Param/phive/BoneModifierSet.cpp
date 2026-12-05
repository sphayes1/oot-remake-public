#include "game/param/phive/BoneModifierSet.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::BoneModifierSet> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneModifierSetKeys {
inline constexpr char BoneName[] = "BoneName";
inline constexpr char IsForProgrammer[] = "IsForProgrammer";
inline constexpr char AllowRoot[] = "AllowRoot";
}  // namespace BoneModifierSetKeys

namespace __attribute__((visibility("hidden"))) BoneModifierSetDefaults {
extern const sead::SafeString BoneName;
extern const bool IsForProgrammer;  // retail default: false (@ 0x83f89d2c)
extern const bool AllowRoot;  // retail default: false (@ 0x83f89d2d)
}  // namespace BoneModifierSetDefaults

pp::VisitResult BoneModifierSet::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BoneModifierSetKeys::Key, m##Key, &BoneModifierSet::m##Key##Override, \
                             Index, BoneModifierSetDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BoneModifierSet, BoneName, 0);
    VISIT_FIELD(BoneModifierSet, IsForProgrammer, 1);
    VISIT_FIELD(BoneModifierSet, AllowRoot, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
