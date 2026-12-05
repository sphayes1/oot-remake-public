#include "phive/ShapeObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<phive::ShapeParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<phive::ShapeParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ShapeObjectFieldsKeys {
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
}  // namespace ShapeObjectFieldsKeys

pp::VisitResult ShapeObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ShapeObjectFields;
    namespace keys = ShapeObjectFieldsKeys;

    if (pp::registerObjectMember<ShapeParam, true>(
            visitor, *this, keys::Sphere, &Self::mSphere, &Self::mSphereOverride, 0)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::Box, &Self::mBox, &Self::mBoxOverride, 1)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::Capsule, &Self::mCapsule, &Self::mCapsuleOverride, 2)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::Cylinder, &Self::mCylinder, &Self::mCylinderOverride, 3)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::Polytope, &Self::mPolytope, &Self::mPolytopeOverride, 4)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::Prism, &Self::mPrism, &Self::mPrismOverride, 5)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::Cone, &Self::mCone, &Self::mConeOverride, 6)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::SDFSurfaceOfRevolution, &Self::mSDFSurfaceOfRevolution, &Self::mSDFSurfaceOfRevolutionOverride, 7)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::HeightField, &Self::mHeightField, &Self::mHeightFieldOverride, 8)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::PhshMesh, &Self::mPhshMesh, &Self::mPhshMeshOverride, 9)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::TmbMesh, &Self::mTmbMesh, &Self::mTmbMeshOverride, 10)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::TeraMesh, &Self::mTeraMesh, &Self::mTeraMeshOverride, 11)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::InstancingCompound, &Self::mInstancingCompound, &Self::mInstancingCompoundOverride, 13)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::AutoCalc, &Self::mAutoCalc, &Self::mAutoCalcOverride, 15)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ShapeParam, false>(
            visitor, *this, keys::ConstraintGraphForBreakable, &Self::mConstraintGraphForBreakable, &Self::mConstraintGraphForBreakableOverride, 17)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
