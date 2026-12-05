#pragma once

#include "pp/ppParamVisitor.h"

namespace game::weakpoint {

class WeakPointActorDataElement {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mActorPath;
    sead::SafeString mAttachBone;
    unsigned int mModelBindType;
    sead::Vector3f mRotOffset;
    sead::Vector3f mTransOffset;
    bool mIsDefaultEnable;
    bool mIsEditModelBindSetting;
    bool mIsSetupModelBind;
    unsigned char mActorPathOverride;
    unsigned char mAttachBoneOverride;
    unsigned char mTransOffsetOverride;
    unsigned char mRotOffsetOverride;
    unsigned char mIsDefaultEnableOverride;
    unsigned char mIsEditModelBindSettingOverride;
    unsigned char mIsSetupModelBindOverride;
    unsigned char mModelBindTypeOverride;
};

}  // namespace game::weakpoint
