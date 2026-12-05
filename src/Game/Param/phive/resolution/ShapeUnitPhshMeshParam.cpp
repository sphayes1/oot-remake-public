#include "game/param/phive/ShapeUnitPhshMeshParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeUnitPhshMeshParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char PhshMeshPath[] = "PhshMeshPath";
}  // namespace ShapeUnitPhshMeshParamKeys

pp::VisitResult ShapeUnitPhshMeshParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ShapeUnitPhshMeshParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeUnitPhshMeshParamKeys::PhshMeshPath, getPhshMeshPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
