#include "sead/container/seadObjArray.h"
#include "sead/math/seadVector.h"

#include <stdint.h>

namespace game {

struct ActorRefCount {
    int32_t mValue;

    int32_t loadRelaxed() const { return __atomic_load_n(&mValue, __ATOMIC_RELAXED); }
    int32_t fetchAddRelaxed(int32_t delta) { return __atomic_fetch_add(&mValue, delta, __ATOMIC_RELAXED); }
};

struct VirtualActor {
    uint8_t mPad00[0x1b8];
    ActorRefCount mRefCount;
    uint8_t mPad1BC[0x31c - 0x1bc];
    sead::Vector3f mPos1;
    uint8_t mPad328[0x388 - 0x328];
    sead::Vector3f mPos2;
};

struct ScopedActorRef {
    VirtualActor* mActor;
    bool mOwned;

    ~ScopedActorRef() {
        if (__builtin_expect(mOwned && mActor, 0)) {
            if (mActor->mRefCount.loadRelaxed() >= 1) {
                mActor->mRefCount.fetchAddRelaxed(-1);
            }
        }
    }
};

ScopedActorRef virtual_actor_lookup_804dedd0(void* sub30) noexcept;

class VirtualActorMgr {
public:
    virtual const char* getName() const;
    virtual void noop();
    void getPositions(sead::Vector3f* out1, sead::Vector3f* out2);
    void freeObjArray();

private:
    uint8_t mPad08[0x28];
    uint8_t mSub30[0x90];
    sead::ObjArrayImpl mObjArray;
};

// Exact match: 0x833863d0 (module offset 0x33663d0, 140 bytes, -O2)
void VirtualActorMgr::getPositions(sead::Vector3f* out1, sead::Vector3f* out2) {
    ScopedActorRef ref = virtual_actor_lookup_804dedd0(mSub30);
    if (ref.mActor) {
        *out1 = ref.mActor->mPos1;
        *out2 = ref.mActor->mPos2;
    }
}

// Exact match: 0x83386600 (module offset 0x3366600, 12 bytes)
const char* VirtualActorMgr::getName() const {
    return "game::VirtualActorMgr";
}

// Exact match: 0x83386610 (module offset 0x3366610, 4 bytes)
void VirtualActorMgr::noop() {}

void VirtualActorMgr::freeObjArray() {
    mObjArray.freeBuffer();
}

}  // namespace game
