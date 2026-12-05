#include "game/param/phive/WindReactionFluctuation.h"

namespace pp {
extern template class TypedParam<phive::WindReactionFluctuationFluctuationTypeValue>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) WindReactionFluctuationKeys {
inline constexpr char FluctuationType[] = "FluctuationType";
inline constexpr char FluctuationPeriod[] = "FluctuationPeriod";
}  // namespace WindReactionFluctuationKeys

pp::VisitResult WindReactionFluctuation::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(WindReactionFluctuationKeys::FluctuationType, getFluctuationType()))
        return pp::VisitResult::Stop;
    if (visitor.field(WindReactionFluctuationKeys::FluctuationPeriod, getFluctuationPeriod()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
