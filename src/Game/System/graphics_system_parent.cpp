#include "game/gameGraphicsSystem.h"

namespace game {

GraphicsSystemParent::GraphicsSystemParent() noexcept
    : m50(0)
    , m58(kGraphicsEmptyStr)
    , m60(kGraphicsEmptyStr)
    , m68(kGraphicsEmptyStr)
    , m70(nullptr)
    , m78(nullptr)
    , m80(&gfx_callback_8348d700) {}

}  // namespace game
