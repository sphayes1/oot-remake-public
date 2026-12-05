#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ride {

enum class RidableSeatParamDefaultLastRiderValue : int;
enum class RidableSeatParamRidableTypeValue : int;

class RidableSeatParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mConstarintTargetAlias;
    sead::SafeString mSaddleBoneName;
    RidableSeatParamDefaultLastRiderValue mDefaultLastRider;
    RidableSeatParamRidableTypeValue mRidableType;
    float mRiddenDelayFrames;
    sead::Vector3f mSaddleOffset;
    sead::Vector3f mSaddleOffsetRot;
    unsigned char mRidableTypeOverride;
    unsigned char mSaddleBoneNameOverride;
    unsigned char mSaddleOffsetOverride;
    unsigned char mSaddleOffsetRotOverride;
    unsigned char mConstarintTargetAliasOverride;
    unsigned char mRiddenDelayFramesOverride;
    unsigned char mDefaultLastRiderOverride;
};

}  // namespace game::ride
