#include "game/gameExpression.h"
#include "sead/prim/seadDelegate.h"
#include "sead/thread/seadAtomic.h"

#include <stdint.h>

namespace game {

class Expression : public ExpressionBase {
public:
    void reset();
    virtual void vfn_8();
    ~Expression() override;
    static void checkLayout();

private:
    uint8_t mUnknown08[0xf0];
    uint32_t mFlags;
    sead::Atomic<uint32_t> mDirtyFlags;
    uint8_t mUnknown100[0x3bc];
    uint32_t mField4bc;
    uint32_t mField4c0;
    uint32_t mUnknown4c4;
    uint32_t mField4c8;
    uint8_t mUnknown4cc[0x1c];
    uint32_t mValueBits;
    int32_t mField4ec;
    uint32_t mUnknown4f0;
    int32_t mField4f4;
    uint8_t mUnknown4f8[0x1130 - 0x4f8];
};

void Expression::checkLayout() {
    static_assert(sizeof(Expression) == 0x1130, "Expression size");
    static_assert(__builtin_offsetof(Expression, mFlags) == 0xf8, "mFlags offset");
    static_assert(__builtin_offsetof(Expression, mDirtyFlags) == 0xfc, "mDirtyFlags offset");
    static_assert(__builtin_offsetof(Expression, mField4bc) == 0x4bc, "mField4bc offset");
    static_assert(__builtin_offsetof(Expression, mField4c0) == 0x4c0, "mField4c0 offset");
    static_assert(__builtin_offsetof(Expression, mField4c8) == 0x4c8, "mField4c8 offset");
    static_assert(__builtin_offsetof(Expression, mValueBits) == 0x4e8, "mValueBits offset");
    static_assert(__builtin_offsetof(Expression, mField4ec) == 0x4ec, "mField4ec offset");
    static_assert(__builtin_offsetof(Expression, mField4f4) == 0x4f4, "mField4f4 offset");
}

// Exact match: 0x8337a4b0 (module offset 0x335a4b0, 48 bytes)
Expression::~Expression() = default;

// Exact match: 0x8337a4e0 (module offset 0x335a4e0, 152 bytes)
void Expression::reset() {
    mField4bc = 0;
    mField4c0 = 0;
    if (__builtin_expect(mValueBits != 0x7fc00000u, 0)) {
        mValueBits = 0x7fc00000u;
    }
    mField4c8 = 0;
    mDirtyFlags.fetchOrRelaxed(4);
    mField4ec = -1;
    mDirtyFlags.fetchOrRelaxed(2);
    if (__builtin_expect((mFlags & 0x40) != 0, 0)) {
        mDirtyFlags.fetchOrRelaxed(8);
    } else {
        mDirtyFlags.fetchAndRelaxed(~8u);
    }
    mFlags &= ~0x60u;
    if (__builtin_expect(mField4f4 != -1, 0)) {
        mDirtyFlags.fetchOrRelaxed(16);
    } else {
        mDirtyFlags.fetchAndRelaxed(~16u);
    }
    mField4f4 = -1;
}

// Exact match: 0x8337a580 (module offset 0x335a580, 4 bytes)
void Expression::vfn_8() {}

}  // namespace game

namespace sead {

// Exact match: 0x8337a390 (module offset 0x335a390, 8 bytes)
template <>
bool Delegate<game::Expression>::invoke() {
    return true;
}

}  // namespace sead
