#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

enum class __attribute__((visibility("hidden"))) CameraShakePatternListItemCameraShakePatternTypeValue : int;

class __attribute__((visibility("hidden"))) CameraShakePatternListItem {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    CameraShakePatternListItemCameraShakePatternTypeValue& getCameraShakePatternType();
    sead::SafeString& getCameraShakePatternData();

    unsigned char mReserved0[0x38];
    sead::SafeString mCameraShakePatternData;
    CameraShakePatternListItemCameraShakePatternTypeValue mCameraShakePatternType;
    unsigned char mCameraShakePatternTypeOverride;
    unsigned char mCameraShakePatternDataOverride;
};

}  // namespace game::camera
