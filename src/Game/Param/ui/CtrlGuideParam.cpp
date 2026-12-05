#include "game/param/ui/CtrlGuideParam.h"

namespace pp {
template <> struct ParamParent<game::ui::CtrlGuideParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<game::ui::CtrlGuideParamCommandValue>;
extern template class TypedParam<game::ui::CtrlGuideParamGuideKeyValue>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) CtrlGuideParamKeys {
inline constexpr char Command[] = "Command";
inline constexpr char GuideKey[] = "GuideKey";
inline constexpr char GuideKeySecond[] = "GuideKeySecond";
inline constexpr char SpecialFlagHash[] = "SpecialFlagHash";
}  // namespace CtrlGuideParamKeys

namespace __attribute__((visibility("hidden"))) CtrlGuideParamDefaults {
extern const CtrlGuideParamCommandValue Command;
extern const CtrlGuideParamGuideKeyValue GuideKey;
extern const CtrlGuideParamGuideKeyValue GuideKeySecond;
extern const unsigned int SpecialFlagHash;  // retail default: 0u (@ 0x83f32bec)
}  // namespace CtrlGuideParamDefaults

pp::VisitResult CtrlGuideParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, CtrlGuideParamKeys::Key, m##Key, &CtrlGuideParam::m##Key##Override, \
                             Index, CtrlGuideParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CtrlGuideParam, Command, 0);
    VISIT_FIELD(CtrlGuideParam, GuideKey, 1);
    VISIT_FIELD(CtrlGuideParam, GuideKeySecond, 2);
    VISIT_FIELD(CtrlGuideParam, SpecialFlagHash, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
