#pragma once

#include "pp/ppParamVisitor.h"

namespace game::navi {

class BalloonMessageLabelParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getLabel();
    int& getProportion();

    unsigned char mReserved00[0x38];
    sead::SafeString mLabel;
    int mProportion;
    unsigned char mLabelOverride;
    unsigned char mProportionOverride;
};

}  // namespace game::navi
