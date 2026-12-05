#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ocarina {

class ReplaceEventParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsUseBlackBoardEventName();
    sead::SafeString& getEventName();
    sead::SafeString& getEventNameForReplaceEvent();
    sead::SafeString& getEventNameBlackBoardKey();
    bool& getUseInvalidCondition();
    sead::SafeString& getInvalidGameData();
    unsigned int& getInvalidGameDataHash();
    bool& getForceRequestBeforehandLoadEvent();

    unsigned char mReserved00[0x60];
    sead::SafeString mEventName;
    sead::SafeString mEventNameBlackBoardKey;
    sead::SafeString mEventNameForReplaceEvent;
    sead::SafeString mInvalidGameData;
    unsigned int mInvalidGameDataHash;
    bool mForceRequestBeforehandLoadEvent;
    bool mIsUseBlackBoardEventName;
    bool mUseInvalidCondition;
    unsigned char mIsUseBlackBoardEventNameOverride;
    unsigned char mEventNameOverride;
    unsigned char mEventNameForReplaceEventOverride;
    unsigned char mEventNameBlackBoardKeyOverride;
    unsigned char mUseInvalidConditionOverride;
    unsigned char mInvalidGameDataOverride;
    unsigned char mInvalidGameDataHashOverride;
    unsigned char mForceRequestBeforehandLoadEventOverride;
};

}  // namespace game::ocarina
