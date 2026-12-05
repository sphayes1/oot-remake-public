#include "game/param/ui/ActionGuideTutorialSet.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::ui::ActionGuideTutorialSet> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::ui::ActionGuideTutorialSetPatternValue>;
extern template class TypedParam<game::ui::ActionGuideTutorialSetRequestOpenMenuValue>;
extern template class TypedParam<game::ui::ActionGuideTutorialSetSystemActionGuideOpenTimingValue>;
extern template class TypedParam<game::ui::ActionGuideTutorialSetTypeValue>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) ActionGuideTutorialSetKeys {
inline constexpr char Type[] = "Type";
inline constexpr char Pattern[] = "Pattern";
inline constexpr char SystemActionGuide[] = "SystemActionGuide";
inline constexpr char SystemActionGuideOpenTiming[] = "SystemActionGuideOpenTiming";
inline constexpr char IsCloseOtherTrigAandB[] = "IsCloseOtherTrigAandB";
inline constexpr char RequestOpenMenu[] = "RequestOpenMenu";
}  // namespace ActionGuideTutorialSetKeys

namespace __attribute__((visibility("hidden"))) ActionGuideTutorialSetDefaults {
extern const ActionGuideTutorialSetTypeValue Type;
extern const ActionGuideTutorialSetPatternValue Pattern;
extern const bool SystemActionGuide;  // retail default: false (@ 0x83f323ac)
extern const ActionGuideTutorialSetSystemActionGuideOpenTimingValue SystemActionGuideOpenTiming;
extern const bool IsCloseOtherTrigAandB;  // retail default: false (@ 0x83f323b4)
extern const ActionGuideTutorialSetRequestOpenMenuValue RequestOpenMenu;
}  // namespace ActionGuideTutorialSetDefaults

pp::VisitResult ActionGuideTutorialSet::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ActionGuideTutorialSetKeys::Key, m##Key, &ActionGuideTutorialSet::m##Key##Override, \
                             Index, ActionGuideTutorialSetDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionGuideTutorialSet, Type, 0);
    VISIT_FIELD(ActionGuideTutorialSet, Pattern, 1);
    VISIT_FIELD(ActionGuideTutorialSet, SystemActionGuide, 2);
    VISIT_FIELD(ActionGuideTutorialSet, SystemActionGuideOpenTiming, 3);
    VISIT_FIELD(ActionGuideTutorialSet, IsCloseOtherTrigAandB, 6);
    VISIT_FIELD(ActionGuideTutorialSet, RequestOpenMenu, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
