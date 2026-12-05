#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RagdollJointStructureShapeParamShapeTypeValue : int;

class RagdollJointStructureShapeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    RagdollJointStructureShapeParamShapeTypeValue& getShapeType();
    float& getCapsuleRadius();
    bool& getCapsuleAutoCenter();
    sead::Vector3f& getCapsuleCenterA();
    sead::Vector3f& getCapsuleCenterB();
    sead::SafeString& getExternalShapeFilePath();

    unsigned char mReserved00[0x38];
    sead::SafeString mExternalShapeFilePath;
    sead::Vector3f mCapsuleCenterA;
    sead::Vector3f mCapsuleCenterB;
    float mCapsuleRadius;
    RagdollJointStructureShapeParamShapeTypeValue mShapeType;
    bool mCapsuleAutoCenter;
    unsigned char mShapeTypeOverride;
    unsigned char mCapsuleRadiusOverride;
    unsigned char mCapsuleAutoCenterOverride;
    unsigned char mCapsuleCenterAOverride;
    unsigned char mCapsuleCenterBOverride;
    unsigned char mExternalShapeFilePathOverride;
};

}  // namespace phive
