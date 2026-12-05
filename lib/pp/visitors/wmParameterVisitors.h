#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

class PrequelPrCloud;
pp::VisitResult visitValues(PrequelPrCloud& owner, pp::ValueVisitor& visitor);

class ResEnvPalette;
pp::VisitResult visitValues(ResEnvPalette& owner, pp::ValueVisitor& visitor);

class ResFixedEnvPaletteParam;
pp::VisitResult visitValues(ResFixedEnvPaletteParam& owner, pp::ValueVisitor& visitor);

class WmGlobalParam;
pp::VisitResult visitValues(WmGlobalParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::wm
