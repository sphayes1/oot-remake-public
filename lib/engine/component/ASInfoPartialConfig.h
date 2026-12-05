#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class ASInfoPartialConfig {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getTargetName();
    int& getBoneNumBias();
    int& getNumFrameController();
    int& getNumParallelNode();
    int& getNumEventBuffer();
    int& getNumSelfEventBuffer();
    int& getNumExecuteEventNodeBuffer();
    int& getNumResultSkeletal();
    int& getNumResultMaterial();
    int& getNumResultShape();
    sead::SafeString& getFolloweeName();
};

}  // namespace engine::component
