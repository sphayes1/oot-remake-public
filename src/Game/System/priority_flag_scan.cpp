#include <stdint.h>

namespace game {

class PriorityFlagSet {
public:
    // Target: 0x806276f0 (module offset 0x6076f0, 212 bytes)
    int32_t getFirstActiveFlag() const;

    static void checkLayout() {
        static_assert(__builtin_offsetof(PriorityFlagSet, mFlags) == 0x154, "mFlags offset");
    }

private:
    uint8_t mPad00[0x154];
    uint32_t mFlags;
};

int32_t PriorityFlagSet::getFirstActiveFlag() const {
    uint32_t flags = mFlags;
    for (int32_t i = 0; i < 17; ++i) {
        if ((flags & (1u << i)) != 0) {
            return i;
        }
    }
    return 17;
}

}  // namespace game
