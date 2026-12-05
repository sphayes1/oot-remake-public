#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class ChainControllerUnitParamRollAxisValue : int;
enum class __attribute__((visibility("hidden"))) ChainControllerUnitParamWindReactionCalcBaseValue : int;

class ChainControllerUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::SafeString mControllerName;
    sead::SafeString mHeadBoneName;
    sead::SafeString mTailBoneName;
    unsigned char mReserved78[0x10];
    float mActivateTime;
    float mBlendRate;
    sead::Vector3f mCustomizeWind;
    float mDeactivateTime;
    int mLoopCount;
    ChainControllerUnitParamRollAxisValue mRollAxis;
    ChainControllerUnitParamWindReactionCalcBaseValue mWindReactionCalcBase;
    bool mAutoCancelRollRot;
    bool mCalcInModelSpace;
    bool mDefaultOn;
    bool mEnableWaterReaction;
    bool mEnableWindReaction;
    bool mFreeEndJoint;
    bool mUseCustomizeWind;
    bool mUseRollAxisAsDir;
    unsigned char mControllerNameOverride;
    unsigned char mDefaultOnOverride;
    unsigned char mActivateTimeOverride;
    unsigned char mDeactivateTimeOverride;
    unsigned char mBlendRateOverride;
    unsigned char mLoopCountOverride;
    unsigned char mCalcInModelSpaceOverride;
    unsigned char mHeadBoneNameOverride;
    unsigned char mTailBoneNameOverride;
    unsigned char mFreeEndJointOverride;
    unsigned char mRollAxisOverride;
    unsigned char mUseRollAxisAsDirOverride;
    unsigned char mAutoCancelRollRotOverride;
    unsigned char mReservedc1[0x1];
    unsigned char mEnableWindReactionOverride;
    unsigned char mWindReactionCalcBaseOverride;
    unsigned char mReservedc4[0x1];
    unsigned char mUseCustomizeWindOverride;
    unsigned char mCustomizeWindOverride;
    unsigned char mEnableWaterReactionOverride;
};

}  // namespace phive
