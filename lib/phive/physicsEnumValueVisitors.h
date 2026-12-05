#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {
class PoseFeatureMapperParam;
pp::VisitResult visitValues(PoseFeatureMapperParam& owner, pp::ValueVisitor& visitor);
}  // namespace phive

namespace phive {
class RigidBodySensorParam;
pp::VisitResult visitValues(RigidBodySensorParam& owner, pp::ValueVisitor& visitor);
}  // namespace phive

namespace phive {
class RopeExtensionSensorUnitParam;
pp::VisitResult visitValues(RopeExtensionSensorUnitParam& owner, pp::ValueVisitor& visitor);
}  // namespace phive

namespace phive {
class SnakeMultiBoneIKSolverParam;
pp::VisitResult visitValues(SnakeMultiBoneIKSolverParam& owner, pp::ValueVisitor& visitor);
}  // namespace phive
