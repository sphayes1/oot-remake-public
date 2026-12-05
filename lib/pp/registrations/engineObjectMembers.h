#pragma once

#include "pp/ppObjectMemberRegistration.h"

namespace engine::component {

class ModelInfo;

class ModelInfoObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x58];
    pp::EmbeddedParameter mModelVariationAnims;
    [[maybe_unused]] unsigned char mReserved60[0x28];
    pp::EmbeddedParameter mSubModels;
    [[maybe_unused]] unsigned char mReserved90[0x2e];
    unsigned char mOverrideFlags[3];
};

class NaviAnimatorParam;

class NaviAnimatorParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mEyeBlinkCoeff1;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mEyeBlinkCoeff2;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mTongueCoeff1;
    [[maybe_unused]] unsigned char mReserved90[0x20];
    pp::EmbeddedParameter mTongueCoeff2;
    [[maybe_unused]] unsigned char mReservedb8[0x2d];
    unsigned char mOverrideFlags[6];
};

}  // namespace engine::component

namespace engine::event {

class TraverseSetting;

class TraverseSettingObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mTraverseInnerCutArea;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    void* mTraverseOutCutArea;
    [[maybe_unused]] unsigned char mReserved68[0x2a];
    unsigned char mOverrideFlags[15];
};

}  // namespace engine::event

namespace engine::reaction {

class CollisionReactionSystemSetting;

class CollisionReactionSystemSettingObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mFieldLayers;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mIgnoreSubLayers;
    [[maybe_unused]] unsigned char mReserved68[0x40];
    pp::EmbeddedParameter mVerticalSpeedMaterialThreshold;
    [[maybe_unused]] unsigned char mReservedb0[0x3d];
    unsigned char mOverrideFlags[9];
};

}  // namespace engine::reaction
