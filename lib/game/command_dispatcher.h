#pragma once

#include <stddef.h>
#include <stdint.h>

namespace game {

struct CommandSubsystem;

struct CommandDispatcher {
    uint8_t header[0x60];
    CommandSubsystem* subsystem;

    void dispatchCommand(uint32_t packedCommand, void* reserved, void* context) noexcept;
};

static_assert(__is_standard_layout(CommandDispatcher));
static_assert(offsetof(CommandDispatcher, subsystem) == 0x60);
static_assert(sizeof(CommandDispatcher) == 0x68);

}  // namespace game
