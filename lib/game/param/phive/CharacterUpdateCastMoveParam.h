#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class CharacterUpdateCastMoveParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsTreatBuoyancyAlwaysAsGround();
    bool& getEnableHover();
    float& getHoverHeight();
    float& getHoverCastDistance();
    float& getHoverCastDistanceInAir();
    float& getHoverCastRadius();
    float& getHoverHitOffset();
    float& getHoverK();
    float& getHoverD();

    unsigned char mReserved00[0x60];
    float mHoverCastDistance;
    float mHoverCastDistanceInAir;
    float mHoverCastRadius;
    float mHoverD;
    float mHoverHeight;
    float mHoverHitOffset;
    float mHoverK;
    bool mEnableHover;
    bool mIsTreatBuoyancyAlwaysAsGround;
    unsigned char mReserved7e[0x1];
    unsigned char mIsTreatBuoyancyAlwaysAsGroundOverride;
    unsigned char mEnableHoverOverride;
    unsigned char mHoverHeightOverride;
    unsigned char mHoverCastDistanceOverride;
    unsigned char mHoverCastDistanceInAirOverride;
    unsigned char mHoverCastRadiusOverride;
    unsigned char mHoverHitOffsetOverride;
    unsigned char mHoverKOverride;
    unsigned char mHoverDOverride;
};

}  // namespace phive
