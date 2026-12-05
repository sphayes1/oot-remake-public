#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class GoronLargePotParameter {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x88];
    sead::SafeString mHeartPieceDropEventName;
    unsigned char mReserved90[0x28];
    sead::SafeString mNormalDropEventName;
    unsigned char mReservedc0[0x28];
    float mAngryFaceProbability;
    sead::Vector3f mHeartPieceDropPosOffset;
    float mJoyFaceProbability;
    sead::Vector3f mNormalDropPosOffset;
    pp::Angle mNormalDropRandomAngleMax;
    pp::Angle mNormalDropRandomAngleMin;
    float mNormalDropRandomDistanceMax;
    float mNormalDropRandomDistanceMin;
    float mNormalFaceProbability;
    float mPrizeHorizontalOffset;
    sead::Vector3f mShootPosOffset;
    unsigned char mReserved134[0x4];
    unsigned char mHeartPieceDropPosOffsetOverride;
    unsigned char mNormalDropPosOffsetOverride;
    unsigned char mPrizeHorizontalOffsetOverride;
    unsigned char mNormalDropRandomDistanceMinOverride;
    unsigned char mNormalDropRandomDistanceMaxOverride;
    unsigned char mNormalDropRandomAngleMinOverride;
    unsigned char mNormalDropRandomAngleMaxOverride;
    unsigned char mShootPosOffsetOverride;
    unsigned char mHeartPieceDropEventNameOverride;
    unsigned char mNormalDropEventNameOverride;
    unsigned char mJoyFaceProbabilityOverride;
    unsigned char mNormalFaceProbabilityOverride;
    unsigned char mAngryFaceProbabilityOverride;
};

}  // namespace game::object
