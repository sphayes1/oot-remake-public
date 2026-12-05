#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RigidBodySuperParamComAssignModeValue : int;

class RigidBodySuperParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    phive::RigidBodySuperParamComAssignModeValue& getComAssignMode();
    sead::Vector3f& getComPos();
    sead::Vector3f& getComOffset();

    unsigned char mReserved00[0x38];
    RigidBodySuperParamComAssignModeValue mComAssignMode;
    sead::Vector3f mComOffset;
    sead::Vector3f mComPos;
    unsigned char mComAssignModeOverride;
    unsigned char mComPosOverride;
    unsigned char mComOffsetOverride;
};

}  // namespace phive
