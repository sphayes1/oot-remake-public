#pragma once

#include "pp/ppReferenceMemberVisitor.h"

namespace phive {
class EyeTextureKinematicsControllerVariationUnitParam;
bool visitReference(EyeTextureKinematicsControllerVariationUnitParam& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace phive

namespace phive {
class RagdollVelocityOperationAngularUnit;
bool visitReference(RagdollVelocityOperationAngularUnit& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace phive

namespace phive {
class RagdollVelocityOperationLinearUnit;
bool visitReference(RagdollVelocityOperationLinearUnit& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace phive

namespace phive {
class ShapeUnitPolytopeParam;
bool visitReference(ShapeUnitPolytopeParam& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace phive

namespace phive {
class RopeExtensionParam;
bool visitReference(RopeExtensionParam& owner, pp::ReferenceMemberVisitor& visitor);
}  // namespace phive
