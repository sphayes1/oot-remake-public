#include "game/param/bsa/ConditionIsReceiveTerror.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionIsReceiveTerror> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionIsReceiveTerrorTerrorEmitTypeValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionIsReceiveTerrorKeys {
inline constexpr char TerrorEmitType[] = "TerrorEmitType";
}

namespace ConditionIsReceiveTerrorDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionIsReceiveTerrorTerrorEmitTypeValue TerrorEmitType;
}

pp::VisitResult ConditionIsReceiveTerror::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionIsReceiveTerror>(this, ConditionIsReceiveTerrorKeys::TerrorEmitType, mTerrorEmitType, &ConditionIsReceiveTerror::mTerrorEmitTypeOverride, 0, ConditionIsReceiveTerrorDefaults::TerrorEmitType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionIsReceiveTerror::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionIsReceiveTerrorKeys::TerrorEmitType, getTerrorEmitType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
