#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class TailBoneResourceHeaderVariationInfoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getParamVariationName();
    sead::SafeString& getParamDisplayName();
    sead::SafeString& getFilePath();

    unsigned char mReserved00[0x38];
    sead::SafeString mFilePath;
    sead::SafeString mParamDisplayName;
    sead::SafeString mParamVariationName;
    unsigned char mParamVariationNameOverride;
    unsigned char mParamDisplayNameOverride;
    unsigned char mFilePathOverride;
};

}  // namespace phive
