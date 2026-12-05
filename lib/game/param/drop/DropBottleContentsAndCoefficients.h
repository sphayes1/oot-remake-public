#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

enum class DropBottleContentsAndCoefficientsBottleItemTypeValue : int;
enum class __attribute__((visibility("hidden"))) DropBottleContentsAndCoefficientsDepletedValue : int;

class DropBottleContentsAndCoefficients {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::drop::DropBottleContentsAndCoefficientsBottleItemTypeValue& getBottleItemType();
    game::drop::DropBottleContentsAndCoefficientsDepletedValue& getDepleted();
    float& getCoefficients();

    unsigned char mReserved00[0x38];
    DropBottleContentsAndCoefficientsBottleItemTypeValue mBottleItemType;
    float mCoefficients;
    DropBottleContentsAndCoefficientsDepletedValue mDepleted;
    unsigned char mBottleItemTypeOverride;
    unsigned char mDepletedOverride;
    unsigned char mCoefficientsOverride;
};

}  // namespace game::drop
