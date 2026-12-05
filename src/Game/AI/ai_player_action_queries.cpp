#include "game/ai/gamePlayerActionQueries.h"

namespace game {
namespace ai {

float ExecutePlayerRolling::getRollParam() const {
    return mRoot->mLevel1->mLevel2->mCtrl->mBlackboard->mFloatSub->mValue;
}

bool ExecutePlayerRolling::isRollingFlagSet() const {
    return (mRoot->mLevel1->mLevel2->mCtrl->mBlackboard->mFlagsSub->mFlags >> 2) & 1;
}

float ExecutePlayerBasicAttack::getAttackParam() const {
    return mRoot->mLevel1->mLevel2->mCtrl->mBlackboard->mFloatSub->mValue;
}

PlayerActionSlice ExecutePlayerBasicAttack::getAttackSlice() const {
    PlayerActionBlackboard* bb = mRoot->mLevel1->mLevel2->mCtrl->mBlackboard;
    return {bb->mSlicePtr, bb->mSliceCount};
}

bool SelectorPlayerSideStep::isSideStepReadyA() const {
    return (mRoot->mLevel1->mLevel2->mCtrl->mBlackboard->mSelectorFlagB >> 4) & 1;
}

bool SelectorPlayerSideStep::isSideStepReadyB() const {
    return (mRoot->mLevel1->mLevel2->mCtrl->mBlackboard->mSelectorFlagA >> 2) & 1;
}

}  // namespace ai
}  // namespace game
