#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ConstraintBoneJointBaseParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x50];
    sead::SafeString mConstraintName;
    unsigned char mReserved58[0x8];
    sead::SafeString mPivotBoneName;
    bool mEnableDirectPivotSetting;
    bool mEnablePivotFollowBone;
    unsigned char mConstraintNameOverride;
    unsigned char mEnableDirectPivotSettingOverride;
    unsigned char mPivotBoneNameOverride;
    unsigned char mEnablePivotFollowBoneOverride;
};

}  // namespace phive
