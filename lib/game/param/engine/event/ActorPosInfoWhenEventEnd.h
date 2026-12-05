#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

class ActorPosInfoWhenEventEnd {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getActorName();
    sead::Vector3f& getPos();

    unsigned char mReserved00[0x38];
    sead::SafeString mActorName;
    sead::Vector3f mPos;
    unsigned char mActorNameOverride;
    unsigned char mPosOverride;
};

}  // namespace engine::event
