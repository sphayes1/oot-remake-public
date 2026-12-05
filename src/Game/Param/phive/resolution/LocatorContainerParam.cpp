#include "game/param/phive/LocatorContainerParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocatorContainerParamKeys {
inline constexpr char IsUpdateOnPreEntityCalc[] = "IsUpdateOnPreEntityCalc";
}  // namespace LocatorContainerParamKeys

pp::VisitResult LocatorContainerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LocatorContainerParamKeys::IsUpdateOnPreEntityCalc, getIsUpdateOnPreEntityCalc()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
