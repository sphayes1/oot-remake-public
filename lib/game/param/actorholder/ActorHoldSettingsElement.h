#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actorholder {

enum class __attribute__((visibility("hidden"))) ActorHoldSettingsElementAvoidFarDeleteTypeValue : int;
enum class __attribute__((visibility("hidden"))) ActorHoldSettingsElementDbgHoldActorHotReloadTypeValue : int;
enum class __attribute__((visibility("hidden"))) ActorHoldSettingsElementDependencyWithHolderValue : int;
enum class __attribute__((visibility("hidden"))) ActorHoldSettingsElementPauseSyncTypeValue : int;
enum class __attribute__((visibility("hidden"))) ActorHoldSettingsElementResidentTypeIfAlsoHolderValue : int;

class ActorHoldSettingsElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsWildActor();
    sead::SafeString& getActor();
    int& getMaxActors();
    bool& getIsSetInstanceNameHoldActor();
    sead::SafeString& getInstanceNameForHoldActor();
    game::actorholder::ActorHoldSettingsElementDbgHoldActorHotReloadTypeValue& getDbgHoldActorHotReloadType();
    bool& getIsAutoRecreate();
    bool& getIsOverWritable();
    bool& getIsDeleteWhenOverWrite();
    game::actorholder::ActorHoldSettingsElementDependencyWithHolderValue& getDependencyWithHolder();
    bool& getIsCreateFirstWithHolder();
    bool& getIsEnableWaitCreateAndIgnition();
    bool& getIsEnableCancelSleepWithHolder();
    bool& getIsEnableSleepDeleteWithHolder();
    game::actorholder::ActorHoldSettingsElementPauseSyncTypeValue& getPauseSyncType();
    bool& getIsPropagateDeleteReason();
    game::actorholder::ActorHoldSettingsElementAvoidFarDeleteTypeValue& getAvoidFarDeleteType();
    game::actorholder::ActorHoldSettingsElementResidentTypeIfAlsoHolderValue& getResidentTypeIfAlsoHolder();
    bool& getIsModelBind();
    bool& getIsEnableModelAlphaFadeIn();
    bool& getIsEnableSyncModelCtrlParent();

    unsigned char mReserved00[0x38];
    sead::SafeString mActor;
    sead::SafeString mInstanceNameForHoldActor;
    unsigned char mReserved48[0x28];
    ActorHoldSettingsElementAvoidFarDeleteTypeValue mAvoidFarDeleteType;
    ActorHoldSettingsElementDbgHoldActorHotReloadTypeValue mDbgHoldActorHotReloadType;
    ActorHoldSettingsElementDependencyWithHolderValue mDependencyWithHolder;
    int mMaxActors;
    ActorHoldSettingsElementPauseSyncTypeValue mPauseSyncType;
    ActorHoldSettingsElementResidentTypeIfAlsoHolderValue mResidentTypeIfAlsoHolder;
    bool mIsAutoRecreate;
    bool mIsCreateFirstWithHolder;
    bool mIsDeleteWhenOverWrite;
    bool mIsEnableCancelSleepWithHolder;
    bool mIsEnableModelAlphaFadeIn;
    bool mIsEnableSleepDeleteWithHolder;
    bool mIsEnableSyncModelCtrlParent;
    bool mIsEnableWaitCreateAndIgnition;
    bool mIsModelBind;
    bool mIsOverWritable;
    bool mIsPropagateDeleteReason;
    bool mIsSetInstanceNameHoldActor;
    bool mIsWildActor;
    unsigned char mIsWildActorOverride;
    unsigned char mActorOverride;
    unsigned char mMaxActorsOverride;
    unsigned char mIsSetInstanceNameHoldActorOverride;
    unsigned char mInstanceNameForHoldActorOverride;
    unsigned char mDbgHoldActorHotReloadTypeOverride;
    unsigned char mIsAutoRecreateOverride;
    unsigned char mIsOverWritableOverride;
    unsigned char mIsDeleteWhenOverWriteOverride;
    unsigned char mDependencyWithHolderOverride;
    unsigned char mIsCreateFirstWithHolderOverride;
    unsigned char mIsEnableWaitCreateAndIgnitionOverride;
    unsigned char mIsEnableCancelSleepWithHolderOverride;
    unsigned char mIsEnableSleepDeleteWithHolderOverride;
    unsigned char mPauseSyncTypeOverride;
    unsigned char mIsPropagateDeleteReasonOverride;
    unsigned char mAvoidFarDeleteTypeOverride;
    unsigned char mResidentTypeIfAlsoHolderOverride;
    unsigned char mIsModelBindOverride;
    unsigned char mReserveda8[0x1];
    unsigned char mIsEnableModelAlphaFadeInOverride;
    unsigned char mIsEnableSyncModelCtrlParentOverride;
};

}  // namespace game::actorholder
