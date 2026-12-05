#pragma once

#include "game/ai/playerScheduler.h"

namespace game::ai {

struct BattleActor;
struct BattleActorRef {
    BattleActor* actor;
    bool ownsReference;

    ~BattleActorRef();
    bool isPendingRemoval() const;
};

struct BattleActorLink {
    uint8_t storage[0x18];
    BattleActorRef acquire() const;
};

struct GroupBattleMember {
    uint8_t active;
    uint8_t pad01[3];
    uint32_t role;
    BattleActorLink link;
};
static_assert(sizeof(GroupBattleMember) == 0x20);

class ExecuteGroupBattleManagerAI : public PlayerSchedulerNode {
public:
    void update();
    void updateRoles();
    void updateCooldown();

private:
    uint8_t mSettings[0x20];
    uint32_t mMode;
    uint32_t mMemberState;
    GroupBattleMember mMembers[8];
};

}  // namespace game::ai
