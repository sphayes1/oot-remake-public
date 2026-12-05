#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class BoneModifierSet {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBoneName();
    bool& getIsForProgrammer();
    bool& getAllowRoot();

    unsigned char mReserved00[0x60];
    sead::SafeString mBoneName;
    bool mAllowRoot;
    bool mIsForProgrammer;
    unsigned char mBoneNameOverride;
    unsigned char mIsForProgrammerOverride;
    unsigned char mAllowRootOverride;
};

}  // namespace phive
