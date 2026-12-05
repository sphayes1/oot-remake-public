#pragma once

#include "game/player/combatBrainParameters.h"

namespace engine::component {

class ModelBindParam : public ComponentParamBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBindType();
    bool& getIsEntityBind();
    bool& getIsClearOnReset();
    bool& getIsUpdateVelocityToBindOnPreCalc();
    bool& getIsConsiderParentScaleForBindMtx();
    sead::Vector3f& getDefaultOffset();
    sead::Vector3f& getDefaultRotation();
    float& getDefaultScaleOffset();
    sead::SafeString& getDefaultTargetBoneName();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x7];
    sead::SafeString mBindType;
    unsigned char mReserved50[0x28];
    sead::SafeString mDefaultTargetBoneName;
    sead::Vector3f mDefaultOffset;
    sead::Vector3f mDefaultRotation;
    float mDefaultScaleOffset;
    bool mIsClearOnReset;
    bool mIsConsiderParentScaleForBindMtx;
    bool mIsEntityBind;
    bool mIsUpdateVelocityToBindOnPreCalc;
    unsigned char mBindTypeOverride;
    unsigned char mIsEntityBindOverride;
    unsigned char mIsClearOnResetOverride;
    unsigned char mIsUpdateVelocityToBindOnPreCalcOverride;
    unsigned char mIsConsiderParentScaleForBindMtxOverride;
    unsigned char mDefaultOffsetOverride;
    unsigned char mDefaultRotationOverride;
    unsigned char mDefaultScaleOffsetOverride;
    unsigned char mDefaultTargetBoneNameOverride;
};

}  // namespace engine::component
