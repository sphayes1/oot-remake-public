#include "game/param/attention/CheckCharacterOn.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckCharacterOn> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckCharacterOnKeys {
inline constexpr char IsCheckSomethingOn[] = "IsCheckSomethingOn";
}  // namespace CheckCharacterOnKeys

namespace __attribute__((visibility("hidden"))) CheckCharacterOnDefaults {
extern const bool IsCheckSomethingOn;  // retail default: false (@ 0x83f11755)
}  // namespace CheckCharacterOnDefaults

pp::VisitResult CheckCharacterOn::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CheckCharacterOn>(this, CheckCharacterOnKeys::IsCheckSomethingOn, mIsCheckSomethingOn,
            &CheckCharacterOn::mIsCheckSomethingOnOverride, 0, CheckCharacterOnDefaults::IsCheckSomethingOn))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
