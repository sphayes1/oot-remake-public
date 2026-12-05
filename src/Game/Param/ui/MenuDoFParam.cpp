#include "game/param/ui/MenuDoFParam.h"

namespace pp {
template <> struct ParamParent<game::ui::MenuDoFParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::ui::MenuDoFParamDoFTypeValue>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) MenuDoFParamKeys {
inline constexpr char DoFType[] = "DoFType";
inline constexpr char FNumber[] = "FNumber";
inline constexpr char ForcalDist[] = "ForcalDist";
inline constexpr char ForcalRange[] = "ForcalRange";
}  // namespace MenuDoFParamKeys

namespace __attribute__((visibility("hidden"))) MenuDoFParamDefaults {
extern const MenuDoFParamDoFTypeValue DoFType;
extern const float FNumber;  // retail default: 0.0f (@ 0x83f333bc)
extern const float ForcalDist;  // retail default: 0.0f (@ 0x83f333c0)
extern const float ForcalRange;  // retail default: 0.0f (@ 0x83f333c4)
}  // namespace MenuDoFParamDefaults

pp::VisitResult MenuDoFParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, MenuDoFParamKeys::Key, m##Key, &MenuDoFParam::m##Key##Override, \
                             Index, MenuDoFParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MenuDoFParam, DoFType, 0);
    VISIT_FIELD(MenuDoFParam, FNumber, 1);
    VISIT_FIELD(MenuDoFParam, ForcalDist, 2);
    VISIT_FIELD(MenuDoFParam, ForcalRange, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
