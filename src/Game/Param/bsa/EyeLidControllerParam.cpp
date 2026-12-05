#include "game/param/bsa/EyeLidControllerParam.h"

namespace pp {
template <> struct ParamParent<game::bsa::EyeLidControllerParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) EyeLidControllerParamKeys {
inline constexpr char OnlyCheckMainActionSlotAttr[] = "OnlyCheckMainActionSlotAttr";
}  // namespace EyeLidControllerParamKeys

namespace __attribute__((visibility("hidden"))) EyeLidControllerParamDefaults {
extern const bool OnlyCheckMainActionSlotAttr;  // retail default: false (@ 0x83f14308)
}  // namespace EyeLidControllerParamDefaults

pp::VisitResult EyeLidControllerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EyeLidControllerParam>(this, EyeLidControllerParamKeys::OnlyCheckMainActionSlotAttr, mOnlyCheckMainActionSlotAttr,
            &EyeLidControllerParam::mOnlyCheckMainActionSlotAttrOverride, 1, EyeLidControllerParamDefaults::OnlyCheckMainActionSlotAttr))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
