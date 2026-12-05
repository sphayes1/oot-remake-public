#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class PoeCommonSmashDieParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getDieTargetPosForwardOffset();
    float& getDieTargetPosUpOffset();
    float& getDieMaxHeight();
    bool& getDieIsRotate();
    float& getDieRotateSpeedDegrees();
    float& getDieRotateSpeedRadians();
    sead::Vector3f& getDieCenterOfMassOffset();
    float& getDieTargetPosForwardOffset_Epona();
    float& getDieTargetPosUpOffset_Epona();
    float& getDieMaxHeight_Epona();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::Vector3f mDieCenterOfMassOffset;
    float mDieMaxHeight;
    float mDieMaxHeight_Epona;
    pp::Angle mDieRotateSpeed;
    float mDieTargetPosForwardOffset;
    float mDieTargetPosForwardOffset_Epona;
    float mDieTargetPosUpOffset;
    float mDieTargetPosUpOffset_Epona;
    bool mDieIsRotate;
    unsigned char mDieTargetPosForwardOffsetOverride;
    unsigned char mDieTargetPosUpOffsetOverride;
    unsigned char mDieMaxHeightOverride;
    unsigned char mDieIsRotateOverride;
    unsigned char mDieRotateSpeedOverride;
    unsigned char mDieCenterOfMassOffsetOverride;
    unsigned char mDieTargetPosForwardOffset_EponaOverride;
    unsigned char mDieTargetPosUpOffset_EponaOverride;
    unsigned char mDieMaxHeight_EponaOverride;
};

}  // namespace game::enemy
