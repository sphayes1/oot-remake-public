#include "game/param/bsa/EyeLidControllerParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) EyeLidControllerParamKeys {
inline constexpr char OnlyCheckMainActionSlotAttr[] = "OnlyCheckMainActionSlotAttr";
}  // namespace EyeLidControllerParamKeys

pp::VisitResult EyeLidControllerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EyeLidControllerParamKeys::OnlyCheckMainActionSlotAttr, getOnlyCheckMainActionSlotAttr()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
