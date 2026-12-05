#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) ArmorParamSoundMaterialValue : int;

class ArmorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getBaseDefense();
    sead::SafeString& getWindEffectMesh();
    float& getWindEffectScale();
    sead::Vector3f& getShieldTransOffset();
    sead::Vector3f& getShieldRotOffset();
    sead::Vector3f& getHeadEarBoneOffset();
    ArmorParamSoundMaterialValue& getSoundMaterial();
    bool& getHasSoundCloth();
    bool& getIsBarefootSound();

    unsigned char mReserved00[0xd0];
    sead::SafeString mWindEffectMesh;
    int mBaseDefense;
    sead::Vector3f mHeadEarBoneOffset;
    sead::Vector3f mShieldRotOffset;
    sead::Vector3f mShieldTransOffset;
    ArmorParamSoundMaterialValue mSoundMaterial;
    float mWindEffectScale;
    bool mHasSoundCloth;
    bool mIsBarefootSound;
    unsigned char mBaseDefenseOverride;
    unsigned char mWindEffectMeshOverride;
    unsigned char mWindEffectScaleOverride;
    unsigned char mShieldTransOffsetOverride;
    unsigned char mShieldRotOffsetOverride;
    unsigned char mHeadEarBoneOffsetOverride;
    unsigned char mReserved110[0x1];
    unsigned char mSoundMaterialOverride;
    unsigned char mHasSoundClothOverride;
    unsigned char mIsBarefootSoundOverride;
};

}  // namespace game::component
