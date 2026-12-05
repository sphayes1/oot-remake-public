#include "game/player/groupBattleManager.h"

namespace game::ai {

struct BattleLifeState {
    void* component;
    bool isInactive() const;
};

struct BattleComponents {
    uint8_t pad00[0x1c0];
    void* life;
};

struct BattleActor {
    uint8_t pad00[0x270];
    BattleComponents* components;
};

void ExecuteGroupBattleManagerAI::update() {
    switch (__builtin_expect_with_probability(mMode, 0u, 0.8)) {
    case 1:
        updateRoles();
        break;
    case 2:
        updateCooldown();
        break;
    default:
        break;
    }

    for (auto& member : mMembers) {
        if (member.active != 1) [[unlikely]]
            continue;
        auto ref = member.link.acquire();
        auto* components = ref.actor ? ref.actor->components : nullptr;
        BattleLifeState life{components ? components->life : nullptr};
        if (life.isInactive() || ref.isPendingRemoval()) {
            member.active = 0;
        }
    }
}

}  // namespace game::ai
