#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class PathfindingParam;
pp::VisitResult visitValues(PathfindingParam& owner, pp::ValueVisitor& visitor);

}  // namespace engine::component

namespace engine::event {

class EventOrderActorPosParam;
pp::VisitResult visitValues(EventOrderActorPosParam& owner, pp::ValueVisitor& visitor);

}  // namespace engine::event

namespace engine::physics {

class SensorInfo;
pp::VisitResult visitValues(SensorInfo& owner, pp::ValueVisitor& visitor);

}  // namespace engine::physics

namespace engine::reaction {

class CollisionReactionSystemSetting;
pp::VisitResult visitValues(CollisionReactionSystemSetting& owner, pp::ValueVisitor& visitor);

class WaterReactionSystemSetting;
pp::VisitResult visitValues(WaterReactionSystemSetting& owner, pp::ValueVisitor& visitor);

}  // namespace engine::reaction
