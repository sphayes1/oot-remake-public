#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

class DropGlobalParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getVelYLarge();
    float& getVelXZLarge();
    float& getVelRandomLarge();
    float& getAnglarVelLarge();
    float& getAnglarVelRandomLarge();
    float& getVelYSmall();
    float& getVelXZSmall();
    float& getVelRandomSmall();
    float& getAnglarVelSmall();
    float& getAnglarVelRandomSmall();
    float& getVelYExploded();
    float& getVelXZExploded();
    float& getVelRandomExploded();
    float& getAnglarVelExploded();
    float& getAnglarVelRandomExploded();
    float& getVelYRupee();
    float& getVelXZRupee();
    float& getVelRandomRupee();
    float& getVelYRupeeRabbit();
    float& getVelXZRupeeRabbit();
    float& getVelRandomRupeeRabbit();
    float& getCheckHearingItemDropDistance();

    unsigned char mReserved00[0x68];
    float mAnglarVelExploded;
    float mAnglarVelLarge;
    float mAnglarVelRandomExploded;
    float mAnglarVelRandomLarge;
    float mAnglarVelRandomSmall;
    float mAnglarVelSmall;
    float mCheckHearingItemDropDistance;
    float mVelRandomExploded;
    float mVelRandomLarge;
    float mVelRandomRupee;
    float mVelRandomRupeeRabbit;
    float mVelRandomSmall;
    float mVelXZExploded;
    float mVelXZLarge;
    float mVelXZRupee;
    float mVelXZRupeeRabbit;
    float mVelXZSmall;
    float mVelYExploded;
    float mVelYLarge;
    float mVelYRupee;
    float mVelYRupeeRabbit;
    float mVelYSmall;
    unsigned char mVelYLargeOverride;
    unsigned char mVelXZLargeOverride;
    unsigned char mVelRandomLargeOverride;
    unsigned char mAnglarVelLargeOverride;
    unsigned char mAnglarVelRandomLargeOverride;
    unsigned char mVelYSmallOverride;
    unsigned char mVelXZSmallOverride;
    unsigned char mVelRandomSmallOverride;
    unsigned char mAnglarVelSmallOverride;
    unsigned char mAnglarVelRandomSmallOverride;
    unsigned char mVelYExplodedOverride;
    unsigned char mVelXZExplodedOverride;
    unsigned char mVelRandomExplodedOverride;
    unsigned char mAnglarVelExplodedOverride;
    unsigned char mAnglarVelRandomExplodedOverride;
    unsigned char mVelYRupeeOverride;
    unsigned char mVelXZRupeeOverride;
    unsigned char mVelRandomRupeeOverride;
    unsigned char mVelYRupeeRabbitOverride;
    unsigned char mVelXZRupeeRabbitOverride;
    unsigned char mVelRandomRupeeRabbitOverride;
    unsigned char mReservedd5[0x1];
    unsigned char mCheckHearingItemDropDistanceOverride;
};

}  // namespace game::drop
