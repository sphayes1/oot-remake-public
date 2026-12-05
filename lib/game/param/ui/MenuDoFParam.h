#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

enum class __attribute__((visibility("hidden"))) MenuDoFParamDoFTypeValue : int;

class MenuDoFParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    MenuDoFParamDoFTypeValue& getDoFType();
    float& getFNumber();
    float& getForcalDist();
    float& getForcalRange();

    unsigned char mReserved00[0x38];
    MenuDoFParamDoFTypeValue mDoFType;
    float mFNumber;
    float mForcalDist;
    float mForcalRange;
    unsigned char mDoFTypeOverride;
    unsigned char mFNumberOverride;
    unsigned char mForcalDistOverride;
    unsigned char mForcalRangeOverride;
};

}  // namespace game::ui
