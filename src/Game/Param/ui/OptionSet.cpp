#include "game/param/ui/OptionSet.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::ui::OptionSet> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::ui::OptionSetButtonTypeValue>;
extern template class TypedParam<game::ui::OptionSetOptionTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) OptionSetKeys {
inline constexpr char OptionType[] = "OptionType";
inline constexpr char ButtonType[] = "ButtonType";
inline constexpr char IsCheckDisplayGameData[] = "IsCheckDisplayGameData";
inline constexpr char CheckGameData[] = "CheckGameData";
}  // namespace OptionSetKeys

namespace __attribute__((visibility("hidden"))) OptionSetDefaults {
extern const OptionSetOptionTypeValue OptionType;
extern const OptionSetButtonTypeValue ButtonType;
extern const bool IsCheckDisplayGameData;  // retail default: false (@ 0x83f33488)
extern const sead::SafeString CheckGameData;
}  // namespace OptionSetDefaults

pp::VisitResult OptionSet::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, OptionSetKeys::Key, m##Key, &OptionSet::m##Key##Override, \
                             Index, OptionSetDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(OptionSet, OptionType, 0);
    VISIT_FIELD(OptionSet, ButtonType, 1);
    VISIT_FIELD(OptionSet, IsCheckDisplayGameData, 3);
    VISIT_FIELD(OptionSet, CheckGameData, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
