#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) GroundControlActorSoundPlaySettingAxisValue : int;
enum class __attribute__((visibility("hidden"))) GroundControlActorSoundPlaySettingShapeTypeValue : int;

class GroundControlActorSoundPlaySetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    bool& getIsValid();
    sead::SafeString& getSLinkUserName();
    sead::SafeString& getXLinkPropertyTableListName();
    game::component::GroundControlActorSoundPlaySettingShapeTypeValue& getShapeType();
    sead::Vector3f& getOffset();
    sead::Vector3f& getRotate();
    sead::Vector3f& getScale();
    bool& getIsScaleAbsolute();
    game::component::GroundControlActorSoundPlaySettingAxisValue& getAxis();
    bool& getIsIgnoreRotate();
    bool& getUsePlacementGroupPosAsCenter();

    unsigned char mReserved00[0x38];
    sead::SafeString mSLinkUserName;
    sead::SafeString mXLinkPropertyTableListName;
    GroundControlActorSoundPlaySettingAxisValue mAxis;
    sead::Vector3f mOffset;
    sead::Vector3f mRotate;
    sead::Vector3f mScale;
    GroundControlActorSoundPlaySettingShapeTypeValue mShapeType;
    bool mIsIgnoreRotate;
    bool mIsScaleAbsolute;
    bool mIsValid;
    bool mUsePlacementGroupPosAsCenter;
    unsigned char mIsValidOverride;
    unsigned char mSLinkUserNameOverride;
    unsigned char mXLinkPropertyTableListNameOverride;
    unsigned char mShapeTypeOverride;
    unsigned char mOffsetOverride;
    unsigned char mRotateOverride;
    unsigned char mScaleOverride;
    unsigned char mIsScaleAbsoluteOverride;
    unsigned char mAxisOverride;
    unsigned char mIsIgnoreRotateOverride;
    unsigned char mUsePlacementGroupPosAsCenterOverride;
};

}  // namespace game::component
