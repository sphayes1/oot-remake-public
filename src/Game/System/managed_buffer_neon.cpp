#include "game/neon/gameManagedBuffer.h"

namespace game {

struct ManagedSlotTag01 : ManagedHandleSlot {};
struct ManagedSlotTag02 : ManagedHandleSlot {};
struct ManagedSlotTag03 : ManagedHandleSlot {};
struct ManagedSlotTag04 : ManagedHandleSlot {};
struct ManagedSlotTag05 : ManagedHandleSlot {};
struct ManagedSlotTag06 : ManagedHandleSlot {};
struct ManagedSlotTag07 : ManagedHandleSlot {};
struct ManagedSlotTag08 : ManagedHandleSlot {};
struct ManagedSlotTag09 : ManagedHandleSlot {};
struct ManagedSlotTag10 : ManagedHandleSlot {};
struct ManagedSlotTag11 : ManagedHandleSlot {};
struct ManagedSlotTag12 : ManagedHandleSlot {};
struct ManagedSlotTag13 : ManagedHandleSlot {};
struct ManagedSlotTag14 : ManagedHandleSlot {};
struct ManagedSlotTag15 : ManagedHandleSlot {};
struct ManagedSlotTag16 : ManagedHandleSlot {};
struct ManagedSlotTag17 : ManagedHandleSlot {};
struct ManagedSlotTag18 : ManagedHandleSlot {};
struct ManagedSlotTag19 : ManagedHandleSlot {};

template class ManagedHandleBuffer<ManagedSlotTag01>;
template class ManagedHandleBuffer<ManagedSlotTag02>;
template class ManagedHandleBuffer<ManagedSlotTag03>;
template class ManagedHandleBuffer<ManagedSlotTag04>;
template class ManagedHandleBuffer<ManagedSlotTag05>;
template class ManagedHandleBuffer<ManagedSlotTag06>;
template class ManagedHandleBuffer<ManagedSlotTag07>;
template class ManagedHandleBuffer<ManagedSlotTag08>;
template class ManagedHandleBuffer<ManagedSlotTag09>;
template class ManagedHandleBuffer<ManagedSlotTag10>;
template class ManagedHandleBuffer<ManagedSlotTag11>;
template class ManagedHandleBuffer<ManagedSlotTag12>;
template class ManagedHandleBuffer<ManagedSlotTag13>;
template class ManagedHandleBuffer<ManagedSlotTag14>;
template class ManagedHandleBuffer<ManagedSlotTag15>;
template class ManagedHandleBuffer<ManagedSlotTag16>;
template class ManagedHandleBuffer<ManagedSlotTag17>;
template class ManagedHandleBuffer<ManagedSlotTag18>;
template class ManagedHandleBuffer<ManagedSlotTag19>;

void ManagedHandlePtrBuffer_freeBuffer_anchor(ManagedHandlePtrBuffer* self, void* heap) {
    self->freeBuffer(heap);
}

}  // namespace game
