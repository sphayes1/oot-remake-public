#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class PhysicsParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTablePath;
    sead::SafeString mControllerSetPath;
    bool mIsIgnoreActorScale;
    bool mIsIgnoreModifyVelocyFollowModel;
    bool mIsPhysicsPauseDuringActorPause;
    bool mIsUseBlackboard;
    bool mRetunHomeAtFailedFeedback;
    unsigned char mControllerSetPathOverride;
    unsigned char mIsUseBlackboardOverride;
    unsigned char mBlackboardTablePathOverride;
    unsigned char mRetunHomeAtFailedFeedbackOverride;
    unsigned char mIsPhysicsPauseDuringActorPauseOverride;
    unsigned char mIsIgnoreActorScaleOverride;
    unsigned char mIsIgnoreModifyVelocyFollowModelOverride;
};

}  // namespace engine::component
