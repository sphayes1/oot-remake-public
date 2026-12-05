#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class IceBlockFloorParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getUpDownIntervalTime();
    float& getUpDownWidth();
    float& getShakeImpluseMax();
    float& getConstraintPivotY();
    bool& getIsAutoRotate();
    float& getRotSpeed();
    bool& getIsAutoRotateFromAnchor();
    float& getRotSpeedAnchor();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mConstraintPivotY;
    float mRotSpeed;
    float mRotSpeedAnchor;
    float mShakeImpluseMax;
    float mUpDownIntervalTime;
    float mUpDownWidth;
    bool mIsAutoRotate;
    bool mIsAutoRotateFromAnchor;
    unsigned char mUpDownIntervalTimeOverride;
    unsigned char mUpDownWidthOverride;
    unsigned char mShakeImpluseMaxOverride;
    unsigned char mConstraintPivotYOverride;
    unsigned char mIsAutoRotateOverride;
    unsigned char mRotSpeedOverride;
    unsigned char mIsAutoRotateFromAnchorOverride;
    unsigned char mRotSpeedAnchorOverride;
};

}  // namespace game::object
