#pragma once

#include "game/player/actionParameterBinding.h"

namespace game::ai {

struct WeaponActionClass;
struct BombFlowerChain;

class ExecuteBombFlowerChainExplosionManager : public ActionParameterNode {
public:
    void finalize();
    void destroy();
    void finishChain();
    const WeaponActionClass* classDescriptor() const;
    void bindParameters();

private:
    BombFlowerChain* mChain;
    uint8_t mState28[0x10];
    int32_t mChainCount;
    uint8_t mState3c[0x464];
    ParamPtr<int32_t> mDefermentFrame;
    ParamPtr<int32_t> mSuccessSameTimeExplodeNum;
};
static_assert(sizeof(ExecuteBombFlowerChainExplosionManager) == 0x4b0);

}  // namespace game::ai
