#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class ColorCorrectionStepHSBParam;
pp::VisitResult visitValues(ColorCorrectionStepHSBParam& owner, pp::ValueVisitor& visitor);

class CubeMapUnitParam;
pp::VisitResult visitValues(CubeMapUnitParam& owner, pp::ValueVisitor& visitor);

class DirectionalLightParam;
pp::VisitResult visitValues(DirectionalLightParam& owner, pp::ValueVisitor& visitor);

class FogParam;
pp::VisitResult visitValues(FogParam& owner, pp::ValueVisitor& visitor);

class OfxLensFlarePresetParam;
pp::VisitResult visitValues(OfxLensFlarePresetParam& owner, pp::ValueVisitor& visitor);

class PlaneLightParam;
pp::VisitResult visitValues(PlaneLightParam& owner, pp::ValueVisitor& visitor);

class PointLightParam;
pp::VisitResult visitValues(PointLightParam& owner, pp::ValueVisitor& visitor);

}  // namespace agl
