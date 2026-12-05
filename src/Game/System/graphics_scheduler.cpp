#include "game/gameGraphicsSystem.h"

namespace game {

void GraphicsScheduler::applyConfig(const GraphicsConfigData& cfg) noexcept {
    GraphicsScheduler& self = static_cast<GraphicsScheduler&>(GraphicsConfigData::operator=(cfg));
    self.m48 = cfg.m00;
    self.m4c = cfg.m00;
    self.m58 = cfg.m2c;
    self.m5c = cfg.m2c;
}

}  // namespace game
