#include <stdint.h>

namespace game {

struct ActorStatusFlags {
    uint8_t mPad00[0x20];
    uint64_t mMask20;
    uint32_t mMask28;
    uint32_t mMask2c;
};

struct ActorComponentGroup {
    uint8_t mPad00[0x358];
    ActorStatusFlags* mStatusFlags;
};

struct ActorContext {
    uint8_t mPad00[0x270];
    ActorComponentGroup* mComponents;
};

struct ActorHolder {
    uint8_t mPad00[0x1f0];
    ActorContext* mContext;
};

struct StateOwner {
    uint8_t mPad00[0x8];
    ActorHolder* mHolder;
};

class ActionStateFlagUpdater {
public:
    // Target: 0x828019c0 (module offset 0x27e19c0, 144 bytes)
    void applyStateFlags();

    static void checkLayout() {
        static_assert(__builtin_offsetof(ActionStateFlagUpdater, mOwner) == 0x8, "mOwner offset");
        static_assert(__builtin_offsetof(ActionStateFlagUpdater, mState) == 0x20, "mState offset");
        static_assert(__builtin_offsetof(ActionStateFlagUpdater, mFlag34) == 0x34, "mFlag34 offset");
        static_assert(__builtin_offsetof(ActionStateFlagUpdater, mFlag38) == 0x38, "mFlag38 offset");
    }

private:
    uint8_t mPad00[0x8];
    StateOwner* mOwner;
    uint8_t mPad10[0x10];
    int32_t mState;
    uint8_t mPad24[0x10];
    uint8_t mFlag34;
    uint8_t mPad35[0x3];
    uint8_t mFlag38;
};

void ActionStateFlagUpdater::applyStateFlags() {
    switch (mState) {
        case 1:
            mOwner->mHolder->mContext->mComponents->mStatusFlags->mMask28 |= 0x400u;
            break;
        case 3:
            mFlag34 = 0;
            mOwner->mHolder->mContext->mComponents->mStatusFlags->mMask20 &= ~0x80000ULL;
            mFlag38 = 0;
            break;
        case 6:
            mOwner->mHolder->mContext->mComponents->mStatusFlags->mMask2c &= ~0x200u;
            break;
        default:
            break;
    }
}

}  // namespace game
