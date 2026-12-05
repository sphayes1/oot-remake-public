#pragma once

#include <stdint.h>

namespace engine {

extern "C" {
void _ZN2nn2oe28SetResumeNotificationEnabledEb(bool enabled) noexcept;
void _ZN2nn2oe42SetOperationModeChangedNotificationEnabledEb(bool enabled) noexcept;
void _ZN2nn2oe44SetPerformanceModeChangedNotificationEnabledEb(bool enabled) noexcept;
void nn_oe_notification_opt_83c64fb0(bool enabled) noexcept;
void _ZN2nn2oe15SetCpuBoostModeENS0_12CpuBoostModeE(int32_t mode) noexcept;
uint32_t _ZN2nn2oe16GetOperationModeEv() noexcept;
uint32_t _ZN2nn2oe18GetPerformanceModeEv() noexcept;
uint32_t nn_oe_get_mode_83c64fd0() noexcept;
uint32_t nn_oe_get_mode_83c64fe0() noexcept;
void nn_oe_hook_83c64ff0() noexcept;
}

extern uint32_t g_oe_cpu_boost_state;
extern int32_t g_oe_cpu_boost_mode;
extern void* g_oe_mode_controller_instance;

class OeModeController {
public:
    OeModeController() noexcept;
    virtual ~OeModeController() noexcept;
    virtual void vfn_2() noexcept;
    void markInitializedFlag() noexcept;

private:
    uint8_t mPad08[0x18];
    uint32_t mMode20;
    uint32_t mMode24;
    uint32_t mMode28;
    uint32_t mMode2c;
    uint16_t mFlags;
    uint8_t mPad32[6];
};

static_assert(sizeof(OeModeController) == 0x38);

void initOeNotifications();
void setOeCpuBoostMode(int32_t mode);

}  // namespace engine
