#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class PouchTable {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x178];
    float mAutoRotateDegree;
    float mAutoRotateStartFrame;
    float mEquipCameraMoveSpeed;
    float mFitSEStartFrameOffset;
    float mImportantActorApproachRatio;
    float mImportantInCameraSpeed;
    sead::Vector3f mImportantInOutPos;
    float mImportantOutCameraSpeed;
    float mImportantRotateFrameOffset;
    sead::Vector3f mImportantStoneOnlyCameraAt;
    sead::Vector3f mImportantStoneOnlyCameraPos;
    float mImportantStoneOnlyFovy;
    unsigned char mReserved1c0[0x2];
    unsigned char mEquipCameraMoveSpeedOverride;
    unsigned char mReserved1c3[0x4];
    unsigned char mImportantActorApproachRatioOverride;
    unsigned char mImportantRotateFrameOffsetOverride;
    unsigned char mImportantStoneOnlyCameraPosOverride;
    unsigned char mImportantStoneOnlyCameraAtOverride;
    unsigned char mImportantStoneOnlyFovyOverride;
    unsigned char mReserved1cc[0x1];
    unsigned char mImportantInOutPosOverride;
    unsigned char mImportantInCameraSpeedOverride;
    unsigned char mImportantOutCameraSpeedOverride;
    unsigned char mReserved1d0[0x1];
    unsigned char mAutoRotateDegreeOverride;
    unsigned char mAutoRotateStartFrameOverride;
    unsigned char mFitSEStartFrameOffsetOverride;
};

}  // namespace game::ui
