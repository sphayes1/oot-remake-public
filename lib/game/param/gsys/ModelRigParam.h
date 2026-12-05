#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class ModelRigParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getModelName();
    sead::SafeString& getBonePrefix();
    sead::SafeString& getMaterialPrefix();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x50];
    sead::SafeString mBonePrefix;
    sead::SafeString mMaterialPrefix;
    sead::SafeString mModelName;
    unsigned char mModelNameOverride;
    unsigned char mBonePrefixOverride;
    unsigned char mMaterialPrefixOverride;
};

}  // namespace gsys
