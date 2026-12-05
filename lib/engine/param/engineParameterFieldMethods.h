#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {
class ASOptimizeBone;
pp::VisitResult visitValues(ASOptimizeBone& owner, pp::ValueVisitor& visitor);
}  // namespace engine::component

namespace engine::component {
class NaviAnimatorParam;
pp::VisitResult visitValues(NaviAnimatorParam& owner, pp::ValueVisitor& visitor);
}  // namespace engine::component

namespace engine::component {
class SubModel;
pp::VisitResult visitValues(SubModel& owner, pp::ValueVisitor& visitor);
}  // namespace engine::component

namespace engine::reaction {
class PropertyParam;
pp::VisitResult visitValues(PropertyParam& owner, pp::ValueVisitor& visitor);
}  // namespace engine::reaction

namespace engine::reaction {
class TriggerParam;
pp::VisitResult visitValues(TriggerParam& owner, pp::ValueVisitor& visitor);
}  // namespace engine::reaction

namespace engine::sound {
class VolumeCheckParameter;
pp::VisitResult visitValues(VolumeCheckParameter& owner, pp::ValueVisitor& visitor);
}  // namespace engine::sound

namespace engine::xlink {
class PropertyParam;
pp::VisitResult visitValues(PropertyParam& owner, pp::ValueVisitor& visitor);
}  // namespace engine::xlink
