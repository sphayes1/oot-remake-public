#pragma once

#include "engine/param/ArrayFieldVisitor.h"

namespace engine::component {

enum class __attribute__((visibility("hidden"))) ASInfoDefaultInterpolationSetModeValue : int;
enum class __attribute__((visibility("hidden"))) ASInfoSimpleUpdateModeValue : int;

class ASInfo {
public:
    pp::VisitResult registerArrays(pp::ArrayFieldVisitor& visitor);
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mAutoPlayAllSlotASCommand;
    alignas(void*) unsigned char mAutoPlayASCommands[0x28];
    sead::SafeString mAutoPlayASName;
    alignas(void*) unsigned char mAutoPlayBoneVisibilities[0x28];
    alignas(void*) unsigned char mAutoPlayMaterials[0x28];
    alignas(void*) unsigned char mAutoPlayShapes[0x28];
    alignas(void*) unsigned char mAutoPlaySkeletals[0x28];
    alignas(void*) unsigned char mPartialConfigs[0x28];
    int mConcurrentTagMax;
    ASInfoDefaultInterpolationSetModeValue mDefaultInterpolationSetMode;
    float mDefaultMorphFrame;
    int mNumController;
    int mNumEventBuffer;
    int mNumExecuteEventNodeBuffer;
    int mNumFrameController;
    int mNumMaterialSlot;
    int mNumParallelNode;
    int mNumResultMaterial;
    int mNumResultShape;
    int mNumResultSkeletal;
    int mNumSelfEventBuffer;
    int mNumShapeSlot;
    int mNumSkeltalSlot;
    ASInfoSimpleUpdateModeValue mSimpleUpdateMode;
    bool mEnableAnmDrivenTransSlerp;
    bool mEnableInertialBlend;
    bool mEnableInterpolationPerSkeletal;
    bool mEnableLocalBoneMorph;
    bool mEnableModelMorph;
    bool mEnableUpdatePause;
    bool mForceSimpleUpdate;
    bool mSkipUpdateAfterAutoPlayAS;
    unsigned char mNumSkeltalSlotOverride;
    unsigned char mNumMaterialSlotOverride;
    unsigned char mNumShapeSlotOverride;
    unsigned char mNumEventBufferOverride;
    unsigned char mNumSelfEventBufferOverride;
    unsigned char mNumParallelNodeOverride;
    unsigned char mNumExecuteEventNodeBufferOverride;
    unsigned char mNumFrameControllerOverride;
    unsigned char mNumResultSkeletalOverride;
    unsigned char mNumResultMaterialOverride;
    unsigned char mNumResultShapeOverride;
    unsigned char mNumControllerOverride;
    unsigned char mAutoPlayASNameOverride;
    unsigned char mSkipUpdateAfterAutoPlayASOverride;
    unsigned char mAutoPlaySkeletalsOverride;
    unsigned char mAutoPlayMaterialsOverride;
    unsigned char mAutoPlayBoneVisibilitiesOverride;
    unsigned char mAutoPlayShapesOverride;
    unsigned char mDefaultMorphFrameOverride;
    unsigned char mConcurrentTagMaxOverride;
    unsigned char mPartialConfigsOverride;
    unsigned char mEnableModelMorphOverride;
    unsigned char mEnableInertialBlendOverride;
    unsigned char mEnableInterpolationPerSkeletalOverride;
    unsigned char mEnableLocalBoneMorphOverride;
    unsigned char mDefaultInterpolationSetModeOverride;
    unsigned char mEnableUpdatePauseOverride;
    unsigned char mForceSimpleUpdateOverride;
    unsigned char mSimpleUpdateModeOverride;
    unsigned char mEnableAnmDrivenTransSlerpOverride;
    unsigned char mAutoPlayASCommandsOverride;
    unsigned char mAutoPlayAllSlotASCommandOverride;
};

}  // namespace engine::component
