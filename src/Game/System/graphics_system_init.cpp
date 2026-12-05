#include "game/gameGraphicsSystem.h"

namespace game {

namespace {
inline float bitsToFloat(uint32_t u) {
    union {
        uint32_t u;
        float f;
    } conv{u};
    return conv.f;
}
}  // namespace

GraphicsSystem::GraphicsSystem(const GraphicsBootParam& param) noexcept
    : GraphicsSystemBase(param), mScheduler(), mModeController(), mField330(param.mField84) {
    GraphicsConfig cfg;
    cfg.m00 = 1;
    cfg.m04 = 3;
    if (__builtin_expect(param.mField74 != 0x7fc00000u, 0)) {
        cfg.m08 = bitsToFloat(param.mField74);
        cfg.m0c = bitsToFloat(param.mField74);
    }
    if (param.mField78 != 0x7fc00000u) {
        cfg.m08 = bitsToFloat(param.mField78);
    }
    if (param.mField7c != 0x7fc00000u) {
        cfg.m0c = bitsToFloat(param.mField7c);
    }
    cfg.m14 = param.mField80;
    cfg.m28 = 60;
    cfg.m2c = 60;
    cfg.m30 = 1;
    if (__builtin_expect(param.mField88 != 0x7fc00000u, 0)) {
        cfg.m18 = bitsToFloat(param.mField88);
        cfg.m1c = bitsToFloat(param.mField88);
    }
    if (param.mField8c != 0x7fc00000u) {
        cfg.m18 = bitsToFloat(param.mField8c);
    }
    if (param.mField90 != 0x7fc00000u) {
        cfg.m1c = bitsToFloat(param.mField90);
    }
    if (__builtin_expect(param.mFlag98 == 1, 0)) {
        cfg.m20 = param.mField94;
    }
    if (__builtin_expect(param.mFlaga0 == 1, 0)) {
        cfg.m24 = param.mField9c;
    }
    if (param.mPtr && param.mCount >= 1) {
        cfg.mCount = param.mCount;
        cfg.mPtr = param.mPtr;
    }
    mScheduler.applyConfig(cfg);
}

}  // namespace game
