#include "game/gameActorEventQueue.h"

namespace game {

void ActorEventQueue::pushType2A(const uint32_t& a, const uint8_t& flag) {
    if (mCount >= mCapacity) return;
    EventQueueNode* node = popFree();
    uint32_t va = a;
    uint8_t vf = flag;
    node->mPtr10 = nullptr;
    node->mArgB = 0;
    node->mArgC = 0;
    node->mZero00 = 0;
    node->mKind = 2;
    node->mArgA = va;
    node->mByte1C = vf;
    pushItem(node);
}

void ActorEventQueue::pushType2B(const uint32_t& a, const uint8_t& flag) {
    if (mCount >= mCapacity) return;
    EventQueueNode* node = popFree();
    uint32_t va = a;
    uint8_t vf = flag;
    node->mPtr10 = nullptr;
    node->mArgB = 0;
    node->mArgC = 0;
    node->mZero00 = 0;
    node->mKind = 2;
    node->mArgA = va;
    node->mByte1C = vf;
    pushItem(node);
}

void ActorEventQueue::pushType0(const uint32_t& a, const uint32_t& b) {
    if (mCount >= mCapacity) return;
    EventQueueNode* node = popFree();
    uint32_t va = a;
    uint32_t vb = b;
    node->mHeader = 0;
    node->mPtr10 = nullptr;
    node->mByte1C = 0;
    node->mArgC = 0;
    node->mArgA = va;
    node->mArgB = vb;
    pushItem(node);
}

void ActorEventQueue::pushType1(const uint32_t& a, const uint32_t& b) {
    if (mCount >= mCapacity) return;
    EventQueueNode* node = popFree();
    uint32_t va = a;
    uint32_t vb = b;
    node->mPtr10 = nullptr;
    node->mByte1C = 0;
    node->mZero00 = 0;
    node->mKind = 1;
    node->mArgA = va;
    node->mArgB = vb;
    node->mArgC = vb;
    pushItem(node);
}

}  // namespace game
