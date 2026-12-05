#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class __attribute__((visibility("hidden"))) TerrainDeformParamDeformShapeTypeValue;

class TerrainDeformParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::component::TerrainDeformParamDeformShapeTypeValue& getDeformShapeType();
};

}  // namespace game::component
