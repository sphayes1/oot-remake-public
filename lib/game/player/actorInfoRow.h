#pragma once

#include <stdint.h>

namespace game::actor {

struct BymlHeader;
enum class BymlType : uint8_t {
    String = 0xa0,
    Bool = 0xd0,
    Int = 0xd1,
    Float = 0xd2,
    UInt = 0xd3,
};

struct BymlField {
    const BymlHeader* file;
    uint32_t word;
    BymlType type;

    int32_t integer() const { return static_cast<int32_t>(word); }
    float floatingPoint() const { return __builtin_bit_cast(float, word); }

    BymlField findRowId(const char* key) const;
    BymlField findField(const char* key) const;
    bool findNestedField(BymlField& out, const char* key) const;
};

struct ActorInfoRow {
    void read(const BymlField& row);

    const char* mRowId;
    const char* mHorseNatureType;
    const char* mHorseSpeedType;
    const char* mHorseType;
    const char* mMainRigidBodyLayer;
    BymlField mModelVariationAnims;
    int32_t mCreatePriority;
    int32_t mDefaultAffiliation;
    int32_t mDeleteTemperatures;
    int32_t mDeleteTimes;
    int32_t mHoldAnimationType;
    int32_t mHorseStamina;
    int32_t mHorseTackType;
    int32_t mInvalidTemperatures;
    int32_t mInvalidTimes;
    int32_t mMaxLife;
    int32_t mTraverseRadius;
    float mYLimitHeight;
    bool mHasAutoAnim;
    bool mHasLightRigBone;
    bool mHasSpeakerName;
    bool mIgnoreSystemCullingMgr;
    bool mIsAppearWithGlassTruth;
    bool mIsAreaCullingDisable;
    bool mIsBakeCaster;
    bool mIsCalcWaterVolumeXZFromModel;
    bool mIsCheckFairyCount;
    bool mIsDisappearWithGlassTruth;
    bool mIsEnableLocalDepthShadow;
    bool mIsFarActor;
    bool mIsForceEnableStaticDepthShadow;
    bool mIsForceIndoor;
    bool mIsForceOutdoor;
    bool mIsInvalidOcclusionCulling;
    bool mIsInvalidShapeLod;
    bool mIsInvalidWaterVolume;
    bool mIsRespawn;
    bool mIsShortCreateRadiusInHeavy;
    bool mIsWaterFogTypeFairyFountain;
    bool mIsWaterFogTypeFishing;
    bool mIsWaterFogTypeMisc0;
    bool mIsWaterFogTypeMisc1;
    bool mUseAreaShapeType;
    bool mUseConcenteredRenderer;
};
static_assert(sizeof(BymlField) == 0x10);
static_assert(__builtin_offsetof(ActorInfoRow, mHorseStamina) == 0x4c);
static_assert(__builtin_offsetof(ActorInfoRow, mHasAutoAnim) == 0x68);

}  // namespace game::actor
