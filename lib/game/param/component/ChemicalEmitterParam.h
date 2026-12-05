#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) ChemicalEmitterParamAttackParamTypeValue : int;
enum class __attribute__((visibility("hidden"))) ChemicalEmitterParamTypeValue : int;

class ChemicalEmitterParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    game::component::ChemicalEmitterParamTypeValue& getType();
    bool& getIsFixed();
    bool& getIsEmitTerror();
    bool& getIsEmitAtk();
    game::component::ChemicalEmitterParamAttackParamTypeValue& getAttackParamType();
    unsigned int& getNumAtk();
    bool& getIsInterval();
    float& getEmitDuration();
    float& getInterval();

    unsigned char mReserved00[0x38];
    ChemicalEmitterParamAttackParamTypeValue mAttackParamType;
    float mEmitDuration;
    float mInterval;
    unsigned int mNumAtk;
    ChemicalEmitterParamTypeValue mType;
    bool mIsEmitAtk;
    bool mIsEmitTerror;
    bool mIsFixed;
    bool mIsInterval;
    unsigned char mTypeOverride;
    unsigned char mIsFixedOverride;
    unsigned char mIsEmitTerrorOverride;
    unsigned char mIsEmitAtkOverride;
    unsigned char mAttackParamTypeOverride;
    unsigned char mNumAtkOverride;
    unsigned char mIsIntervalOverride;
    unsigned char mEmitDurationOverride;
    unsigned char mIntervalOverride;
};

}  // namespace game::component
