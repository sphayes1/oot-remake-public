#pragma once

#include "pp/ppParamVisitor.h"

namespace game::aischedule {

enum class __attribute__((visibility("hidden"))) ActionScheduleActionTimeDivisionValue : int;
enum class __attribute__((visibility("hidden"))) ActionScheduleActionTypeValue : int;
using ActionScheduleAnchorInstanceNameValue = sead::SafeString;
using ActionScheduleStartTimeValue = unsigned int;
using ActionScheduleUnableReachWhenNearPlayerValue = bool;

class ActionSchedule {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned int& getStartTime();
    unsigned int& getStartTime_Minutes();
    game::aischedule::ActionScheduleActionTimeDivisionValue& getActionTimeDivision();
    game::aischedule::ActionScheduleActionTypeValue& getActionType();
    unsigned int& getCommentHash();
    sead::SafeString& getAnchorInstanceName();
    bool& getUnableReachWhenNearPlayer();
    bool& getUnableGoOutHomeWhenNearPlayer();
    bool& getIsWarpToActionPos();

    unsigned char mReserved00[0x38];
    sead::SafeString mAnchorInstanceName;
    unsigned char mReserved40[0x8];
    ActionScheduleActionTimeDivisionValue mActionTimeDivision;
    ActionScheduleActionTypeValue mActionType;
    unsigned int mCommentHash;
    unsigned int mStartTime;
    unsigned int mStartTime_Minutes;
    bool mIsWarpToActionPos;
    bool mUnableGoOutHomeWhenNearPlayer;
    bool mUnableReachWhenNearPlayer;
    unsigned char mStartTimeOverride;
    unsigned char mStartTime_MinutesOverride;
    unsigned char mActionTimeDivisionOverride;
    unsigned char mActionTypeOverride;
    unsigned char mCommentHashOverride;
    unsigned char mAnchorInstanceNameOverride;
    unsigned char mReserved65[0x1];
    unsigned char mUnableReachWhenNearPlayerOverride;
    unsigned char mUnableGoOutHomeWhenNearPlayerOverride;
    unsigned char mIsWarpToActionPosOverride;
};

}  // namespace game::aischedule

namespace pp {
extern template class __attribute__((visibility("hidden"))) TypedParam<unsigned int>;
extern template class __attribute__((visibility("hidden"))) TypedParam<sead::SafeString>;
extern template class __attribute__((visibility("hidden"))) TypedParam<bool>;
}  // namespace pp
