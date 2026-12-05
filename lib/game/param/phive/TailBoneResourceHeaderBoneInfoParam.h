#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class TailBoneResourceHeaderBoneInfoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBoneName();
    bool& getEnableSimPoint();
    sead::SafeString& getOverWriteSimPointName();

    unsigned char mReserved00[0x38];
    sead::SafeString mBoneName;
    sead::SafeString mOverWriteSimPointName;
    bool mEnableSimPoint;
    unsigned char mBoneNameOverride;
    unsigned char mEnableSimPointOverride;
    unsigned char mOverWriteSimPointNameOverride;
};

}  // namespace phive
