#include "game/param/bsa/BrainCalcOptions.h"

namespace pp {
template <> struct ParamParent<game::bsa::BrainCalcOptions> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) BrainCalcOptionsKeys {
inline constexpr char IsCalcDuringInterrupt[] = "IsCalcDuringInterrupt";
inline constexpr char IsAllowCalcSkipForLOD[] = "IsAllowCalcSkipForLOD";
}  // namespace BrainCalcOptionsKeys

namespace __attribute__((visibility("hidden"))) BrainCalcOptionsDefaults {
extern const bool IsCalcDuringInterrupt;  // retail default: true (@ 0x83f12d06)
extern const bool IsAllowCalcSkipForLOD;  // retail default: true (@ 0x83f12d07)
}  // namespace BrainCalcOptionsDefaults

pp::VisitResult BrainCalcOptions::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<BrainCalcOptions>(this, BrainCalcOptionsKeys::IsCalcDuringInterrupt, mIsCalcDuringInterrupt,
            &BrainCalcOptions::mIsCalcDuringInterruptOverride, 0, BrainCalcOptionsDefaults::IsCalcDuringInterrupt))
        return pp::VisitResult::Stop;
    if (visitor.field<BrainCalcOptions>(this, BrainCalcOptionsKeys::IsAllowCalcSkipForLOD, mIsAllowCalcSkipForLOD,
            &BrainCalcOptions::mIsAllowCalcSkipForLODOverride, 1, BrainCalcOptionsDefaults::IsAllowCalcSkipForLOD))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
