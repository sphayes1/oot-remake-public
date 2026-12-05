#pragma once

#include <stddef.h>
#include <stdint.h>

namespace game::ai {

struct AnimeDrivenMoveComponent;
struct ModelComponent;
struct NavMeshComponent;
struct ScheduleComponent;

struct ActorComponents {
    uint8_t unknown_00[0x40];
    ModelComponent* model;
    uint8_t unknown_48[0xf0];
    ScheduleComponent* schedule;
    AnimeDrivenMoveComponent* animeDrivenMove;
    uint8_t unknown_148[0x1d8];
    NavMeshComponent* navMesh;
};
static_assert(offsetof(ActorComponents, model) == 0x40);
static_assert(offsetof(ActorComponents, schedule) == 0x138);
static_assert(offsetof(ActorComponents, animeDrivenMove) == 0x140);
static_assert(offsetof(ActorComponents, navMesh) == 0x320);

struct ActionActor {
    uint8_t unknown_00[0x270];
    ActorComponents* components;
    uint8_t unknown_278[0x168];
    uint8_t transform[0xcc];
};
static_assert(offsetof(ActionActor, components) == 0x270);
static_assert(offsetof(ActionActor, transform) == 0x3e0);

struct ActionController {
    uint8_t unknown_00[0x1f0];
    ActionActor* actor;
};
static_assert(offsetof(ActionController, actor) == 0x1f0);

struct ActionContext {
    uint8_t unknown_00[0x08];
    ActionController* controller;
};
static_assert(offsetof(ActionContext, controller) == 0x08);

struct ActionNodeState {
    static constexpr uint32_t kFailedState = 0xc0000000u;

    uint8_t unknown_00[0x08];
    ActionContext* context;
    uint8_t unknown_10[0x08];
    uint32_t statusBits;
    uint8_t unknown_1c[3];
    uint8_t failureMask;

    ActionActor* getActor() const {
        return context->controller->actor;
    }

    ActorComponents* getComponents() const {
        return getActor()->components;
    }

    void markSucceeded() {
        statusBits = (statusBits & 0x3fffffffu) | 0x80000000u;
    }

    void writeFailureMask(uint32_t flags) {
        const bool bit6Clear = (flags & 0x040u) == 0;
        const bool bit8Clear = (flags & 0x100u) == 0;
        const bool pairClear = (flags & 0x140u) == 0;
        const bool groupClear = (flags & 0x340u) == 0;

        const uint32_t groupOutput = groupClear ? 0x40u : 0u;
        const uint32_t bit6Output = bit6Clear ? 0x08u : 0u;
        const uint32_t bit8Output = bit8Clear ? 0x10u : 0u;
        const uint32_t pairHigh = pairClear ? static_cast<uint32_t>(-128) : 0u;
        const uint32_t pairLow = pairClear ? 1u : 0u;
        failureMask = static_cast<uint8_t>(
            ((pairHigh + pairLow) | (groupOutput + bit6Output)) + (0x26u | bit8Output));
    }
};
static_assert(offsetof(ActionNodeState, context) == 0x08);
static_assert(offsetof(ActionNodeState, statusBits) == 0x18);
static_assert(offsetof(ActionNodeState, failureMask) == 0x1f);
static_assert(sizeof(ActionNodeState) == 0x20);

} // namespace game::ai
