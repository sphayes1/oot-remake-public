#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class EnemyMuseumEnemyParam;
pp::VisitResult visitValues(EnemyMuseumEnemyParam& owner, pp::ValueVisitor& visitor);

}  // namespace game::ui
