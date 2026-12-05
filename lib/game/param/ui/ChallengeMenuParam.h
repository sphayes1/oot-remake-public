#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

enum class __attribute__((visibility("hidden"))) ChallengeMenuParamCategoryValue : int;

class ChallengeMenuParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::ui::ChallengeMenuParamCategoryValue& getCategory();
    sead::SafeString& getChallengeShort();
    bool& getIsSingleChallenge();
    bool& getIsChildChallenge();
    bool& getIsForceCompleteModelAfterClear();
    bool& getIsDisplayGameDataFalse();
    sead::Vector2f& getActorPos();
    sead::Vector3f& getCameraPosOffset();
    float& getCameraFovy();
    float& getFNumber();
    float& getFocalDist();
    float& getFocalRange();

    unsigned char mReserved00[0x38];
    sead::SafeString mChallengeShort;
    unsigned char mReserved40[0x50];
    sead::Vector2f mActorPos;
    float mCameraFovy;
    sead::Vector3f mCameraPosOffset;
    ChallengeMenuParamCategoryValue mCategory;
    float mFNumber;
    float mFocalDist;
    float mFocalRange;
    bool mIsChildChallenge;
    bool mIsDisplayGameDataFalse;
    bool mIsForceCompleteModelAfterClear;
    bool mIsSingleChallenge;
    unsigned char mCategoryOverride;
    unsigned char mChallengeShortOverride;
    unsigned char mIsSingleChallengeOverride;
    unsigned char mIsChildChallengeOverride;
    unsigned char mIsForceCompleteModelAfterClearOverride;
    unsigned char mReservedc1[0x1];
    unsigned char mIsDisplayGameDataFalseOverride;
    unsigned char mReservedc3[0x1];
    unsigned char mActorPosOverride;
    unsigned char mCameraPosOffsetOverride;
    unsigned char mCameraFovyOverride;
    unsigned char mFNumberOverride;
    unsigned char mFocalDistOverride;
    unsigned char mFocalRangeOverride;
};

}  // namespace game::ui
