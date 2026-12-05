#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

enum class ShowItemReplaceEventParamElementBottleTypeValue : int;
enum class ShowItemReplaceEventParamElementShowItemTypeValue : int;

class ShowItemReplaceEventParamElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getEventName();
    game::event::ShowItemReplaceEventParamElementShowItemTypeValue& getShowItemType();
    game::event::ShowItemReplaceEventParamElementBottleTypeValue& getBottleType();
    bool& getUseInvalidCondition();
    sead::SafeString& getInvalidGameData();
    unsigned int& getInvalidGameDataHash();
    bool& getUseBeforehandLoadCondition();
    sead::SafeString& getBeforehandLoadGameData();
    unsigned int& getBeforehandLoadGameDataHash();

    unsigned char mReserved00[0x38];
    sead::SafeString mBeforehandLoadGameData;
    sead::SafeString mEventName;
    sead::SafeString mInvalidGameData;
    unsigned int mBeforehandLoadGameDataHash;
    ShowItemReplaceEventParamElementBottleTypeValue mBottleType;
    unsigned int mInvalidGameDataHash;
    ShowItemReplaceEventParamElementShowItemTypeValue mShowItemType;
    bool mUseBeforehandLoadCondition;
    bool mUseInvalidCondition;
    unsigned char mEventNameOverride;
    unsigned char mShowItemTypeOverride;
    unsigned char mBottleTypeOverride;
    unsigned char mUseInvalidConditionOverride;
    unsigned char mInvalidGameDataOverride;
    unsigned char mInvalidGameDataHashOverride;
    unsigned char mUseBeforehandLoadConditionOverride;
    unsigned char mBeforehandLoadGameDataOverride;
    unsigned char mBeforehandLoadGameDataHashOverride;
};

}  // namespace game::event
