#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::system {

class RomConfig {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBootupScene();
    bool& getUseSceneSelector();

    unsigned char mReserved00[0x38];
    sead::SafeString mBootupScene;
    bool mUseSceneSelector;
    unsigned char mBootupSceneOverride;
    unsigned char mUseSceneSelectorOverride;
};

}  // namespace engine::system
