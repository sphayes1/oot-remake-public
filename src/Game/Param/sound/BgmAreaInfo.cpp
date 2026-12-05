#include "game/param/sound/BgmAreaInfo.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::sound::BgmAreaInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmAreaInfoKeys {
inline constexpr char IsUseDifferentBgm[] = "IsUseDifferentBgm";
inline constexpr char BgmName[] = "BgmName";
inline constexpr char BgmNameAdult[] = "BgmNameAdult";
inline constexpr char BgmNameChild[] = "BgmNameChild";
}  // namespace BgmAreaInfoKeys

namespace __attribute__((visibility("hidden"))) BgmAreaInfoDefaults {
extern const bool IsUseDifferentBgm;  // retail default: false (@ 0x83f2ff94)
extern const sead::SafeString BgmName;
extern const sead::SafeString BgmNameAdult;
extern const sead::SafeString BgmNameChild;
}  // namespace BgmAreaInfoDefaults

pp::VisitResult BgmAreaInfo::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BgmAreaInfoKeys::Key, m##Key, &BgmAreaInfo::m##Key##Override, \
                             Index, BgmAreaInfoDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BgmAreaInfo, IsUseDifferentBgm, 0);
    VISIT_FIELD(BgmAreaInfo, BgmName, 1);
    VISIT_FIELD(BgmAreaInfo, BgmNameAdult, 2);
    VISIT_FIELD(BgmAreaInfo, BgmNameChild, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
