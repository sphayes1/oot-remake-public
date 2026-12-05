#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class ModelSceneExtensionDebugParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getModelViewerParam();

    unsigned char mReserved00[0x38];
    sead::SafeString mModelViewerParam;
    unsigned char mModelViewerParamOverride;
};

}  // namespace game::gfx
