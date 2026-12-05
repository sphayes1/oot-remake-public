#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) VoiceParamNpcVoiceTypeValue : int;

class VoiceParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBoneName;
    sead::SafeString mVoiceTypeInfoBgymlPath;
    int mForwardAxisDir;
    VoiceParamNpcVoiceTypeValue mNpcVoiceType;
    float mSoundShapeSize;
    unsigned char mNpcVoiceTypeOverride;
    unsigned char mVoiceTypeInfoBgymlPathOverride;
    unsigned char mBoneNameOverride;
    unsigned char mSoundShapeSizeOverride;
    unsigned char mForwardAxisDirOverride;
};

}  // namespace game::component
