#include "game/ai/gameNavMeshAvoidance.h"

// VA: 0x82683670
void ExecuteChangeDisableCollisionAvoidance::vfn_29() {
    constexpr uint32_t kDisableAvoidanceBit = 1u << 18;

    const auto* components = base.getComponents();
    uint32_t flags;
    if (components != nullptr && components->navMesh != nullptr) {
        auto* agent = components->navMesh->agent;
        if (__builtin_expect_with_probability(agent != nullptr, true, 0.5)) {
            const uint32_t disabled = static_cast<uint32_t>(*disableAvoidance) & 1u;
            agent->avoidanceFlags = (agent->avoidanceFlags & ~kDisableAvoidanceBit) | (disabled << 18);
            return;
        }
        flags = base.statusBits;
    } else {
        flags = base.statusBits;
        base.writeFailureMask(flags);
    }
    base.statusBits = flags | game::ai::ActionNodeState::kFailedState;
}
