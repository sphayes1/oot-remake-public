#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class CloudLayerParam;
pp::VisitResult visitValues(CloudLayerParam& owner, pp::ValueVisitor& visitor);

class DepthOfFieldParam;
pp::VisitResult visitValues(DepthOfFieldParam& owner, pp::ValueVisitor& visitor);

class FilterAAParam;
pp::VisitResult visitValues(FilterAAParam& owner, pp::ValueVisitor& visitor);

class ProjectorParam;
pp::VisitResult visitValues(ProjectorParam& owner, pp::ValueVisitor& visitor);

class ShadowPrePassParam;
pp::VisitResult visitValues(ShadowPrePassParam& owner, pp::ValueVisitor& visitor);

class SkyParam;
pp::VisitResult visitValues(SkyParam& owner, pp::ValueVisitor& visitor);

class SpotLightParam;
pp::VisitResult visitValues(SpotLightParam& owner, pp::ValueVisitor& visitor);

}  // namespace agl
