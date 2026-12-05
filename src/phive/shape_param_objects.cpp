#include "phive/ShapeParamObjects.h"

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeParamObjectsKeys {
inline constexpr char Sphere[] = "Sphere";
inline constexpr char Box[] = "Box";
inline constexpr char Capsule[] = "Capsule";
inline constexpr char Cylinder[] = "Cylinder";
inline constexpr char Polytope[] = "Polytope";
inline constexpr char Prism[] = "Prism";
inline constexpr char Cone[] = "Cone";
inline constexpr char SDFSurfaceOfRevolution[] = "SDFSurfaceOfRevolution";
inline constexpr char HeightField[] = "HeightField";
inline constexpr char PhshMesh[] = "PhshMesh";
inline constexpr char TmbMesh[] = "TmbMesh";
inline constexpr char TeraMesh[] = "TeraMesh";
inline constexpr char InstancingCompound[] = "InstancingCompound";
inline constexpr char AutoCalc[] = "AutoCalc";
inline constexpr char ConstraintGraphForBreakable[] = "ConstraintGraphForBreakable";
}  // namespace ShapeParamObjectsKeys

pp::VisitResult ShapeParamObjects::visitObjects(pp::ObjectVisitor& visitor) {
    namespace keys = ShapeParamObjectsKeys;

    auto inherited = [this](auto member, int index) {
        return pp::resolveObject(*this, &ShapeParamObjects::mParent, member,
                                 &ShapeParamObjects::mOverrideFlags, index);
    };

    if (visitor.field(keys::Sphere, getSphere())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Box, getBox()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Capsule, getCapsule()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Cylinder, getCylinder()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Polytope, getPolytope()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Prism, getPrism()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Cone, getCone()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SDFSurfaceOfRevolution, getSDFSurfaceOfRevolution()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HeightField, getHeightField()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PhshMesh, getPhshMesh()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TmbMesh, getTmbMesh()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TeraMesh, getTeraMesh()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::InstancingCompound, inherited(&ShapeParamObjects::mInstancingCompound, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AutoCalc, inherited(&ShapeParamObjects::mAutoCalc, 2)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ConstraintGraphForBreakable, getConstraintGraphForBreakable()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
