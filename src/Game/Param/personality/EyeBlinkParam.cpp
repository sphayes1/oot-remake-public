#include "game/param/personality/EyeBlinkParam.h"

namespace pp {
template <> struct ParamParent<game::personality::EyeBlinkParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::personality {

namespace __attribute__((visibility("hidden"))) EyeBlinkParamKeys {
inline constexpr char RandomRange[] = "RandomRange";
inline constexpr char MinFrame[] = "MinFrame";
inline constexpr char MaxFrame[] = "MaxFrame";
}  // namespace EyeBlinkParamKeys

namespace __attribute__((visibility("hidden"))) EyeBlinkParamDefaults {
extern const int RandomRange;  // retail default: 100 (@ 0x83f20e6c)
extern const float MinFrame;  // retail default: 60.0f (@ 0x83f20e70)
extern const float MaxFrame;  // retail default: 300.0f (@ 0x83f20e74)
}  // namespace EyeBlinkParamDefaults

pp::VisitResult EyeBlinkParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, EyeBlinkParamKeys::Key, m##Key, &EyeBlinkParam::m##Key##Override, \
                             Index, EyeBlinkParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EyeBlinkParam, RandomRange, 0);
    VISIT_FIELD(EyeBlinkParam, MinFrame, 1);
    VISIT_FIELD(EyeBlinkParam, MaxFrame, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::personality
