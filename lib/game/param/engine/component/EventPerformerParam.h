#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

enum class __attribute__((visibility("hidden"))) EventPerformerParamDriveAITypeValue : int;
enum class __attribute__((visibility("hidden"))) EventPerformerParamExceptionalBindTypeValue : int;

class EventPerformerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    engine::component::EventPerformerParamDriveAITypeValue& getDriveAIType();
    bool& getUseEventUniqueAin();
    sead::SafeString& getEventUniqueAin();
    sead::SafeString& getCommandNameReturnFromEvent();
    sead::SafeString& getCommandNameLeaveAction();
    sead::SafeString& getCommandNameLeaveActionLastClip();
    sead::SafeString& getCommandNameOnException();
    engine::component::EventPerformerParamExceptionalBindTypeValue& getExceptionalBindType();
    sead::SafeString& getBindTargetActorNameComponent();

    unsigned char mReserved00[0x50];
    sead::SafeString mBindTargetActorNameComponent;
    sead::SafeString mCommandNameLeaveAction;
    sead::SafeString mCommandNameLeaveActionLastClip;
    sead::SafeString mCommandNameOnException;
    sead::SafeString mCommandNameReturnFromEvent;
    sead::SafeString mEventUniqueAin;
    EventPerformerParamDriveAITypeValue mDriveAIType;
    EventPerformerParamExceptionalBindTypeValue mExceptionalBindType;
    bool mUseEventUniqueAin;
    unsigned char mDriveAITypeOverride;
    unsigned char mUseEventUniqueAinOverride;
    unsigned char mEventUniqueAinOverride;
    unsigned char mCommandNameReturnFromEventOverride;
    unsigned char mCommandNameLeaveActionOverride;
    unsigned char mCommandNameLeaveActionLastClipOverride;
    unsigned char mCommandNameOnExceptionOverride;
    unsigned char mExceptionalBindTypeOverride;
    unsigned char mBindTargetActorNameComponentOverride;
};

}  // namespace engine::component
