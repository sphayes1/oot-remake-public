#pragma once

#include "game/player/actionParameterBinding.h"

#include "game/weapons/playerCombatState.h"

namespace sead {
class Heap;
}

namespace game::ai {

struct WeaponActionClass;

class ExecutePlayerReactionGuard : public ActionParameterNode {
public:
    static ExecutePlayerReactionGuard* create(sead::Heap* heap);
    const WeaponActionClass* classDescriptor() const;
    void finishGuard();
    bool matchesActionName(const sead::SafeString& name);
    bool checkGuardAction();
    bool hasGuardActionFlag(int bit);
    void startGuard();
    void destroy();

private:
    sead::Vector3f mGuardDirection;
    uint32_t mState2c;
    float mGuardSpeed;
    uint32_t mState34;
};
static_assert(sizeof(ExecutePlayerReactionGuard) == 0x38);

}  // namespace game::ai
