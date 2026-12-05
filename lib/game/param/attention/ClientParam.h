#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

enum class ClientParamActionTypeValue : int;
enum class __attribute__((visibility("hidden"))) ClientParamAttackTargetTypeValue : int;
enum class __attribute__((visibility("hidden"))) ClientParamAttentionTypeValue : int;
enum class __attribute__((visibility("hidden"))) ClientParamPriorityTypeValue : int;
enum class __attribute__((visibility("hidden"))) ClientParamSubActionTypeValue : int;

class ClientParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getClientName();
    game::attention::ClientParamAttentionTypeValue& getAttentionType();
    game::attention::ClientParamActionTypeValue& getActionType();
    game::attention::ClientParamSubActionTypeValue& getSubActionType();
    game::attention::ClientParamAttackTargetTypeValue& getAttackTargetType();
    game::attention::ClientParamPriorityTypeValue& getPriorityType();
    float& getPriorityDistanceOffset();
    bool& getIsPickupableMarkerDefaultValid();
    float& getDistanceThresholdForCheck();
    bool& getIsCheckDistanceStrict();
    bool& getIsLockOnOnly();
    bool& getIsForceHammerSideAttack();
    bool& getIsToMoveDekuStick();
    bool& getIsOnlyTurn();
    float& getLockOnPriorityMinOffset();

    unsigned char mReserved00[0x60];
    sead::SafeString mClientName;
    ClientParamActionTypeValue mActionType;
    ClientParamAttackTargetTypeValue mAttackTargetType;
    ClientParamAttentionTypeValue mAttentionType;
    float mDistanceThresholdForCheck;
    float mLockOnPriorityMinOffset;
    float mPriorityDistanceOffset;
    ClientParamPriorityTypeValue mPriorityType;
    ClientParamSubActionTypeValue mSubActionType;
    bool mIsCheckDistanceStrict;
    bool mIsForceHammerSideAttack;
    bool mIsLockOnOnly;
    bool mIsOnlyTurn;
    bool mIsPickupableMarkerDefaultValid;
    bool mIsToMoveDekuStick;
    unsigned char mClientNameOverride;
    unsigned char mAttentionTypeOverride;
    unsigned char mActionTypeOverride;
    unsigned char mSubActionTypeOverride;
    unsigned char mAttackTargetTypeOverride;
    unsigned char mPriorityTypeOverride;
    unsigned char mPriorityDistanceOffsetOverride;
    unsigned char mReserved95[0x1];
    unsigned char mIsPickupableMarkerDefaultValidOverride;
    unsigned char mDistanceThresholdForCheckOverride;
    unsigned char mIsCheckDistanceStrictOverride;
    unsigned char mIsLockOnOnlyOverride;
    unsigned char mIsForceHammerSideAttackOverride;
    unsigned char mIsToMoveDekuStickOverride;
    unsigned char mIsOnlyTurnOverride;
    unsigned char mLockOnPriorityMinOffsetOverride;
};

}  // namespace game::attention
