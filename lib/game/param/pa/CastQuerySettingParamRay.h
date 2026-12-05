#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class CastQuerySettingParamRay {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getThroughHitInsideRay();
    sead::SafeString& getCollectType();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x60];
    sead::SafeString mCollectType;
    bool mThroughHitInsideRay;
    unsigned char mThroughHitInsideRayOverride;
    unsigned char mCollectTypeOverride;
};

}  // namespace game::pa
