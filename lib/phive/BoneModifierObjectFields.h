#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class BoneModifierParam;

class BoneModifierObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBoneAxisAlignmentParams;
    unsigned char mBoneAxisAlignmentParamsStorage[0x20];
    unsigned char mReserved60[0x10];
    pp::EmbeddedParameter mBoneAxisRotationModifierParams;
    unsigned char mBoneAxisRotationModifierParamsStorage[0x20];
    unsigned char mReserved98[0x10];
    pp::EmbeddedParameter mBoneAxisTranslationParams;
    unsigned char mBoneAxisTranslationParamsStorage[0x20];
    unsigned char mReservedd0[0x10];
    pp::EmbeddedParameter mBoneChaseModifierParams;
    unsigned char mBoneChaseModifierParamsStorage[0x20];
    unsigned char mReserved108[0x10];
    pp::EmbeddedParameter mBoneInputPoseKeepParams;
    unsigned char mBoneInputPoseKeepParamsStorage[0x20];
    unsigned char mReserved140[0x10];
    pp::EmbeddedParameter mBoneModifierSet;
    unsigned char mBoneModifierSetStorage[0x20];
    pp::EmbeddedParameter mBonePenetrationAvoidingParams;
    unsigned char mBonePenetrationAvoidingParamsStorage[0x20];
    unsigned char mReserved1a0[0x10];
    pp::EmbeddedParameter mBonePositionLimitParams;
    unsigned char mBonePositionLimitParamsStorage[0x20];
    unsigned char mReserved1d8[0x10];
    pp::EmbeddedParameter mBonePositionStabilizerParams;
    unsigned char mBonePositionStabilizerParamsStorage[0x20];
    unsigned char mReserved210[0x10];
    pp::EmbeddedParameter mBoneRotateBouncingParams;
    unsigned char mBoneRotateBouncingParamsStorage[0x20];
    unsigned char mReserved248[0x10];
    pp::EmbeddedParameter mBoneRotateInertialLimitParams;
    unsigned char mBoneRotateInertialLimitParamsStorage[0x20];
    unsigned char mReserved280[0x10];
    pp::EmbeddedParameter mBoneRotateInertialParams;
    unsigned char mBoneRotateInertialParamsStorage[0x20];
    unsigned char mReserved2b8[0x10];
    pp::EmbeddedParameter mBoneRotationLimitParams;
    unsigned char mBoneRotationLimitParamsStorage[0x20];
    unsigned char mReserved2f0[0x10];
    pp::EmbeddedParameter mBoneRotationStabilizerParams;
    unsigned char mBoneRotationStabilizerParamsStorage[0x20];
    unsigned char mReserved328[0x10];
    pp::EmbeddedParameter mBoneTranslateInertialParams;
    unsigned char mBoneTranslateInertialParamsStorage[0x20];
    unsigned char mReserved360[0x10];
    pp::EmbeddedParameter mBoneVelocityStabilizerParams;
    unsigned char mBoneVelocityStabilizerParamsStorage[0x20];
    unsigned char mReserved398[0x10];
    pp::EmbeddedParameter mBoneWindReactionParams;
    unsigned char mBoneWindReactionParamsStorage[0x20];
    unsigned char mReserved3d0[0x10];
    unsigned char mBoneModifierSetOverride;
    unsigned char mBoneAxisRotationModifierParamsOverride;
    unsigned char mBoneAxisTranslationParamsOverride;
    unsigned char mBoneChaseModifierParamsOverride;
    unsigned char mBoneRotateInertialParamsOverride;
    unsigned char mBoneRotateInertialLimitParamsOverride;
    unsigned char mBoneRotateBouncingParamsOverride;
    unsigned char mBoneTranslateInertialParamsOverride;
    unsigned char mBoneRotationStabilizerParamsOverride;
    unsigned char mBoneRotationLimitParamsOverride;
    unsigned char mBonePositionStabilizerParamsOverride;
    unsigned char mBonePositionLimitParamsOverride;
    unsigned char mBoneVelocityStabilizerParamsOverride;
    unsigned char mBonePenetrationAvoidingParamsOverride;
    unsigned char mBoneWindReactionParamsOverride;
    unsigned char mBoneAxisAlignmentParamsOverride;
    unsigned char mBoneInputPoseKeepParamsOverride;
};

}  // namespace phive
