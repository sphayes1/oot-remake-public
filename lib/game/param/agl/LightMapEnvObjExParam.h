#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class LightMapEnvObjExParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getCalcType();
    sead::SafeString& getLutName();
    sead::SafeString& getLutNameMip1();
    float& getEffect();
    float& getPow();
    float& getPowMipMax();
    bool& getEnableMip0();
    bool& getEnableMip1();
};

}  // namespace agl
