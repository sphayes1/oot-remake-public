#include "game/param/bsa/BrainCalcOptions.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) BrainCalcOptionsKeys {
inline constexpr char IsCalcDuringInterrupt[] = "IsCalcDuringInterrupt";
inline constexpr char IsAllowCalcSkipForLOD[] = "IsAllowCalcSkipForLOD";
}  // namespace BrainCalcOptionsKeys

pp::VisitResult BrainCalcOptions::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BrainCalcOptionsKeys::IsCalcDuringInterrupt, getIsCalcDuringInterrupt())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BrainCalcOptionsKeys::IsAllowCalcSkipForLOD, getIsAllowCalcSkipForLOD()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
