#pragma once

#include "engine/component/ASInfo.h"

namespace engine::component {

// Value accessors operate on the same parameter object as registerFields.
class ASInfoValues : public ASInfo {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getNumSkeltalSlot();
    int& getNumMaterialSlot();
    int& getNumShapeSlot();
    int& getNumEventBuffer();
    int& getNumSelfEventBuffer();
    int& getNumParallelNode();
    int& getNumExecuteEventNodeBuffer();
    int& getNumFrameController();
    int& getNumResultSkeletal();
    int& getNumResultMaterial();
    int& getNumResultShape();
    int& getNumController();
    sead::SafeString& getAutoPlayASName();
    bool& getSkipUpdateAfterAutoPlayAS();
    float& getDefaultMorphFrame();
    int& getConcurrentTagMax();
    bool& getEnableModelMorph();
    bool& getEnableInertialBlend();
    bool& getEnableInterpolationPerSkeletal();
    bool& getEnableLocalBoneMorph();
    engine::component::ASInfoDefaultInterpolationSetModeValue& getDefaultInterpolationSetMode();
    bool& getEnableUpdatePause();
    bool& getForceSimpleUpdate();
    engine::component::ASInfoSimpleUpdateModeValue& getSimpleUpdateMode();
    bool& getEnableAnmDrivenTransSlerp();
    sead::SafeString& getAutoPlayAllSlotASCommand();
};

static_assert(sizeof(ASInfoValues) == sizeof(ASInfo));

}  // namespace engine::component
