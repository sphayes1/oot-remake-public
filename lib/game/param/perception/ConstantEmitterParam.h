#pragma once

#include "pp/ppParamVisitor.h"

namespace game::perception {

enum class ConstantEmitterParamTerrorTypeValue : int;
enum class __attribute__((visibility("hidden"))) ConstantEmitterParamTerrorEmitMethodValue : int;

class ConstantEmitterParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::perception::ConstantEmitterParamTerrorEmitMethodValue& getTerrorEmitMethod();
    game::perception::ConstantEmitterParamTerrorTypeValue& getTerrorType();
    float& getTerrorLevel();
    float& getTerrorLevelClamp();
    float& getTerrorRadiusOffset();
    float& getCombinedTerrorRadiusScale();
    sead::Vector3f& getTerrorOffset();
    bool& getIsEmitNoise();
    bool& getIsLoudNoise();
    float& getNoiseLevel();

    unsigned char mReserved00[0x38];
    float mCombinedTerrorRadiusScale;
    float mNoiseLevel;
    ConstantEmitterParamTerrorEmitMethodValue mTerrorEmitMethod;
    float mTerrorLevel;
    float mTerrorLevelClamp;
    sead::Vector3f mTerrorOffset;
    float mTerrorRadiusOffset;
    ConstantEmitterParamTerrorTypeValue mTerrorType;
    bool mIsEmitNoise;
    bool mIsLoudNoise;
    unsigned char mTerrorEmitMethodOverride;
    unsigned char mTerrorTypeOverride;
    unsigned char mTerrorLevelOverride;
    unsigned char mTerrorLevelClampOverride;
    unsigned char mTerrorRadiusOffsetOverride;
    unsigned char mCombinedTerrorRadiusScaleOverride;
    unsigned char mTerrorOffsetOverride;
    unsigned char mIsEmitNoiseOverride;
    unsigned char mIsLoudNoiseOverride;
    unsigned char mNoiseLevelOverride;
};

}  // namespace game::perception
