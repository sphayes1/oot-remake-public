#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

enum class ActionGuideTutorialSetTypeValue : int;
enum class __attribute__((visibility("hidden"))) ActionGuideTutorialSetPatternValue : int;
enum class __attribute__((visibility("hidden"))) ActionGuideTutorialSetRequestOpenMenuValue : int;
enum class __attribute__((visibility("hidden"))) ActionGuideTutorialSetSystemActionGuideOpenTimingValue : int;

class ActionGuideTutorialSet {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0xd8];
    ActionGuideTutorialSetPatternValue mPattern;
    ActionGuideTutorialSetRequestOpenMenuValue mRequestOpenMenu;
    ActionGuideTutorialSetSystemActionGuideOpenTimingValue mSystemActionGuideOpenTiming;
    ActionGuideTutorialSetTypeValue mType;
    bool mIsCloseOtherTrigAandB;
    bool mSystemActionGuide;
    unsigned char mTypeOverride;
    unsigned char mPatternOverride;
    unsigned char mSystemActionGuideOverride;
    unsigned char mSystemActionGuideOpenTimingOverride;
    unsigned char mReservedee[0x2];
    unsigned char mIsCloseOtherTrigAandBOverride;
    unsigned char mReservedf1[0x2];
    unsigned char mRequestOpenMenuOverride;
};

}  // namespace game::ui
