#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class JointConstraintClusterParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    bool mIsClusterAllNoHitToBodyA;
    bool mIsClusterAllNoHitToBodyB;
    bool mIsClusterElement;
    bool mIsClusterNoHitBetweenBodies;
    bool mIsClusterSolvingGroupMember;
    unsigned char mIsClusterElementOverride;
    unsigned char mIsClusterNoHitBetweenBodiesOverride;
    unsigned char mIsClusterAllNoHitToBodyAOverride;
    unsigned char mIsClusterAllNoHitToBodyBOverride;
    unsigned char mIsClusterSolvingGroupMemberOverride;
};

}  // namespace phive
