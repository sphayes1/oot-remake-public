#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class ModelInfo {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getSearchModelKey();
    sead::Vector3f& getDebugModelScale();
    bool& getEnableModelBake();
    bool& getIsExclusiveControl();
    sead::SafeString& getModelProjectName();
    sead::SafeString& getFmdbName();
    sead::SafeString& getFmdbNameForRepresentativeBone();
    sead::SafeString& getBoneNameForRepresentativeBone();
};

}  // namespace engine::component
