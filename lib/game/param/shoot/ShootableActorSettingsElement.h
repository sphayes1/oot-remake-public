#pragma once

#include "pp/ppParamVisitor.h"

namespace game::shoot {

enum class __attribute__((visibility("hidden"))) ShootableActorSettingsElementCreateMethodValue : int;

class ShootableActorSettingsElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    unsigned int& getKeyHash();
    sead::SafeString& getActor();
    int& getMaxActors();
    ShootableActorSettingsElementCreateMethodValue& getCreateMethod();
    sead::SafeString& getCreatePriority();
    int& getCreateNumOnInitialization();
    bool& getIsWaitCreationChangeReadyState();
    bool& getIsMakeReserveActor();
    bool& getIsMakeReserveActorShooting();
    bool& getIsAttachInitAllCreate();
    unsigned int& getParamNum();
    bool& getInvalidAlphaFadeIn();

    unsigned char mReserved00[0x38];
    sead::SafeString mActor;
    sead::SafeString mCreatePriority;
    ShootableActorSettingsElementCreateMethodValue mCreateMethod;
    int mCreateNumOnInitialization;
    unsigned int mKeyHash;
    int mMaxActors;
    unsigned int mParamNum;
    bool mInvalidAlphaFadeIn;
    bool mIsAttachInitAllCreate;
    bool mIsMakeReserveActor;
    bool mIsMakeReserveActorShooting;
    bool mIsWaitCreationChangeReadyState;
    unsigned char mKeyHashOverride;
    unsigned char mActorOverride;
    unsigned char mMaxActorsOverride;
    unsigned char mCreateMethodOverride;
    unsigned char mCreatePriorityOverride;
    unsigned char mCreateNumOnInitializationOverride;
    unsigned char mIsWaitCreationChangeReadyStateOverride;
    unsigned char mIsMakeReserveActorOverride;
    unsigned char mIsMakeReserveActorShootingOverride;
    unsigned char mIsAttachInitAllCreateOverride;
    unsigned char mParamNumOverride;
    unsigned char mInvalidAlphaFadeInOverride;
};

}  // namespace game::shoot
