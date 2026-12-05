#include "game/param/phive/ShapeUnitTeraMeshParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitTeraMeshParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char TeraMeshPath[] = "TeraMeshPath";
}  // namespace ShapeUnitTeraMeshParamKeys

pp::VisitResult ShapeUnitTeraMeshParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ShapeUnitTeraMeshParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeUnitTeraMeshParamKeys::TeraMeshPath, getTeraMeshPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
