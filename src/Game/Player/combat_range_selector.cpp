#include "game/player/combatRangeSelector.h"

namespace game::ai {

namespace keys {
extern const char BackWalk[];
extern const char BackWalkEndThreshold[];
extern const char BackWalkThreshold[];
extern const char CharacterType[];
extern const char CheckBackDistance[];
extern const char Close[];
extern const char CloseEndThreshold[];
extern const char CloseThreshold[];
extern const char ConsiderWeaponRange[];
extern const char Distance[];
extern const char IsCheckBackCliff[];
extern const char IsCheckReachable[];
extern const char IsTargetNewest[];
extern const char Keep[];
extern const char StartBackWalkTime[];
extern const char StartBackWalkTimeRand[];
extern const char TargetPos[];
extern const char WeaponRangeCalcMethod[];
}  // namespace keys

void SelectorNoAttackRangeKeepMove::bindParameters() {
    bindFloatInput(keys::StartBackWalkTime, mStartBackWalkTime);
    bindIntInput(keys::StartBackWalkTimeRand, mStartBackWalkTimeRand);
    bindIntInput(keys::CharacterType, mCharacterType);
    bindFloatInput(keys::CheckBackDistance, mCheckBackDistance);
    bindFloatInput(keys::BackWalkThreshold, mBackWalkThreshold);
    bindFloatInput(keys::BackWalkEndThreshold, mBackWalkEndThreshold);
    bindFloatInput(keys::CloseThreshold, mCloseThreshold);
    bindFloatInput(keys::CloseEndThreshold, mCloseEndThreshold);
    bindFloatInput(keys::Distance, mDistance);
    bindBoolInput(keys::IsTargetNewest, mIsTargetNewest);
    bindBoolInput(keys::IsCheckReachable, mIsCheckReachable);
    bindBoolInput(keys::IsCheckBackCliff, mIsCheckBackCliff);
    bindVectorInput(keys::TargetPos, mTargetPos);
    bindBoolInput(keys::ConsiderWeaponRange, mConsiderWeaponRange);
    bindIntInput(keys::WeaponRangeCalcMethod, mWeaponRangeCalcMethod);
    mBackWalk = findChildIndex(keys::BackWalk);
    mKeep = findChildIndex(keys::Keep);
    mClose = findChildIndex(keys::Close);
}

}  // namespace game::ai
