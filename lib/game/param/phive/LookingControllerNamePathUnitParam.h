#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LookingControllerNamePathUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    sead::SafeString& getFilePath();
    bool& getIsDefaultController();

    unsigned char mReserved00[0x38];
    sead::SafeString mFilePath;
    sead::SafeString mName;
    bool mIsDefaultController;
    unsigned char mNameOverride;
    unsigned char mFilePathOverride;
    unsigned char mIsDefaultControllerOverride;
};

}  // namespace phive
