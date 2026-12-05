#pragma once

#include "pp/ppParamVisitor.h"

namespace alto {

class AltoConfig {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getListenerSwitcherNum();
    bool& getIsCreateLayerListener();
    sead::SafeString& getMessageVoiceGroup();
    bool& getIsBgmPlayReportEnabled();
    sead::SafeString& getBgmPlayReportGroupPattern();

    unsigned char mReserved00[0x40];
    sead::SafeString mBgmPlayReportGroupPattern;
    unsigned char mReserved48[0x28];
    sead::SafeString mMessageVoiceGroup;
    unsigned char mReserved78[0x38];
    int mListenerSwitcherNum;
    bool mIsBgmPlayReportEnabled;
    bool mIsCreateLayerListener;
    unsigned char mReservedb6[0x3];
    unsigned char mListenerSwitcherNumOverride;
    unsigned char mIsCreateLayerListenerOverride;
    unsigned char mReservedbb[0x1];
    unsigned char mMessageVoiceGroupOverride;
    unsigned char mReservedbd[0x1];
    unsigned char mIsBgmPlayReportEnabledOverride;
    unsigned char mBgmPlayReportGroupPatternOverride;
};

}  // namespace alto
