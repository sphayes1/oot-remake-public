#pragma once

#include <stdint.h>

namespace game {
namespace ai {

/** Typed parameter pointer storing a tagged pointer in the low 2 bits. */
template <typename T>
struct ParamPtr {
    uintptr_t mRaw;

    const T* get() const {
        return reinterpret_cast<const T*>(mRaw & ~uintptr_t(3));
    }

    const T& ref() const {
        return *get();
    }
};

struct HorseComponentB0 {
    uint8_t mPad00[0x6c];
    uint32_t mFlags6c;
    uint8_t mPad70[0x48];
    uint64_t mFlagsB8;
};

struct HorseActorCtrl270 {
    uint8_t mPad00[0xb0];
    HorseComponentB0* mCompB0;
};

struct HorseOwner18 {
    uint8_t mPad00[0x270];
    HorseActorCtrl270* mCtrl270;
};

struct HorseCtrl2A0 {
    uint8_t mPad00[0x18];
    HorseOwner18* mOwner18;
    uint8_t mPad20[0x30];
    uint32_t mAtomicFlags50;
    uint8_t mPad54[0x45c];
    uint8_t mFlags4B0;
};

struct SlipTargetData {
    uint8_t mPad00[0x1c];
    float mSlip1c;
    float mSlip20;
    uint32_t mPad24;
    float mSlip28;
    float mSlip2c;
    uint8_t mPad30[0x39];
    uint8_t mActive69;
    uint8_t mPad6a[0x12];
    float mSlip7c;
};

struct SlipHolder48 {
    uint8_t mPad00[0x40];
    SlipTargetData* mData40;
};

struct SlipHolder08 {
    uint8_t mPad00[0x48];
    SlipHolder48* mHolder48;
};

struct SlipHolder10 {
    uint8_t mPad00[0x8];
    SlipHolder08* mHolder08;
};

struct PhysSub20 {
    uint8_t mPad00[0x10];
    SlipHolder10* mHolder10;
};

struct PhysCtrl50 {
    uint8_t mPad00[0x20];
    PhysSub20* mSub20;
};

struct HorseSub388 {
    uint8_t mPad00[0x24];
    uint32_t mVal24;
    uint32_t mPad28;
    uint32_t mVal2c;
};

struct ScheduleSub138 {
    uint8_t mPad00[0xc0];
    float mC0;
    float mC4;
    uint8_t mPadC8[0x98];
    uint64_t mFlags160;
    uint32_t mFlags168;
};

struct PerceptionSenseEntry {
    uint8_t mPad00[0x30];
    float mScale30;
    uint8_t mPad34[0x8];
    uint16_t mFlags3c;
};

struct PerceptionCtrl330 {
    uint8_t mPad00[0x40];
    PerceptionSenseEntry* mEntries40[6];

    PerceptionSenseEntry* const& getEntry(uint32_t idx) const {
        return (idx < 6) ? mEntries40[idx] : mEntries40[0];
    }
};

struct LodCtrlB0 {
    uint8_t mPad00[0x6c];
    uint32_t mFlags6c;
};

struct ActorCtrl270 {
    uint8_t mPad00[0x50];
    PhysCtrl50* mPhys50;
    uint8_t mPad58[0x58];
    LodCtrlB0* mLodB0;
    uint8_t mPadB8[0x80];
    ScheduleSub138* mSchedule138;
    uint8_t mPad140[0x160];
    HorseCtrl2A0* mHorseCtrl2A0;
    uint8_t mPad2A8[0x88];
    PerceptionCtrl330* mPerception330;
    uint8_t mPad338[0x50];
    HorseSub388* mHorseSub388;
};

struct ActorMgr1F0 {
    uint8_t mPad00[0x270];
    ActorCtrl270* mCtrl270;
};

struct NodeContextInner08 {
    uint8_t mPad00[0x1f0];
    ActorMgr1F0* mActorMgr1F0;
};

struct NodeContext08 {
    uint8_t mPad00[0x8];
    NodeContextInner08* mInner08;
};

/** Base layout shared by AI execute and one-shot nodes. */
struct AiNodeBase {
    NodeContext08* mCtx;
    uint8_t mPad10[0x8];
    union {
        uint32_t mFlags18;
        struct {
            uint32_t mB0_5 : 6;
            uint32_t mB6 : 1;
            uint32_t mB7 : 1;
            uint32_t mB8 : 1;
            uint32_t mB9 : 1;
            uint32_t mB10_29 : 20;
            uint32_t mState : 2;
        };
    };
    uint8_t mPad1c[3];
    union {
        uint8_t mFlags1f;
        struct {
            uint8_t mOut0 : 1;
            uint8_t mOut1 : 1;
            uint8_t mOut2 : 1;
            uint8_t mOut3 : 1;
            uint8_t mOut4 : 1;
            uint8_t mOut5 : 1;
            uint8_t mOut6 : 1;
            uint8_t mOut7 : 1;
        };
    };

    inline void updateOutFlagsLow6() {
        bool b6 = mB6;
        bool b8 = mB8;
        mOut0 = !(b6 || b8);
        mOut1 = 1;
        mOut2 = 1;
        mOut3 = !b6;
        mOut4 = !b8;
        mOut5 = 1;
    }
};

class HorseSlipBehavior {
public:
    virtual void vfn_8();

    NodeContext08* mCtx;
    uint8_t mPad10[0x20];
    uint64_t m30;
    const float* mPtrs38[5];
    uint8_t mPad60[0x8];
    const float* mPtr68;
    const float* mPtr70;
    const float* mPtr78;
    const float* mPtr80;
};

class SelectorHorseNotRidden {
public:
    virtual void vfn_31();

    NodeContext08* mCtx;
    uint8_t mPad10[0x80];
    uint8_t mFlags90;
};

struct ResSubEntry {
    int32_t mOffset;
    uint8_t mPad[12];
};
static_assert(sizeof(ResSubEntry) == 16, "ResSubEntry size");

struct ResEntry38 {
    union {
        uint32_t mTag;
        struct {
            uint32_t mLow : 24;
            uint32_t mSubIdx : 7;
            uint32_t mValid : 1;
        };
    };
    uint32_t mUnk;
};

struct ResHeader30 {
    uint8_t mPad00[0x0a];
    uint16_t mOff0a;
    uint8_t mPad0c[0x06];
    uint16_t mOff12;
    uint8_t mPad14[0x06];
    uint16_t mOff1a;
    uint8_t mPad1c[0x06];
    uint16_t mOff22;
    uint8_t mPad24[0x04];
    uint16_t mCount28;
    uint16_t mOff2a;
    uint16_t mAdd2c;
    uint16_t mPad2e;
    uint16_t mBaseA30;
    uint16_t mBaseB32;
    uint8_t mPad34[0x04];
    ResEntry38 mEntries38[1];

    template <int HdrOff>
    uint16_t getSlotOffset() const {
        if constexpr (HdrOff == 0x0a) return mOff0a;
        else if constexpr (HdrOff == 0x12) return mOff12;
        else if constexpr (HdrOff == 0x1a) return mOff1a;
        else if constexpr (HdrOff == 0x22) return mOff22;
        else return mOff2a;
    }
};

struct ResHolder110 {
    uint8_t mPad00[0x10];
    const uint8_t* mBase10;
    uint8_t mPad18[0x18];
    const ResHeader30* mHdr30;
};

struct ResSlotItem {
    int8_t mFlag00;
    uint8_t mPad01[0x0f];
};
static_assert(sizeof(ResSlotItem) == 0x10, "ResSlotItem size");

struct ResSlotArray {
    uint32_t mCount;
    uint32_t mPad04;
    const ResSlotItem* mItems;
};
static_assert(sizeof(ResSlotArray) == 0x10, "ResSlotArray size");

/** Indexed resource table lookup across 5 typed slot banks. */
class ResLookupTable {
public:
    template <int SlotIdx, int HdrOff>
    const void* lookup(int32_t idx) const;

    uint8_t mPad00[0x90];
    ResSlotArray mSlots[5];
    uint8_t mPadE0[0x30];
    const ResHolder110* mRes110;
    uint8_t mPad118[0x8];
    const void* m120;
};

class ExecuteGameBalanceAllowModelOnlyLOD : public AiNodeBase {
public:
    virtual void vfn_29();
};

class ExecuteLODForbidModelOnlyLODForAI : public AiNodeBase {
public:
    virtual void vfn_29();
};

class OneShotAIScheduleResetPostTalkWait : public AiNodeBase {
public:
    virtual void vfn_39();

    const uint8_t* mParam20;
    const uint8_t* mParam28;
};

class OneShotPerceptionChangeSenseScale : public AiNodeBase {
public:
    virtual void vfn_39();

    ParamPtr<uint32_t> mParam20;
    ParamPtr<float> mParam28;
};

}  // namespace ai
}  // namespace game
