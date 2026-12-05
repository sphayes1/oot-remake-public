#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RagdollJointStructureParamParamReferenceTypeValue : int;

class RagdollJointStructureParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getParamReferenceJointName();
    RagdollJointStructureParamParamReferenceTypeValue& getParamReferenceType();
    bool& getEnableExplicitChainEndBone();
    sead::SafeString& getExplicitChainEndBoneName();

    unsigned char mReserved00[0x48];
    sead::SafeString mExplicitChainEndBoneName;
    unsigned char mReserved50[0x8];
    sead::SafeString mParamReferenceJointName;
    unsigned char mReserved60[0x8];
    RagdollJointStructureParamParamReferenceTypeValue mParamReferenceType;
    bool mEnableExplicitChainEndBone;
    unsigned char mReserved6d[0x4];
    unsigned char mParamReferenceJointNameOverride;
    unsigned char mParamReferenceTypeOverride;
    unsigned char mEnableExplicitChainEndBoneOverride;
    unsigned char mExplicitChainEndBoneNameOverride;
};

}  // namespace phive
