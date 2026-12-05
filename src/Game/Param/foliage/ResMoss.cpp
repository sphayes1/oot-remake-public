#include "game/param/foliage/ResMoss.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::foliage::ResMoss> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResMossKeys {
inline constexpr char DisableWind[] = "DisableWind";
inline constexpr char DisableGatherContact[] = "DisableGatherContact";
inline constexpr char DisableDuplicate[] = "DisableDuplicate";
}  // namespace ResMossKeys

namespace __attribute__((visibility("hidden"))) ResMossDefaults {
extern const bool DisableWind;  // retail default: false (@ 0x83f0fd7c)
extern const bool DisableGatherContact;  // retail default: false (@ 0x83f0fd7d)
extern const bool DisableDuplicate;  // retail default: false (@ 0x83f0fd7e)
}  // namespace ResMossDefaults

pp::VisitResult ResMoss::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResMossKeys::Key, m##Key, &ResMoss::m##Key##Override, \
                             Index, ResMossDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResMoss, DisableWind, 0);
    VISIT_FIELD(ResMoss, DisableGatherContact, 1);
    VISIT_FIELD(ResMoss, DisableDuplicate, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
