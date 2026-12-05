#include "game/param/pa/FilterHitParamBase.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) FilterHitParamBaseKeys {
inline constexpr char IsUseCustomFilterFunc[] = "IsUseCustomFilterFunc";
}  // namespace FilterHitParamBaseKeys

pp::VisitResult FilterHitParamBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FilterHitParamBaseKeys::IsUseCustomFilterFunc, getIsUseCustomFilterFunc()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
