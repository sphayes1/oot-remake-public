#pragma once

#include "game/ai/gameAiNode.h"

namespace game::ai {

struct DiggingLotteryClass;

class SelectorMiniGameDiggingHoleLotteryResult {
public:
    bool hasDugSoil();
    const DiggingLotteryClass* getClassDescriptor() const;
    void destroy();

private:
    enum class SoilType : int { Off, Rupee, HeartPiece };

    struct Rates {
        ParamPtr<float> hit;
        ParamPtr<float> green;
        ParamPtr<float> blue;
        ParamPtr<float> red;
        ParamPtr<float> purple;
        ParamPtr<float> gold;
    };

    struct Branches {
        uint8_t off;
        uint8_t green;
        uint8_t blue;
        uint8_t red;
        uint8_t purple;
        uint8_t gold;
        uint8_t heartPiece;
        uint8_t bigHitOff;
        uint8_t heartPieceCollected;
        uint8_t alreadyDug;
    };

    void* mVtable;
    AiNodeBase mNode;
    uint8_t mSelectorState[0x18];
    int mSoilCount;
    ParamPtr<SoilType> mSoilType;
    const uint32_t* const* mBaseProcId;
    Rates mRates;
    Branches mBranches;
};

static_assert(sizeof(SelectorMiniGameDiggingHoleLotteryResult) == 0x90);

}  // namespace game::ai
