#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) PouchContentParamActionGuideTypeValue : int;
enum class __attribute__((visibility("hidden"))) PouchContentParamCategoryValue : int;
enum class __attribute__((visibility("hidden"))) PouchContentParamGetTypeValue : int;
enum class __attribute__((visibility("hidden"))) PouchContentParamSpecialDealValue : int;
enum class __attribute__((visibility("hidden"))) PouchContentParamTabCategoryValue : int;

class PouchContentParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::component::PouchContentParamTabCategoryValue& getTabCategory();
    game::component::PouchContentParamCategoryValue& getCategory();
    game::component::PouchContentParamSpecialDealValue& getSpecialDeal();
    bool& getIsBundle();
    sead::SafeString& getBundleActor();
    int& getBundleActorNum();
    bool& getBundleIsUseUniqueName();
    bool& getEnableStock();
    int& getFixedMaxNum();
    bool& getIsAbleToGetBagIfGet();
    sead::SafeString& getSmallBagActor();
    sead::SafeString& getMaxNumGameData();
    bool& getIsNotOpenStockNumDisplay();
    bool& getIsEnableGetEvent();
    bool& getPlayGetEventManyTimes();
    bool& getIsAutoSaveAfterPlayGet();
    bool& getDefaultAutoGet();
    bool& getIsPlayGetEventPouchMax();
    bool& getIsOpenActionGuide();
    game::component::PouchContentParamActionGuideTypeValue& getActionGuideType();
    sead::SafeString& getActionGuideEvent();
    bool& getIsCountCheckOnFirstGet();
    sead::SafeString& getBundleActorNumGameData();
    sead::SafeString& getPouchActor();
    sead::SafeString& getConnectionActor();
    bool& getIsNeedThirdGetCaption();
    bool& getIsNeedFourthGetCaption();
    game::component::PouchContentParamGetTypeValue& getGetType();
    sead::Vector3f& getGetDemoOffsetPos();
    bool& getIsPickedUpEmitXlinkKey();
    sead::SafeString& getPickedUpEmitXlinkKey();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x7];
    sead::SafeString mActionGuideEvent;
    sead::SafeString mBundleActor;
    sead::SafeString mBundleActorNumGameData;
    sead::SafeString mConnectionActor;
    sead::SafeString mMaxNumGameData;
    sead::SafeString mPickedUpEmitXlinkKey;
    sead::SafeString mPouchActor;
    sead::SafeString mSmallBagActor;
    PouchContentParamActionGuideTypeValue mActionGuideType;
    int mBundleActorNum;
    PouchContentParamCategoryValue mCategory;
    int mFixedMaxNum;
    sead::Vector3f mGetDemoOffsetPos;
    PouchContentParamGetTypeValue mGetType;
    PouchContentParamSpecialDealValue mSpecialDeal;
    PouchContentParamTabCategoryValue mTabCategory;
    bool mBundleIsUseUniqueName;
    bool mDefaultAutoGet;
    bool mEnableStock;
    bool mIsAbleToGetBagIfGet;
    bool mIsAutoSaveAfterPlayGet;
    bool mIsBundle;
    bool mIsCountCheckOnFirstGet;
    bool mIsEnableGetEvent;
    bool mIsNeedFourthGetCaption;
    bool mIsNeedThirdGetCaption;
    bool mIsNotOpenStockNumDisplay;
    bool mIsOpenActionGuide;
    bool mIsPickedUpEmitXlinkKey;
    bool mIsPlayGetEventPouchMax;
    bool mPlayGetEventManyTimes;
    unsigned char mTabCategoryOverride;
    unsigned char mCategoryOverride;
    unsigned char mSpecialDealOverride;
    unsigned char mIsBundleOverride;
    unsigned char mBundleActorOverride;
    unsigned char mBundleActorNumOverride;
    unsigned char mBundleIsUseUniqueNameOverride;
    unsigned char mEnableStockOverride;
    unsigned char mFixedMaxNumOverride;
    unsigned char mIsAbleToGetBagIfGetOverride;
    unsigned char mSmallBagActorOverride;
    unsigned char mMaxNumGameDataOverride;
    unsigned char mIsNotOpenStockNumDisplayOverride;
    unsigned char mIsEnableGetEventOverride;
    unsigned char mPlayGetEventManyTimesOverride;
    unsigned char mIsAutoSaveAfterPlayGetOverride;
    unsigned char mDefaultAutoGetOverride;
    unsigned char mIsPlayGetEventPouchMaxOverride;
    unsigned char mIsOpenActionGuideOverride;
    unsigned char mActionGuideTypeOverride;
    unsigned char mActionGuideEventOverride;
    unsigned char mIsCountCheckOnFirstGetOverride;
    unsigned char mBundleActorNumGameDataOverride;
    unsigned char mPouchActorOverride;
    unsigned char mConnectionActorOverride;
    unsigned char mIsNeedThirdGetCaptionOverride;
    unsigned char mIsNeedFourthGetCaptionOverride;
    unsigned char mGetTypeOverride;
    unsigned char mGetDemoOffsetPosOverride;
    unsigned char mIsPickedUpEmitXlinkKeyOverride;
    unsigned char mPickedUpEmitXlinkKeyOverride;
};

}  // namespace game::component
