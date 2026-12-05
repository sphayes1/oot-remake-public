#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class ModelSceneEnvParam;
pp::VisitResult visitValues(ModelSceneEnvParam& owner, pp::ValueVisitor& visitor);

class SceneShadingAnalyzerParam;
pp::VisitResult visitValues(SceneShadingAnalyzerParam& owner, pp::ValueVisitor& visitor);

class SceneShadowSetting;
pp::VisitResult visitValues(SceneShadowSetting& owner, pp::ValueVisitor& visitor);

}  // namespace game::gfx
