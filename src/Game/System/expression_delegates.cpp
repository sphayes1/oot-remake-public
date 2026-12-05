#include "game/gameExpression.h"
#include "sead/prim/seadDelegate.h"

inline void* operator new(sead::size_t, void* ptr) noexcept {
    return ptr;
}

namespace game {

class Expression;

// Exact match: 0x8337a280 (module offset 0x335a280, 48 bytes)
ExpressionNodeA220::~ExpressionNodeA220() = default;

// Exact match: 0x8337a2e0 (module offset 0x335a2e0, 4 bytes)
void ExpressionNodeA220::noop() {}

// Exact match: 0x8337a360 (module offset 0x335a360, 48 bytes)
ExpressionNodeA300::~ExpressionNodeA300() = default;

}  // namespace game

namespace sead {

// Exact match: 0x8337a2b0 (module offset 0x335a2b0, 8 bytes)
template <>
bool Delegate<game::ExpressionNode>::invoke() {
    return true;
}

template <>
void Delegate<game::ExpressionNode>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

// Exact match: 0x8337a2c0 (module offset 0x335a2c0, 32 bytes)
template <>
void Delegate<game::ExpressionEvent>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

template <>
void Delegate<game::ExpressionAction>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

// Exact match: 0x8337a3a0 (module offset 0x335a3a0, 32 bytes)
template <>
void Delegate<game::Expression>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

// Exact match: 0x8337a3e0 (module offset 0x335a3e0, 32 bytes)
template <>
void Delegate<game::ExpressionTrigger>::clone(void* dst) const {
    new (dst) Delegate(*this);
}

}  // namespace sead

namespace game {

void destroyExpressionDelegates(sead::Delegate<Expression>* exprDelegate,
                                sead::Delegate<ExpressionTrigger>* triggerDelegate,
                                sead::Delegate<ExpressionEvent>* eventDelegate) {
    exprDelegate->~Delegate();
    triggerDelegate->~Delegate();
    eventDelegate->~Delegate();
}

}  // namespace game
