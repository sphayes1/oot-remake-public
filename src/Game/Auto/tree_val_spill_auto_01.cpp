#include "game/gameTreeValNodeExt.h"

extern "C" {
void* func_80c61c40(void* sub) noexcept;
void* func_80db44a0(void* sub) noexcept;
}

namespace game {

template const void* TreeValSpillNode<0x90, 0x95, func_80c61c40>::find();
template const void* TreeValSpillNode<0x54, 0x74, func_80db44a0>::find();
template const void* TreeValSpillNode<0x58, 0x75, func_80db44a0>::find();
template const void* TreeValSpillNode<0x64, 0x77, func_80db44a0>::find();

}  // namespace game
