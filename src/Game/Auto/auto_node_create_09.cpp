#include "game/cls/autoNodeCreate09.h"

inline void* operator new(size_t, void* address) noexcept { return address; }

extern "C" {
void* allocateAiNode(size_t size, ::sead::Heap* heap, int alignment);
extern void* gVtable_game_ai__SeqQueryIsNaviAppear[];
extern void* gVtable_game_ai__SeqQueryIsNeedRequestHintEvent[];
extern void* gVtable_game_ai__SeqQueryIsOpenItemActionWindow[];
extern void* gVtable_game_ai__SeqQueryIsPlayerCalcState[];
extern void* gVtable_game_ai__SeqQueryIsPlayerLockOn[];
extern void* gVtable_game_ai__SeqQueryMathLessF32[];
extern void* gVtable_game_ai__QueryMathAbsU32[];
extern void* gVtable_game_ai__QueryMathCeilF32[];
extern void* gVtable_game_ai__QueryMathFloorF32[];
extern void* gVtable_game_ai__QueryMathTanF32[];
extern void* gVtable_game_ai__QueryMathAsinF32[];
extern void* gVtable_game_ai__QueryMathAtanF32[];
extern void* gVtable_game_ai__QueryGenericCastF32ToS32[];
extern void* gVtable_game_ai__QueryGenericCastF32ToU32[];
extern void* gVtable_game_ai__QueryGenericCastU32ToF32[];
extern void* gVtable_game_ai__Element_Alert[];
extern void* gVtable_game_ai__Element_BoolSelector[];
extern void* gVtable_game_ai__Element_F32Selector[];
extern void* gVtable_game_ai__Element_RandomSelector[];
extern void* gVtable_game_ai__Element_S32Selector[];
extern void* gVtable_game_ai__Element_Simultaneous[];
extern void* gVtable_game__ai_837d3d50[];
}

namespace game::ai {
SeqQueryIsNaviAppear* SeqQueryIsNaviAppear::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsNaviAppear), heap, alignof(SeqQueryIsNaviAppear));
    auto* node = new (storage) SeqQueryIsNaviAppear;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsNaviAppear;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsNeedRequestHintEvent* SeqQueryIsNeedRequestHintEvent::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsNeedRequestHintEvent), heap, alignof(SeqQueryIsNeedRequestHintEvent));
    auto* node = new (storage) SeqQueryIsNeedRequestHintEvent;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsNeedRequestHintEvent;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsOpenItemActionWindow* SeqQueryIsOpenItemActionWindow::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsOpenItemActionWindow), heap, alignof(SeqQueryIsOpenItemActionWindow));
    auto* node = new (storage) SeqQueryIsOpenItemActionWindow;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsOpenItemActionWindow;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsPlayerCalcState* SeqQueryIsPlayerCalcState::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsPlayerCalcState), heap, alignof(SeqQueryIsPlayerCalcState));
    auto* node = new (storage) SeqQueryIsPlayerCalcState;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsPlayerCalcState;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryIsPlayerLockOn* SeqQueryIsPlayerLockOn::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryIsPlayerLockOn), heap, alignof(SeqQueryIsPlayerLockOn));
    auto* node = new (storage) SeqQueryIsPlayerLockOn;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryIsPlayerLockOn;
    return node;
}
}  // namespace game::ai

namespace game::ai {
SeqQueryMathLessF32* SeqQueryMathLessF32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(SeqQueryMathLessF32), heap, alignof(SeqQueryMathLessF32));
    auto* node = new (storage) SeqQueryMathLessF32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__SeqQueryMathLessF32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathAbsU32* QueryMathAbsU32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathAbsU32), heap, alignof(QueryMathAbsU32));
    auto* node = new (storage) QueryMathAbsU32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathAbsU32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathCeilF32* QueryMathCeilF32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathCeilF32), heap, alignof(QueryMathCeilF32));
    auto* node = new (storage) QueryMathCeilF32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathCeilF32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathFloorF32* QueryMathFloorF32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathFloorF32), heap, alignof(QueryMathFloorF32));
    auto* node = new (storage) QueryMathFloorF32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathFloorF32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathTanF32* QueryMathTanF32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathTanF32), heap, alignof(QueryMathTanF32));
    auto* node = new (storage) QueryMathTanF32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathTanF32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathAsinF32* QueryMathAsinF32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathAsinF32), heap, alignof(QueryMathAsinF32));
    auto* node = new (storage) QueryMathAsinF32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathAsinF32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryMathAtanF32* QueryMathAtanF32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryMathAtanF32), heap, alignof(QueryMathAtanF32));
    auto* node = new (storage) QueryMathAtanF32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryMathAtanF32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericCastF32ToS32* QueryGenericCastF32ToS32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericCastF32ToS32), heap, alignof(QueryGenericCastF32ToS32));
    auto* node = new (storage) QueryGenericCastF32ToS32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericCastF32ToS32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericCastF32ToU32* QueryGenericCastF32ToU32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericCastF32ToU32), heap, alignof(QueryGenericCastF32ToU32));
    auto* node = new (storage) QueryGenericCastF32ToU32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericCastF32ToU32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
QueryGenericCastU32ToF32* QueryGenericCastU32ToF32::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(QueryGenericCastU32ToF32), heap, alignof(QueryGenericCastU32ToF32));
    auto* node = new (storage) QueryGenericCastU32ToF32;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mPtr2 = nullptr;
    node->mVtable = gVtable_game_ai__QueryGenericCastU32ToF32;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Element_Alert* Element_Alert::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Element_Alert), heap, alignof(Element_Alert));
    auto* node = new (storage) Element_Alert;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__Element_Alert;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Element_BoolSelector* Element_BoolSelector::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Element_BoolSelector), heap, alignof(Element_BoolSelector));
    auto* node = new (storage) Element_BoolSelector;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__Element_BoolSelector;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Element_F32Selector* Element_F32Selector::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Element_F32Selector), heap, alignof(Element_F32Selector));
    auto* node = new (storage) Element_F32Selector;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__Element_F32Selector;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Element_RandomSelector* Element_RandomSelector::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Element_RandomSelector), heap, alignof(Element_RandomSelector));
    auto* node = new (storage) Element_RandomSelector;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__Element_RandomSelector;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Element_S32Selector* Element_S32Selector::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Element_S32Selector), heap, alignof(Element_S32Selector));
    auto* node = new (storage) Element_S32Selector;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mVtable = gVtable_game_ai__Element_S32Selector;
    return node;
}
}  // namespace game::ai

namespace game::ai {
Element_Simultaneous* Element_Simultaneous::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(Element_Simultaneous), heap, alignof(Element_Simultaneous));
    auto* node = new (storage) Element_Simultaneous;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = gVtable_game_ai__Element_Simultaneous;
    return node;
}
}  // namespace game::ai

namespace game {
ai_837d3d50* ai_837d3d50::create(::sead::Heap* heap) {
    void* storage = allocateAiNode(sizeof(ai_837d3d50), heap, alignof(ai_837d3d50));
    auto* node = new (storage) ai_837d3d50;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mPtr0 = nullptr;
    node->mPtr1 = nullptr;
    node->mVtable = gVtable_game__ai_837d3d50;
    return node;
}
}  // namespace game

