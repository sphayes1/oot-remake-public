#pragma once

#include "game/player/actionParameterBinding.h"

namespace game::ai {

class QueryASGetHoldEventGanonGanonSweepOut {
public:
    void update();

private:
    void* mVtable;
    AiNodeBase mNode;
    ParamPtr<uint8_t> mIsActive;
    ParamPtr<uint8_t> mIsPulse;
    ParamPtr<int> mDesiredSweepOutType;
};

class QueryASGetHoldEventNaviRotateRate {
public:
    void update();

private:
    void* mVtable;
    AiNodeBase mNode;
    ParamPtr<uint8_t> mIsValid;
    ParamPtr<float> mForwardRate;
    ParamPtr<float> mUpRate;
};

static_assert(sizeof(QueryASGetHoldEventGanonGanonSweepOut) == 0x38);
static_assert(sizeof(QueryASGetHoldEventNaviRotateRate) == 0x38);

class PartialHoldEventQuery {
protected:
    void* mVtable;
    AiNodeBase mNode;
    int mLayerIndex;
    const uint8_t* mSearchForPartialSlotNumOnEnter;
    StringParameter mPartial;
    ParamPtr<uint8_t> mIsActive;
    ParamPtr<uint8_t> mIsPulse;
};
static_assert(sizeof(PartialHoldEventQuery) == 0x50);

class QueryASGetHoldEventOverrideReaction : public PartialHoldEventQuery {
public:
    void update();

private:
    int partialLayer();
    ParamPtr<int> mKey;
};
static_assert(sizeof(QueryASGetHoldEventOverrideReaction) == 0x58);

class QueryASGetHoldEventWeaponBlur : public PartialHoldEventQuery {
public:
    void update();

private:
    int partialLayer();
    ParamPtr<int> mValue;
};
static_assert(sizeof(QueryASGetHoldEventWeaponBlur) == 0x58);

class QueryASGetHoldEventJstAvdRec : public PartialHoldEventQuery {
public:
    void update();

private:
    int partialLayer();
    ParamPtr<int> mAttackDirection;
    ParamPtr<int> mAttackType;
};
static_assert(sizeof(QueryASGetHoldEventJstAvdRec) == 0x60);

class QueryASGetHoldEventGuard : public PartialHoldEventQuery {
public:
    void update();

private:
    int partialLayer();
    ParamPtr<int> mGuardDirection;
    ParamPtr<uint8_t> mIsNotGuardSlow;
};
static_assert(sizeof(QueryASGetHoldEventGuard) == 0x60);

class QueryASGetHoldEventGohmaPointLightType {
public:
    void update();

private:
    void* mVtable;
    AiNodeBase mNode;
    int mLayerIndex;
    StringParameter mPartial;
    ParamPtr<uint8_t> mIsActive;
    ParamPtr<uint8_t> mIsPulse;
    ParamPtr<int> mPointLightColorType;
};
static_assert(sizeof(QueryASGetHoldEventGohmaPointLightType) == 0x50);

class QueryASGetHoldEventRagdollReaction : public PartialHoldEventQuery {
public:
    void update();

private:
    int partialLayer();
    ParamPtr<const char*> mReactionName;
};
static_assert(sizeof(QueryASGetHoldEventRagdollReaction) == 0x58);

}  // namespace game::ai
