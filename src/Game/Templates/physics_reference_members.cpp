#include "pp/visitors/physicsReferenceMembers.h"

namespace phive {
class ContactCollectionEntityParam;
class ContactCollectionSuperParam;
class ExtensionBaseParam;
class EyeKinematicsControllerCommonParam;
class EyeTextureKinematicsControllerVariationUnitParam;
class RagdollVelocityOperationAngular;
class RagdollVelocityOperationAngularUnit;
class RagdollVelocityOperationLinear;
class RagdollVelocityOperationLinearUnit;
class RopeExtensionParam;
class ShapeAutoCalc;
class ShapeUnitPolytopeParam;
class ShapeUnitPrimitiveSuperParam;
}  // namespace phive

namespace pp {
class TypedParamBase;
}  // namespace pp

namespace pp {

template <> struct ParamParent<phive::ContactCollectionEntityParam> { using Type = phive::ContactCollectionSuperParam; };
template <> struct ParamParent<phive::EyeKinematicsControllerCommonParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::EyeTextureKinematicsControllerVariationUnitParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::RagdollVelocityOperationAngular> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::RagdollVelocityOperationAngularUnit> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::RagdollVelocityOperationLinear> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::RagdollVelocityOperationLinearUnit> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::RopeExtensionParam> { using Type = phive::ExtensionBaseParam; };
template <> struct ParamParent<phive::ShapeAutoCalc> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::ShapeUnitPolytopeParam> { using Type = phive::ShapeUnitPrimitiveSuperParam; };

extern template struct ParamTypeSlot<phive::ContactCollectionEntityParam>;
extern template struct ParamTypeSlot<phive::EyeKinematicsControllerCommonParam>;
extern template struct ParamTypeSlot<phive::EyeTextureKinematicsControllerVariationUnitParam>;
extern template struct ParamTypeSlot<phive::RagdollVelocityOperationAngular>;
extern template struct ParamTypeSlot<phive::RagdollVelocityOperationAngularUnit>;
extern template struct ParamTypeSlot<phive::RagdollVelocityOperationLinear>;
extern template struct ParamTypeSlot<phive::RagdollVelocityOperationLinearUnit>;
extern template struct ParamTypeSlot<phive::RopeExtensionParam>;
extern template struct ParamTypeSlot<phive::ShapeAutoCalc>;
extern template struct ParamTypeSlot<phive::ShapeUnitPolytopeParam>;

extern template class ParamClassInfo<phive::ContactCollectionSuperParam>;
extern template class ParamClassInfo<phive::ExtensionBaseParam>;
extern template class ParamClassInfo<phive::ShapeUnitPrimitiveSuperParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] EyeTextureKinematicsControllerVariationUnitParamReference {
inline constexpr char kCommonParam[] = "CommonParam";
inline constexpr char kTargetType[] = "phive__EyeKinematicsControllerCommonParam";
}  // namespace EyeTextureKinematicsControllerVariationUnitParamReference

bool visitReference(EyeTextureKinematicsControllerVariationUnitParam& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = EyeTextureKinematicsControllerVariationUnitParamReference;
    return visitor.field<phive::EyeKinematicsControllerCommonParam>(
            owner, field::kCommonParam, 0x85, 11, field::kTargetType, 0x38);
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] RagdollVelocityOperationAngularUnitReference {
inline constexpr char kOperationAngularParam[] = "OperationAngularParam";
inline constexpr char kTargetType[] = "phive__RagdollVelocityOperationAngular";
}  // namespace RagdollVelocityOperationAngularUnitReference

bool visitReference(RagdollVelocityOperationAngularUnit& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = RagdollVelocityOperationAngularUnitReference;
    return visitor.field<phive::RagdollVelocityOperationAngular>(
            owner, field::kOperationAngularParam, 0x49, 1, field::kTargetType, 0x38);
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] RagdollVelocityOperationLinearUnitReference {
inline constexpr char kOperationLinearParam[] = "OperationLinearParam";
inline constexpr char kTargetType[] = "phive__RagdollVelocityOperationLinear";
}  // namespace RagdollVelocityOperationLinearUnitReference

bool visitReference(RagdollVelocityOperationLinearUnit& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = RagdollVelocityOperationLinearUnitReference;
    return visitor.field<phive::RagdollVelocityOperationLinear>(
            owner, field::kOperationLinearParam, 0x49, 1, field::kTargetType, 0x38);
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] ShapeUnitPolytopeParamReference {
inline constexpr char kAutoCalc[] = "AutoCalc";
inline constexpr char kTargetType[] = "phive__ShapeAutoCalc";
}  // namespace ShapeUnitPolytopeParamReference

bool visitReference(ShapeUnitPolytopeParam& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = ShapeUnitPolytopeParamReference;
    return visitor.field<phive::ShapeAutoCalc>(
            owner, field::kAutoCalc, 0xc0, 3, field::kTargetType, 0x88);
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] RopeExtensionParamReference {
inline constexpr char kContactCollectionParam[] = "ContactCollectionParam";
inline constexpr char kTargetType[] = "phive__ContactCollectionEntityParam";
}  // namespace RopeExtensionParamReference

bool visitReference(RopeExtensionParam& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = RopeExtensionParamReference;
    return visitor.field<phive::ContactCollectionEntityParam>(
            owner, field::kContactCollectionParam, 0x16f, 31, field::kTargetType, 0x48);
}

}  // namespace phive
