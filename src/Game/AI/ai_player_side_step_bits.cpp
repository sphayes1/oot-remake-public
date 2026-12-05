#include "game/ai/gamePlayerSideStepBits.h"

namespace game {
namespace ai {

void ExecutePlayerSideStep::setPrimaryBit(uint32_t bitIndex) {
    PlayerSideStepActorCtrl* ctrl = mRoot->mLevel1->mLevel2->mCtrl;
    PlayerSideStepWork* work = ctrl ? ctrl->mWork : nullptr;
    if (bitIndex <= 0x89u) {
        uint32_t& slot = work->mPrimaryBits[bitIndex >> 5];
        slot |= (1u << bitIndex);
    }
}

void ExecutePlayerSideStep::setMaskBit(uint32_t bitIndex) {
    PlayerSideStepRoot* root = mRoot;
    uint32_t mask = 1u << bitIndex;
    root->mLevel1->mLevel2->mCtrl->mWork->mStepMask |= mask;
}

bool ExecutePlayerSideStep::isControlBitSet() const {
    return (mRoot->mLevel1->mLevel2->mCtrl->mWork->mControlByte >> 6) & 1;
}

void ExecutePlayerSideStep::setStateFloatA(float value) {
    mRoot->mLevel1->mLevel2->mCtrl->mWork->mStateFloatA = value;
}

void ExecutePlayerSideStep::setSecondaryBit(uint32_t bitIndex) {
    PlayerSideStepActorCtrl* ctrl = mRoot->mLevel1->mLevel2->mCtrl;
    PlayerSideStepWork* work = ctrl ? ctrl->mWork : nullptr;
    if (bitIndex <= 0xa2u) {
        uint32_t& slot = work->mSecondaryBits[bitIndex >> 5];
        slot |= (1u << bitIndex);
    }
}

void ExecutePlayerSideStep::setStateFloatB(float value) {
    mRoot->mLevel1->mLevel2->mCtrl->mWork->mStateFloatB = value;
}

}  // namespace ai
}  // namespace game
