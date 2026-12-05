#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class EyeTexturePatternControllerParamCalcBaseBoneForwardAxisValue : int;
enum class __attribute__((visibility("hidden"))) EyeTexturePatternControllerParamEyePatternPriorityTypeValue : int;

class EyeTexturePatternControllerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mCalcBaseBoneName;
    EyeTexturePatternControllerParamCalcBaseBoneForwardAxisValue mCalcBaseBoneForwardAxis;
    sead::Vector3f mCalcBaseBonePositionOffset;
    sead::Vector3f mCalcBaseBoneRotationOffset;
    EyeTexturePatternControllerParamCalcBaseBoneForwardAxisValue mCalcBaseBoneUpAxis;
    EyeTexturePatternControllerParamEyePatternPriorityTypeValue mEyePatternPriorityType;
    float mHorizontalBoundaryMax;
    float mHorizontalBoundaryMin;
    float mSwitchingMarginH;
    float mSwitchingMarginV;
    float mVerticalBoundaryMax;
    float mVerticalBoundaryMin;
    unsigned char mCalcBaseBoneNameOverride;
    unsigned char mCalcBaseBoneForwardAxisOverride;
    unsigned char mCalcBaseBoneUpAxisOverride;
    unsigned char mCalcBaseBonePositionOffsetOverride;
    unsigned char mCalcBaseBoneRotationOffsetOverride;
    unsigned char mHorizontalBoundaryMinOverride;
    unsigned char mHorizontalBoundaryMaxOverride;
    unsigned char mVerticalBoundaryMinOverride;
    unsigned char mVerticalBoundaryMaxOverride;
    unsigned char mSwitchingMarginHOverride;
    unsigned char mSwitchingMarginVOverride;
    unsigned char mEyePatternPriorityTypeOverride;
};

}  // namespace phive
