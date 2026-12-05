#include "game/param/phive/InteractiveFloorArrayUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) InteractiveFloorArrayUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char HasInteractiveFloorDrawData[] = "HasInteractiveFloorDrawData";
}  // namespace InteractiveFloorArrayUnitParamKeys

pp::VisitResult InteractiveFloorArrayUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(InteractiveFloorArrayUnitParamKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(InteractiveFloorArrayUnitParamKeys::HasInteractiveFloorDrawData, getHasInteractiveFloorDrawData()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
