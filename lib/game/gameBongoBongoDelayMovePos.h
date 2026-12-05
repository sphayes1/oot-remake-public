#pragma once

#include "game/ai/gameAiNode.h"
#include "sead/math/seadVector.h"
#include "sead/prim/seadSafeString.h"

namespace sead {
class Heap;
}

namespace game::ai {

struct DelayMovePosClass;

struct DelayedPositionOutput : ParamPtr<sead::Vector3f> {
    void set(const sead::Vector3f& position);
};

class QueryBongoBongoDelayMovePos {
public:
    static QueryBongoBongoDelayMovePos* create(sead::Heap* heap);
    void evaluate();
    void bindParameters();
    void destroy();
    const DelayMovePosClass* getClassDescriptor() const;

private:
    static constexpr unsigned HistoryLength = 16;

    struct NodeState {
        NodeContext08* context;
        uint8_t reserved08[8];
        uint32_t flags;
        uint16_t reserved14;
        uint16_t status;
    };

    static_assert(sizeof(NodeState) == 0x18);

    struct Parameters {
        sead::Vector3f history[HistoryLength];
        ParamPtr<float> delayTime;
        ParamPtr<sead::Vector3f> targetPos;
        DelayedPositionOutput nextPos;
    };

    static_assert(sizeof(Parameters) == 0xd8);

    void bindInput(const sead::SafeString& key, ParamPtr<float>& input, bool required, bool optional);
    void bindInput(const sead::SafeString& key, ParamPtr<sead::Vector3f>& input, bool required, bool optional);
    void bindOutput(const sead::SafeString& key, ParamPtr<sead::Vector3f>& output, bool required);

    void* mVtable;
    NodeState mNode;
    Parameters mParameters;
};

static_assert(sizeof(QueryBongoBongoDelayMovePos) == 0xf8);

}  // namespace game::ai
