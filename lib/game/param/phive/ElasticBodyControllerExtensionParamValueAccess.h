#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ElasticBodyControllerExtensionParam;
pp::VisitResult visitValues(ElasticBodyControllerExtensionParam& owner, pp::ValueVisitor& visitor);

}  // namespace phive
