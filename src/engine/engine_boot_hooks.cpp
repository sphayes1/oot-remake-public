#include "engine/engineBootHooks.h"

namespace engine {

void initOeNotifications() {
    _ZN2nn2oe28SetResumeNotificationEnabledEb(true);
    _ZN2nn2oe42SetOperationModeChangedNotificationEnabledEb(true);
    _ZN2nn2oe44SetPerformanceModeChangedNotificationEnabledEb(true);
    nn_oe_notification_opt_83c64fb0(true);
}

void setOeCpuBoostMode(int32_t mode) {
    if (mode == 1) {
        if (__atomic_fetch_add(&g_oe_cpu_boost_state, 1u, __ATOMIC_RELAXED) & 0xf0u) {
            return;
        }
    } else if (mode == 0) {
        __atomic_fetch_and(&g_oe_cpu_boost_state, 0xf0u, __ATOMIC_RELAXED);
    }
    g_oe_cpu_boost_mode = mode;
    _ZN2nn2oe15SetCpuBoostModeENS0_12CpuBoostModeE(mode);
}

OeModeController::OeModeController() noexcept {
    mMode20 = _ZN2nn2oe16GetOperationModeEv();
    mMode24 = _ZN2nn2oe18GetPerformanceModeEv();
    mMode28 = nn_oe_get_mode_83c64fd0();
    mMode2c = nn_oe_get_mode_83c64fe0();
    mFlags = 0;
    g_oe_mode_controller_instance = this;
}

void OeModeController::markInitializedFlag() noexcept {
    if (mFlags & 0x10) {
        return;
    }
    nn_oe_hook_83c64ff0();
    mFlags |= 0x10;
}

}  // namespace engine
