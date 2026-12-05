#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class OffScreenWarpWhenSpecifiedCondition {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mConditionGDName;
    sead::SafeString mUpdateGDName;
    sead::Vector3f mTargetPos;
    bool mIsDirectInputTargetPos;
    unsigned char mConditionGDNameOverride;
    unsigned char mUpdateGDNameOverride;
    unsigned char mIsDirectInputTargetPosOverride;
    unsigned char mTargetPosOverride;
};

}  // namespace game::npc
