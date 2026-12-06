#pragma once

#include <stddef.h>
#include <stdint.h>

namespace sead { class Heap; }

namespace game::cls {
struct AiNodeBaseState {
    void* context;
    uint8_t reserved08[8];
    uint32_t flags;
    uint16_t reserved14;
    uint16_t status;
};
static_assert(sizeof(AiNodeBaseState) == 0x18);
}  // namespace game::cls

namespace game::ai {
class SeqQueryIsNaviAppear {
public:
    static SeqQueryIsNaviAppear* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsNeedRequestHintEvent {
public:
    static SeqQueryIsNeedRequestHintEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsOpenItemActionWindow {
public:
    static SeqQueryIsOpenItemActionWindow* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsPlayerCalcState {
public:
    static SeqQueryIsPlayerCalcState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsPlayerLockOn {
public:
    static SeqQueryIsPlayerLockOn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryMathLessF32 {
public:
    static SeqQueryMathLessF32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathAbsU32 {
public:
    static QueryMathAbsU32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathCeilF32 {
public:
    static QueryMathCeilF32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathFloorF32 {
public:
    static QueryMathFloorF32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathTanF32 {
public:
    static QueryMathTanF32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathAsinF32 {
public:
    static QueryMathAsinF32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryMathAtanF32 {
public:
    static QueryMathAtanF32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryGenericCastF32ToS32 {
public:
    static QueryGenericCastF32ToS32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryGenericCastF32ToU32 {
public:
    static QueryGenericCastF32ToU32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryGenericCastU32ToF32 {
public:
    static QueryGenericCastU32ToF32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class Element_Alert {
public:
    static Element_Alert* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class Element_BoolSelector {
public:
    static Element_BoolSelector* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class Element_F32Selector {
public:
    static Element_F32Selector* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class Element_RandomSelector {
public:
    static Element_RandomSelector* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class Element_S32Selector {
public:
    static Element_S32Selector* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class Element_Simultaneous {
public:
    static Element_Simultaneous* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game {
class ai_837d3d50 {
public:
    static ai_837d3d50* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game

