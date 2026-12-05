#pragma once

#include "pp/ppParamVisitor.h"

namespace game::nest {

enum class TerritoryParamElementOverrideTerritoryCheckTypeValue : int;
enum class __attribute__((visibility("hidden"))) TerritoryParamElementTerritoryUpdateTypeValue : int;

class TerritoryParamElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::nest::TerritoryParamElementOverrideTerritoryCheckTypeValue& getOverrideTerritoryCheckType();
    float& getRadius();
    float& getRadiusZ();
    float& getHalfHeight();
    sead::Vector3f& getPosOffset();
    float& getRotAngleYDegrees();
    float& getRotAngleYRadians();
    game::nest::TerritoryParamElementTerritoryUpdateTypeValue& getTerritoryUpdateType();
    float& getUpdateRangeRadius();

    unsigned char mReserved00[0x70];
    float mHalfHeight;
    TerritoryParamElementOverrideTerritoryCheckTypeValue mOverrideTerritoryCheckType;
    sead::Vector3f mPosOffset;
    float mRadius;
    float mRadiusZ;
    pp::Angle mRotAngleY;
    TerritoryParamElementTerritoryUpdateTypeValue mTerritoryUpdateType;
    float mUpdateRangeRadius;
    unsigned char mOverrideTerritoryCheckTypeOverride;
    unsigned char mRadiusOverride;
    unsigned char mRadiusZOverride;
    unsigned char mHalfHeightOverride;
    unsigned char mPosOffsetOverride;
    unsigned char mRotAngleYOverride;
    unsigned char mTerritoryUpdateTypeOverride;
    unsigned char mUpdateRangeRadiusOverride;
};

}  // namespace game::nest
