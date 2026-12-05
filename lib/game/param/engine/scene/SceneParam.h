#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::scene {

class SceneParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getClassName();
};

}  // namespace engine::scene
