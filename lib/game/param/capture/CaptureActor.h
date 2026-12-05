#pragma once

#include "pp/ppParamVisitor.h"

namespace game::capture {

class CaptureActor {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::SafeString mAS;
    unsigned char mReserved68[0xf0];
    float mASFrame;
    sead::Vector3f mRot;
    bool mIsActivateCloth;
    bool mIsUseDetailSetting;
    bool mIsUseModelUnitSRTOverride;
    bool mIsUseSkeletalAnim;
    unsigned char mRotOverride;
    unsigned char mASOverride;
    unsigned char mIsUseSkeletalAnimOverride;
    unsigned char mASFrameOverride;
    unsigned char mReserved170[0x1];
    unsigned char mIsActivateClothOverride;
    unsigned char mReserved172[0x1];
    unsigned char mIsUseDetailSettingOverride;
    unsigned char mReserved174[0x3];
    unsigned char mIsUseModelUnitSRTOverrideOverride;
};

}  // namespace game::capture
