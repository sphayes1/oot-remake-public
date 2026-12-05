#include "game/param/phive/ShapeUnitTmbMeshParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitTmbMeshParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char TmbMeshPath[] = "TmbMeshPath";
}  // namespace ShapeUnitTmbMeshParamKeys

pp::VisitResult ShapeUnitTmbMeshParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ShapeUnitTmbMeshParamKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeUnitTmbMeshParamKeys::TmbMeshPath, getTmbMeshPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
