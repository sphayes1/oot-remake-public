#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class CollectionModeSettingUnitSensorParamCollectionModeValue : int;

class CollectionModeSettingUnitSensorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsAllLayer();
    sead::SafeString& getTargetLayer();
    phive::CollectionModeSettingUnitSensorParamCollectionModeValue& getCollectionMode();

    unsigned char mReserved00[0x38];
    sead::SafeString mTargetLayer;
    CollectionModeSettingUnitSensorParamCollectionModeValue mCollectionMode;
    bool mIsAllLayer;
    unsigned char mIsAllLayerOverride;
    unsigned char mTargetLayerOverride;
    unsigned char mCollectionModeOverride;
};

}  // namespace phive
