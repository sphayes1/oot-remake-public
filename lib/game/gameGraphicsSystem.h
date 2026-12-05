#pragma once

#include <stddef.h>
#include <stdint.h>
#include "engine/engineBootHooks.h"

namespace game {

struct GraphicsBootParam {
    uint8_t mPad00[0x74];
    uint32_t mField74;
    uint32_t mField78;
    uint32_t mField7c;
    int32_t mField80;
    uint32_t mField84;
    uint32_t mField88;
    uint32_t mField8c;
    uint32_t mField90;
    int32_t mField94;
    uint8_t mFlag98;
    uint8_t mPad99[3];
    int32_t mField9c;
    uint8_t mFlaga0;
    uint8_t mPadA1[7];
    int32_t mCount;
    uint8_t mPadAc[4];
    void* mPtr;
};

struct GraphicsConfigData {
    int32_t m00;
    int32_t m04;
    float m08;
    float m0c;
    int32_t m10;
    int32_t m14;
    float m18;
    float m1c;
    int32_t m20;
    int32_t m24;
    int32_t m28;
    int32_t m2c;
    int32_t m30;
    uint32_t mPad34;
    int32_t mCount;
    void* mPtr;

    GraphicsConfigData& operator=(const GraphicsConfigData& src) noexcept;

    inline void initDefaults() noexcept {
        mCount = 0;
        mPtr = nullptr;
        m00 = 1;
        m04 = 2;
        m08 = 0.05f;
        m0c = 0.05f;
        m10 = 2;
        m14 = 6;
        m18 = 0.05f;
        m1c = 0.05f;
        m20 = 2;
        m24 = 6;
        m28 = 30;
        m2c = 60;
        m30 = 10;
    }
};

struct GraphicsConfig : public GraphicsConfigData {
    GraphicsConfig() noexcept;
};

static_assert(sizeof(GraphicsConfig) == 0x48);

struct GraphicsScheduler : public GraphicsConfigData {
    int32_t m48;
    int32_t m4c;
    uint64_t m50;
    int32_t m58;
    int32_t m5c;
    uint8_t m60;
    uint8_t mPad61[7];
    void* mNodeVtable;
    void* mNodePrev;
    void* mNodeNext;
    int32_t m80;
    uint32_t mPad84;

    GraphicsScheduler() noexcept;
    void applyConfig(const GraphicsConfigData& cfg) noexcept;
};

static_assert(sizeof(GraphicsScheduler) == 0x88);

class GraphicsSystemBase {
public:
    explicit GraphicsSystemBase(const GraphicsBootParam& param) noexcept;
    virtual ~GraphicsSystemBase() noexcept;

protected:
    uint8_t mPad08[0x268];
};

static_assert(sizeof(GraphicsSystemBase) == 0x270);

class GraphicsSystem : public GraphicsSystemBase {
public:
    explicit GraphicsSystem(const GraphicsBootParam& param) noexcept;
    ~GraphicsSystem() noexcept override;

private:
    GraphicsScheduler mScheduler;
    engine::OeModeController mModeController;
    uint32_t mField330;
    uint32_t mPad334;
};

static_assert(sizeof(GraphicsSystem) == 0x338);

struct GraphicsEmbeddedListNode {
    GraphicsEmbeddedListNode* prev;
    GraphicsEmbeddedListNode* next;
};

struct GraphicsEmbeddedSub {
    void* mHeap;
    void** mVtbl;
    GraphicsEmbeddedListNode mNode;
    uint32_t m30;
    uint64_t m38;
    uint64_t m40;
    uint64_t m48;
};

class GraphicsSystemGrandparent {
public:
    GraphicsSystemGrandparent() noexcept;
    virtual ~GraphicsSystemGrandparent() noexcept;

    uint8_t m08;
    GraphicsEmbeddedSub m10;
};

class GraphicsSystemParent : public GraphicsSystemGrandparent {
public:
    GraphicsSystemParent() noexcept;
    ~GraphicsSystemParent() noexcept override;

    uint32_t m50;
    const char* m58;
    const char* m60;
    const char* m68;
    void* m70;
    void* m78;
    void (*m80)();
};

struct GraphicsNotifier {
    __attribute__((noinline)) void notify(int32_t a, int32_t b);
};

struct GraphicsControlSub {
    uint8_t pad[0x184];
    uint8_t mFlag184;
    uint8_t pad2[3];
    uint32_t mMask188;
};

struct GraphicsEngineSub {
    uint8_t pad[0xb48];
    GraphicsControlSub* mControlSub;
};

struct GraphicsOwnerTop {
    uint8_t pad[0x1e8];
    GraphicsEngineSub* mEngineSub;
};

struct GraphicsFlagObj {
    uint8_t pad[0x38d];
    uint8_t mFlag38d;
};

struct __attribute__((packed)) PackedGraphicsOwnerHolder {
    GraphicsOwnerTop* ptr;
};

extern PackedGraphicsOwnerHolder g_gfx_owner_holder;
extern GraphicsNotifier** g_gfx_notifier_ptr;
extern GraphicsFlagObj** g_gfx_flag_obj_ptr;

void triggerGraphicsUpdate();

}  // namespace game

extern "C" uint8_t _ZTVN4game17GraphicsSchedulerE[];
extern "C" const char kGraphicsEmptyStr[];
extern "C" void gfx_callback_8348d700();
extern "C" void* gfx_memset_83c62360(void* dst, int ch, size_t len);
extern "C" void gfx_str_ctor_805996e0(void* s, int32_t len);
extern "C" void gfx_notify_impl_80e57e70(void* obj, void* str, int32_t a, int32_t b);
