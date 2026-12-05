#include "game/gameBongoBongoDelayMovePos.h"

#include <stddef.h>

inline void* operator new(size_t, void* address) noexcept { return address; }
void operator delete(void* address, size_t size) noexcept;

namespace game::ai {

extern "C" void* allocateDelayQuery(size_t size, sead::Heap* heap, int alignment);
extern "C" void* delayMovePosVtable[];
extern "C" const char delayTimeKey[], targetPosKey[], nextPosKey[];
extern "C" void destroyDelayQueryBase(QueryBongoBongoDelayMovePos* query);

QueryBongoBongoDelayMovePos* QueryBongoBongoDelayMovePos::create(sead::Heap* heap) {
    void* storage = allocateDelayQuery(sizeof(QueryBongoBongoDelayMovePos), heap,
                                       alignof(QueryBongoBongoDelayMovePos));
    auto* query = new (storage) QueryBongoBongoDelayMovePos;
    query->mNode = {nullptr, {}, 0, 0, 0xff};
    query->mVtable = delayMovePosVtable;
    query->mParameters = {};
    return query;
}

void QueryBongoBongoDelayMovePos::evaluate() {
    auto* const history = mParameters.history;
    if ((mNode.flags & 1) == 0) {
        const auto& target = mParameters.targetPos.ref();
        for (unsigned i = 0; i < HistoryLength; ++i)
            history[i] = target;
        mParameters.nextPos.set(target);
        return;
    }

    for (unsigned i = HistoryLength - 1; i > 0; --i)
        mParameters.history[i] = mParameters.history[i - 1];
    history[0] = mParameters.targetPos.ref();
    const auto delay = static_cast<unsigned>(static_cast<int>(mParameters.delayTime.ref()));
    mParameters.nextPos.set(delay < HistoryLength ? mParameters.history[delay] : mParameters.history[0]);
}

void QueryBongoBongoDelayMovePos::bindParameters() {
    bindInput(sead::SafeString(delayTimeKey), mParameters.delayTime, true, false);
    bindInput(sead::SafeString(targetPosKey), mParameters.targetPos, true, false);
    bindOutput(sead::SafeString(nextPosKey), mParameters.nextPos, true);
}

void QueryBongoBongoDelayMovePos::destroy() {
    destroyDelayQueryBase(this);
    ::operator delete(this, sizeof(*this));
}

struct DelayMovePosClass {
    const void* const* methods;
};

extern "C" {
extern DelayMovePosClass delayMovePosClass;
extern long long delayMovePosClassGuard;
extern const void* const* const delayMovePosClassVtable;
int __cxa_guard_acquire(long long*);
void __cxa_guard_release(long long*);
}

const DelayMovePosClass* QueryBongoBongoDelayMovePos::getClassDescriptor() const {
    auto* guard = reinterpret_cast<const unsigned char*>(&delayMovePosClassGuard);
    if ((__atomic_load_n(guard, __ATOMIC_ACQUIRE) & 1) == 0) [[unlikely]] {
        if (__cxa_guard_acquire(&delayMovePosClassGuard)) {
            delayMovePosClass.methods = delayMovePosClassVtable + 2;
            __cxa_guard_release(&delayMovePosClassGuard);
        }
    }
    return &delayMovePosClass;
}

}  // namespace game::ai

