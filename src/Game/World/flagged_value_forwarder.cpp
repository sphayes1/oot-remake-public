#include "game/gameFlaggedValueForwarder.h"

namespace game {

template <void (*Fn)(void*, uint32_t, float)>
void FlaggedValueForwarder<Fn>::forward(void* target, const FlaggedValueArg* arg) {
    Fn(target, (mFlags & 0x84) != 0, arg->mValue);
}

template void FlaggedValueForwarder<func_83b33d60>::forward(void*, const FlaggedValueArg*);
template void FlaggedValueForwarder<func_83b28c70>::forward(void*, const FlaggedValueArg*);

}  // namespace game
