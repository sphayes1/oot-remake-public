#pragma once

#include "engine/component/DestructionParam.h"

namespace engine::component {

class DestructionParamValues : public DestructionParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getShapeFractured();
    sead::SafeString& getModelProjectName();
    sead::SafeString& getFmdbName();
    sead::SafeString& getOriginalModel();
    sead::SafeString& getDestructionExtraParam();
    sead::SafeString& getDestructionOptionSetting();
    int& getDestructionType();
    bool& getIsEnabledReactionUserData();
    sead::SafeString& getReactionParam();
};

}  // namespace engine::component
