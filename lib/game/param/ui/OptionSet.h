#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

enum class __attribute__((visibility("hidden"))) OptionSetButtonTypeValue : int;
enum class __attribute__((visibility("hidden"))) OptionSetOptionTypeValue : int;

class OptionSet {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mCheckGameData;
    unsigned char mReserved40[0x28];
    OptionSetButtonTypeValue mButtonType;
    OptionSetOptionTypeValue mOptionType;
    bool mIsCheckDisplayGameData;
    unsigned char mOptionTypeOverride;
    unsigned char mButtonTypeOverride;
    unsigned char mReserved73[0x1];
    unsigned char mIsCheckDisplayGameDataOverride;
    unsigned char mCheckGameDataOverride;
};

}  // namespace game::ui
