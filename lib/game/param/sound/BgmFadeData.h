#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

enum class __attribute__((visibility("hidden"))) BgmFadeDataCurveTypeValue : int;

class BgmFadeData {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getDelayTime();
    float& getFadeTime();
    game::sound::BgmFadeDataCurveTypeValue& getCurveType();

    unsigned char mReserved00[0x38];
    BgmFadeDataCurveTypeValue mCurveType;
    float mDelayTime;
    float mFadeTime;
    unsigned char mDelayTimeOverride;
    unsigned char mFadeTimeOverride;
    unsigned char mCurveTypeOverride;
};

}  // namespace game::sound
