#pragma once

#include "pp/ppParamVisitor.h"

namespace game::capture {

class CaptureInfo;
pp::VisitResult visitValues(CaptureInfo& owner, pp::ValueVisitor& visitor);

}  // namespace game::capture
