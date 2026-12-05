#pragma once

#include "pp/ppParamVisitor.h"

namespace game::apc {

class ActorPositionAndRotationDataWithName {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getName();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x50];
    sead::Vector3f mRotationOffsetDeg;
    unsigned char mRotationOffsetDegOverride;
    unsigned char mReserved5d[0x3];
    sead::SafeString mName;
    unsigned char mNameOverride;
};

}  // namespace game::apc
