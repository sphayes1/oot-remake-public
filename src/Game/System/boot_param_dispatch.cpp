#include "game/gameBootParamDispatch.h"

namespace game {

void BootParamScreenNameNode::resolveScreenName() {
    const char* key = kScreenNameKey;
    boot_param_dispatch_803f6c80(this, &key, mTarget, 1, 0);
}

}  // namespace game
