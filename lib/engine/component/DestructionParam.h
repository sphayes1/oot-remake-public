#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class DestructionParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::SafeString mDestructionExtraParam;
    sead::SafeString mDestructionOptionSetting;
    sead::SafeString mFmdbName;
    sead::SafeString mModelProjectName;
    sead::SafeString mOriginalModel;
    sead::SafeString mReactionParam;
    sead::SafeString mShapeFractured;
    int mDestructionType;
    bool mIsEnabledReactionUserData;
    unsigned char mShapeFracturedOverride;
    unsigned char mModelProjectNameOverride;
    unsigned char mFmdbNameOverride;
    unsigned char mOriginalModelOverride;
    unsigned char mReserveda1[0x1];
    unsigned char mDestructionExtraParamOverride;
    unsigned char mDestructionOptionSettingOverride;
    unsigned char mDestructionTypeOverride;
    unsigned char mIsEnabledReactionUserDataOverride;
    unsigned char mReactionParamOverride;
};

}  // namespace engine::component
