#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class ChallengeMenuTable {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBeforeOpenLightName;
    unsigned char mReserved40[0x28];
    sead::SafeString mFullScreenLightName;
    float mChangeModeFovyRatio;
    float mChangeModeStartFovy;
    float mFullScreenApproachRatioMax;
    float mFullScreenApproachRatioMin;
    sead::Vector3f mFullScreenCameraBaseAt;
    sead::Vector3f mFullScreenCameraBasePos;
    float mFullScreenFNumber;
    float mFullScreenFocalDist;
    float mFullScreenFocalRange;
    float mFullScreenFovyApproachRatio;
    float mFullScreenFovyMax;
    float mFullScreenFovyMin;
    sead::Vector2f mFullScreenMovePosMax;
    sead::Vector2f mFullScreenMovePosMin;
    sead::Vector2f mFullScreenMovePosOffset;
    float mFullScreenMoveSpeedMax;
    float mFullScreenMoveSpeedMin;
    float mFullScreenZoomSpeedMax;
    float mFullScreenZoomSpeedMin;
    float mInCameraSpeed;
    sead::Vector3f mInOutLeftPos;
    sead::Vector3f mInOutRightPos;
    float mOutCameraSpeed;
    unsigned char mReservedf8[0x1];
    unsigned char mFullScreenMoveSpeedMaxOverride;
    unsigned char mFullScreenMoveSpeedMinOverride;
    unsigned char mFullScreenApproachRatioMaxOverride;
    unsigned char mFullScreenApproachRatioMinOverride;
    unsigned char mFullScreenCameraBasePosOverride;
    unsigned char mFullScreenCameraBaseAtOverride;
    unsigned char mFullScreenFovyApproachRatioOverride;
    unsigned char mFullScreenFovyMaxOverride;
    unsigned char mFullScreenFovyMinOverride;
    unsigned char mFullScreenZoomSpeedMaxOverride;
    unsigned char mFullScreenZoomSpeedMinOverride;
    unsigned char mFullScreenMovePosMaxOverride;
    unsigned char mFullScreenMovePosMinOverride;
    unsigned char mFullScreenMovePosOffsetOverride;
    unsigned char mFullScreenFNumberOverride;
    unsigned char mFullScreenFocalDistOverride;
    unsigned char mFullScreenFocalRangeOverride;
    unsigned char mFullScreenLightNameOverride;
    unsigned char mChangeModeStartFovyOverride;
    unsigned char mChangeModeFovyRatioOverride;
    unsigned char mBeforeOpenLightNameOverride;
    unsigned char mInOutLeftPosOverride;
    unsigned char mInOutRightPosOverride;
    unsigned char mInCameraSpeedOverride;
    unsigned char mOutCameraSpeedOverride;
};

}  // namespace game::ui
