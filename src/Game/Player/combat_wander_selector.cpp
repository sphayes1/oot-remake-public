#include "game/player/combatWanderSelector.h"

namespace game::ai {

namespace keys {
extern const char IsDoSearch[];
extern const char IsDoWasteTime[];
extern const char IsInStealthServiceArea[];
extern const char IsStealthAttackTarget[];
extern const char IsSyncChildResult[];
extern const char IsUpdateMoveCounter[];
extern const char MoveIntervalMax[];
extern const char MoveIntervalMin[];
extern const char NoStealthAttackMoveTime[];
extern const char Search[];
extern const char StealthServiceTime[];
extern const char TargetPos[];
extern const char Turn[];
extern const char Wait[];
extern const char Walk[];
extern const char WanderAngle[];
extern const char WanderRange[];
extern const char WanderRangeMin[];
extern const char WasteTime[];
extern const char WasteTimeItervalMax[];
extern const char WasteTimeItervalMin[];
extern const char WasterRate[];
}  // namespace keys

void SelectorBSAWanderDefault::bindParameters() {
    bindBoolSetting(keys::IsUpdateMoveCounter, mIsUpdateMoveCounter);
    bindBoolSetting(keys::IsDoWasteTime, mIsDoWasteTime);
    bindBoolSetting(keys::IsDoSearch, mIsDoSearch);
    bindBoolSetting(keys::IsSyncChildResult, mIsSyncChildResult);
    bindIntSetting(keys::NoStealthAttackMoveTime, mNoStealthAttackMoveTime);
    bindIntSetting(keys::StealthServiceTime, mStealthServiceTime);
    bindFloatInput(keys::WasteTimeItervalMin, mWasteTimeItervalMin);
    bindFloatInput(keys::WasteTimeItervalMax, mWasteTimeItervalMax);
    bindFloatInput(keys::MoveIntervalMin, mMoveIntervalMin);
    bindFloatInput(keys::MoveIntervalMax, mMoveIntervalMax);
    bindFloatInput(keys::WanderAngle, mWanderAngle);
    bindFloatInput(keys::WanderRange, mWanderRange);
    bindFloatInput(keys::WanderRangeMin, mWanderRangeMin);
    bindFloatInput(keys::WasterRate, mWasterRate);
    bindBoolInput(keys::IsStealthAttackTarget, mIsStealthAttackTarget);
    bindBoolInput(keys::IsInStealthServiceArea, mIsInStealthServiceArea);
    bindVectorOutput(keys::TargetPos, mTargetPos);
    mWait = findChildIndex(keys::Wait);
    mSearch = findChildIndex(keys::Search);
    mWasteTime = findChildIndex(keys::WasteTime);
    mWalk = findChildIndex(keys::Walk);
    mTurn = findChildIndex(keys::Turn);
}

}  // namespace game::ai
