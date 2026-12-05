#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {
class ChainControllerConstraintsUnitParam;
class ConstraintBodyParam;
class ConstraintBreakableParam;
class ConstraintClusterParam;
class ConstraintCommonParam;
class PoseFeatureRefinerClampParam;
class PoseFeatureRefinerExaggerationParam;
class PoseFeatureRefinerSmoothingFilterParam;
}  // namespace phive

namespace phive {

class BoneModifierParam {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getBoneModifierSet();
    pp::EmbeddedParameter* getBoneAxisRotationModifierParams();
    pp::EmbeddedParameter* getBoneAxisTranslationParams();
    pp::EmbeddedParameter* getBoneChaseModifierParams();
    pp::EmbeddedParameter* getBoneRotateInertialParams();
    pp::EmbeddedParameter* getBoneRotateInertialLimitParams();
    pp::EmbeddedParameter* getBoneRotateBouncingParams();
    pp::EmbeddedParameter* getBoneTranslateInertialParams();
    pp::EmbeddedParameter* getBoneRotationStabilizerParams();
    pp::EmbeddedParameter* getBoneRotationLimitParams();
    pp::EmbeddedParameter* getBonePositionStabilizerParams();
    pp::EmbeddedParameter* getBonePositionLimitParams();
    pp::EmbeddedParameter* getBoneVelocityStabilizerParams();
    pp::EmbeddedParameter* getBonePenetrationAvoidingParams();
    pp::EmbeddedParameter* getBoneWindReactionParams();
    pp::EmbeddedParameter* getBoneAxisAlignmentParams();
    pp::EmbeddedParameter* getBoneInputPoseKeepParams();
};

class ChainControllerConstraintsParam {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    phive::ChainControllerConstraintsUnitParam* mBaseParam;
    pp::EmbeddedParameter mPerBoneSettings;
    [[maybe_unused]] unsigned char mReserved48[0x30];
    unsigned char mOverrideFlags[2];
};

class ConstraintControllerBoneJointParam {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getGeneralFixedArray();
    pp::EmbeddedParameter* getFixedArray();
    pp::EmbeddedParameter* getBallAndSocketArray();
    pp::EmbeddedParameter* getHingeArray();
    pp::EmbeddedParameter* getSliderArray();
    pp::EmbeddedParameter* getSpringDamperArray();
};

class ConstraintControllerManualJointParam {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getFixedArray();
    pp::EmbeddedParameter* getBallAndSocketArray();
    pp::EmbeddedParameter* getHingeArray();
    pp::EmbeddedParameter* getSliderArray();
    pp::EmbeddedParameter* getSpringDamperArray();
    pp::EmbeddedParameter* getRangeArray();
    pp::EmbeddedParameter* getFreeSliderArray();
};

class ConstraintManualJointBaseParam {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<ConstraintManualJointBaseParam> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    phive::ConstraintBodyParam* mBodyParam;
    phive::ConstraintBreakableParam* mBreakableParam;
    phive::ConstraintClusterParam* mClusterParam;
    phive::ConstraintCommonParam* mCommonParam;
    [[maybe_unused]] unsigned char mReserved58[0x9];
    unsigned char mOverrideFlags[6];
};

class PoseFeatureRecognizingSet_H36M_MPH_Param {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<PoseFeatureRecognizingSet_H36M_MPH_Param> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    void* mRecognizerFootContactParam;
    void* mRecognizerRootOffsetParam;
    void* mRefinerSmoothingLandmarksParam;
    unsigned char mOverrideFlags[3];
};

class PoseFeatureRefinerParam {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x10];
    pp::ObjectParentLink<PoseFeatureRefinerParam> mParent;
    [[maybe_unused]] unsigned char mReserved28[0x10];
    phive::PoseFeatureRefinerClampParam* mClampParam;
    phive::PoseFeatureRefinerExaggerationParam* mExaggerationParam;
    phive::PoseFeatureRefinerSmoothingFilterParam* mSmoothingParam;
    unsigned char mOverrideFlags[3];
};

class WaterReactionParam {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mFluctuationParam;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mReactionParam;
    [[maybe_unused]] unsigned char mReserved68[0x24];
    unsigned char mOverrideFlags[3];
};

}  // namespace phive
