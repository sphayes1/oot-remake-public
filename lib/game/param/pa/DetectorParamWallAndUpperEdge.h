#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

enum class __attribute__((visibility("hidden"))) DetectorParamWallAndUpperEdgeDetectWallTopTypeValue : int;

class DetectorParamWallAndUpperEdge {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getSideMarginOnPreCheckMode();
    float& getCheckWallHeightMax();
    int& getPreWallHeightCheckNum();
    bool& getIsIgnoreCharacterHeightStep();
    float& getWallHeightCheckPosOfsXZFront();
    float& getWallHeightCheckPosOfsXZBack();
    float& getPermitWallTopAngleDegreeMax();
    DetectorParamWallAndUpperEdgeDetectWallTopTypeValue& getDetectWallTopType();
    float& getHandPosHalfOfs();
    bool& getIsEnableWallTopSpaceCheck();
    float& getWallTopSpaceCheckWallDirOfs();
    float& getNeedWallTopSpaceRatio();
    float& getTopSpaceSphereCastRadiusScale();
    bool& getIsCheckUpperEdgeDetail();
    float& getUpperEdgeDetailCheckRadiusScale();
    float& getWallThicknessMax();
    bool& getIsUseHangSpaceCheck();
    float& getCheckHeightLengthFromEdge();
    float& getCheckRadiusScale();
    float& getEnableWaterHeight();

    unsigned char mReserved00[0xa0];
    float mFrontWallHitAngleYFromBaseDir;
    unsigned char mReserveda4[0x1];
    unsigned char mFrontWallHitAngleYFromBaseDirOverride;
    unsigned char mReserveda6[0x4a];
    float mCheckHeightLengthFromEdge;
    float mCheckRadiusScale;
    float mCheckWallHeightMax;
    DetectorParamWallAndUpperEdgeDetectWallTopTypeValue mDetectWallTopType;
    float mEnableWaterHeight;
    float mHandPosHalfOfs;
    float mNeedWallTopSpaceRatio;
    float mPermitWallTopAngleDegreeMax;
    int mPreWallHeightCheckNum;
    float mSideMarginOnPreCheckMode;
    float mTopSpaceSphereCastRadiusScale;
    float mUpperEdgeDetailCheckRadiusScale;
    float mWallHeightCheckPosOfsXZBack;
    float mWallHeightCheckPosOfsXZFront;
    float mWallThicknessMax;
    float mWallTopSpaceCheckWallDirOfs;
    bool mIsCheckUpperEdgeDetail;
    bool mIsEnableWallTopSpaceCheck;
    bool mIsIgnoreCharacterHeightStep;
    bool mIsUseHangSpaceCheck;
    unsigned char mSideMarginOnPreCheckModeOverride;
    unsigned char mReserved135[0x2];
    unsigned char mCheckWallHeightMaxOverride;
    unsigned char mPreWallHeightCheckNumOverride;
    unsigned char mIsIgnoreCharacterHeightStepOverride;
    unsigned char mWallHeightCheckPosOfsXZFrontOverride;
    unsigned char mWallHeightCheckPosOfsXZBackOverride;
    unsigned char mPermitWallTopAngleDegreeMaxOverride;
    unsigned char mReserved13d[0x1];
    unsigned char mDetectWallTopTypeOverride;
    unsigned char mHandPosHalfOfsOverride;
    unsigned char mIsEnableWallTopSpaceCheckOverride;
    unsigned char mWallTopSpaceCheckWallDirOfsOverride;
    unsigned char mNeedWallTopSpaceRatioOverride;
    unsigned char mTopSpaceSphereCastRadiusScaleOverride;
    unsigned char mIsCheckUpperEdgeDetailOverride;
    unsigned char mUpperEdgeDetailCheckRadiusScaleOverride;
    unsigned char mWallThicknessMaxOverride;
    unsigned char mIsUseHangSpaceCheckOverride;
    unsigned char mReserved148[0x1];
    unsigned char mCheckHeightLengthFromEdgeOverride;
    unsigned char mCheckRadiusScaleOverride;
    unsigned char mEnableWaterHeightOverride;
};

}  // namespace game::pa
