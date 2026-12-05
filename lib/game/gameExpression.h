#pragma once

#include <stdint.h>

namespace game {

class ExpressionAction;
class ExpressionEvent;
class ExpressionNode;
class ExpressionTrigger;

/// Abstract base of runtime expression nodes (dtor at 0x8337a220).
class ExpressionNodeBaseA220 {
public:
    virtual ~ExpressionNodeBaseA220();
};

/// Derived runtime expression node (size 0x48, deleting dtor at 0x8337a280).
class ExpressionNodeA220 : public ExpressionNodeBaseA220 {
public:
    ~ExpressionNodeA220() override;
    static void noop();

private:
    uint8_t mPad08[0x48 - 8];
};

static_assert(sizeof(ExpressionNodeA220) == 0x48, "ExpressionNodeA220 size");

/// Abstract base of runtime expression trigger nodes (dtor at 0x8337a300).
class ExpressionNodeBaseA300 {
public:
    virtual ~ExpressionNodeBaseA300();
};

/// Derived runtime expression trigger node (size 0x48, deleting dtor at 0x8337a360).
class ExpressionNodeA300 : public ExpressionNodeBaseA300 {
public:
    ~ExpressionNodeA300() override;

private:
    uint8_t mPad08[0x48 - 8];
};

static_assert(sizeof(ExpressionNodeA300) == 0x48, "ExpressionNodeA300 size");

/// Abstract base of game::Expression providing non-inline base dtor at 0x8337a470.
class ExpressionBase {
public:
    virtual void vfn_0();
    virtual ~ExpressionBase();
};

}  // namespace game
