#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::actor {

class AIInfo {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getRootAIRef();
    sead::SafeString& getPostCalcAIRef();
    sead::SafeString& getPostUpdateMatrix();
    sead::SafeString& getPostSensorAIRef();
};

}  // namespace engine::actor

namespace engine::component {

class AnimationResource {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getModelProjectName();
    bool& getIsRetarget();
    sead::SafeString& getRetargetModel();
    bool& getIgnoreRetargetRate();
};

class BoneBindSettingParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getParentBoneName();
    sead::SafeString& getSelfBoneName();
    sead::Vector3f& getOffset();
    sead::Vector3f& getRotation();
    bool& getIsBindDisableWhenParentInvalid();
    bool& getIsSkipCopyLocalMatrix();
};

}  // namespace engine::component

namespace engine::event {

class EventXLinkSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsCreateELink();
    sead::SafeString& getELinkUserName();
    bool& getIsCreateSLink();
    sead::SafeString& getSLinkUserName();
};

}  // namespace engine::event
