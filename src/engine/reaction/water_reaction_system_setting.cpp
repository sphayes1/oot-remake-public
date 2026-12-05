#include "engine/reaction/WaterReactionSystemSetting.h"
#include "pp/ppGuardedParamType.h"

namespace engine::reaction { class SystemSettingBase; }

namespace pp {
template <> struct ParamParent<engine::reaction::WaterReactionSystemSetting> { using Type = engine::reaction::SystemSettingBase; };
extern template class ParamClassInfo<engine::reaction::SystemSettingBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) WaterReactionSystemSettingKeys {
inline constexpr char WaterLayerHitMask[] = "WaterLayerHitMask";
inline constexpr char WaterGroudLayerHitMask[] = "WaterGroudLayerHitMask";
inline constexpr char WaterEffectSize[] = "WaterEffectSize";
inline constexpr char PropertyNameMaterial[] = "PropertyNameMaterial";
inline constexpr char PropertyNameSubMaterial[] = "PropertyNameSubMaterial";
inline constexpr char PropertyNameEffectMaterial[] = "PropertyNameEffectMaterial";
inline constexpr char PropertyNameSoundMaterial[] = "PropertyNameSoundMaterial";
inline constexpr char PropertyNameWaterDepth[] = "PropertyNameWaterDepth";
inline constexpr char PropertyNameAngle[] = "PropertyNameAngle";
inline constexpr char PropertyNameProjAreaInWater[] = "PropertyNameProjAreaInWater";
inline constexpr char PropertyNameWaterBodySpeed[] = "PropertyNameWaterBodySpeed";
inline constexpr char IsEnabledWaterIn[] = "IsEnabledWaterIn";
inline constexpr char IsEnabledWaterEnter[] = "IsEnabledWaterEnter";
inline constexpr char IsEnabledWaterOut[] = "IsEnabledWaterOut";
inline constexpr char IsEnabledWaterExit[] = "IsEnabledWaterExit";
inline constexpr char IsEnabledWaterFloatUp[] = "IsEnabledWaterFloatUp";
inline constexpr char ReactionTypePathWaterFloatUp[] = "ReactionTypePathWaterFloatUp";
inline constexpr char IsEnabledWaterFloatDown[] = "IsEnabledWaterFloatDown";
inline constexpr char ReactionTypePathWaterFloatDown[] = "ReactionTypePathWaterFloatDown";
inline constexpr char IsEnabledWaterFloatMove[] = "IsEnabledWaterFloatMove";
inline constexpr char ThresholdWaterFloatMove[] = "ThresholdWaterFloatMove";
inline constexpr char IsEnabledWaterFloatRotateIn[] = "IsEnabledWaterFloatRotateIn";
inline constexpr char IsEnabledWaterFloatRotateOut[] = "IsEnabledWaterFloatRotateOut";
inline constexpr char ThresholdSizeFloatRotate[] = "ThresholdSizeFloatRotate";
inline constexpr char ReactionTypeWaterIn[] = "ReactionTypeWaterIn";
inline constexpr char ReactionTypeWaterEnter[] = "ReactionTypeWaterEnter";
inline constexpr char ReactionTypeWaterOut[] = "ReactionTypeWaterOut";
inline constexpr char ReactionTypeWaterExit[] = "ReactionTypeWaterExit";
inline constexpr char ReactionTypeWaterFloatUp[] = "ReactionTypeWaterFloatUp";
inline constexpr char ReactionTypeWaterFloatDown[] = "ReactionTypeWaterFloatDown";
inline constexpr char ReactionTypeWaterFloatMove[] = "ReactionTypeWaterFloatMove";
inline constexpr char ReactionTypeWaterFloatRotateIn[] = "ReactionTypeWaterFloatRotateIn";
inline constexpr char ReactionTypeWaterFloatRotateOut[] = "ReactionTypeWaterFloatRotateOut";
}  // namespace WaterReactionSystemSettingKeys

namespace __attribute__((visibility("hidden"))) WaterReactionSystemSettingDefaults {
extern const sead::SafeString WaterLayerHitMask;
extern const sead::SafeString WaterGroudLayerHitMask;
extern const float WaterEffectSize;
extern const sead::SafeString PropertyNameMaterial;
extern const sead::SafeString PropertyNameSubMaterial;
extern const sead::SafeString PropertyNameEffectMaterial;
extern const sead::SafeString PropertyNameSoundMaterial;
extern const sead::SafeString PropertyNameWaterDepth;
extern const sead::SafeString PropertyNameAngle;
extern const sead::SafeString PropertyNameProjAreaInWater;
extern const sead::SafeString PropertyNameWaterBodySpeed;
extern const bool IsEnabledWaterIn;
extern const bool IsEnabledWaterEnter;
extern const bool IsEnabledWaterOut;
extern const bool IsEnabledWaterExit;
extern const bool IsEnabledWaterFloatUp;
extern const sead::SafeString ReactionTypePathWaterFloatUp;
extern const bool IsEnabledWaterFloatDown;
extern const sead::SafeString ReactionTypePathWaterFloatDown;
extern const bool IsEnabledWaterFloatMove;
extern const float ThresholdWaterFloatMove;
extern const bool IsEnabledWaterFloatRotateIn;
extern const bool IsEnabledWaterFloatRotateOut;
extern const float ThresholdSizeFloatRotate;
extern const sead::SafeString ReactionTypeWaterIn;
extern const sead::SafeString ReactionTypeWaterEnter;
extern const sead::SafeString ReactionTypeWaterOut;
extern const sead::SafeString ReactionTypeWaterExit;
extern const sead::SafeString ReactionTypeWaterFloatUp;
extern const sead::SafeString ReactionTypeWaterFloatDown;
extern const sead::SafeString ReactionTypeWaterFloatMove;
extern const sead::SafeString ReactionTypeWaterFloatRotateIn;
extern const sead::SafeString ReactionTypeWaterFloatRotateOut;
}  // namespace WaterReactionSystemSettingDefaults

pp::VisitResult WaterReactionSystemSetting::registerFields(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = WaterReactionSystemSetting;
    using pp::visitRegisteredField;
    namespace keys = WaterReactionSystemSettingKeys;
    namespace defaults = WaterReactionSystemSettingDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::WaterLayerHitMask, mWaterLayerHitMask, &Self::mWaterLayerHitMaskOverride,
            0, defaults::WaterLayerHitMask)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::WaterGroudLayerHitMask, mWaterGroudLayerHitMask, &Self::mWaterGroudLayerHitMaskOverride,
            1, defaults::WaterGroudLayerHitMask)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::WaterEffectSize, mWaterEffectSize, &Self::mWaterEffectSizeOverride,
            2, defaults::WaterEffectSize)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PropertyNameMaterial, mPropertyNameMaterial, &Self::mPropertyNameMaterialOverride,
            3, defaults::PropertyNameMaterial)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PropertyNameSubMaterial, mPropertyNameSubMaterial, &Self::mPropertyNameSubMaterialOverride,
            4, defaults::PropertyNameSubMaterial)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PropertyNameEffectMaterial, mPropertyNameEffectMaterial, &Self::mPropertyNameEffectMaterialOverride,
            5, defaults::PropertyNameEffectMaterial)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PropertyNameSoundMaterial, mPropertyNameSoundMaterial, &Self::mPropertyNameSoundMaterialOverride,
            6, defaults::PropertyNameSoundMaterial)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PropertyNameWaterDepth, mPropertyNameWaterDepth, &Self::mPropertyNameWaterDepthOverride,
            7, defaults::PropertyNameWaterDepth)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PropertyNameAngle, mPropertyNameAngle, &Self::mPropertyNameAngleOverride,
            8, defaults::PropertyNameAngle)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PropertyNameProjAreaInWater, mPropertyNameProjAreaInWater, &Self::mPropertyNameProjAreaInWaterOverride,
            9, defaults::PropertyNameProjAreaInWater)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PropertyNameWaterBodySpeed, mPropertyNameWaterBodySpeed, &Self::mPropertyNameWaterBodySpeedOverride,
            10, defaults::PropertyNameWaterBodySpeed)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledWaterIn, mIsEnabledWaterIn, &Self::mIsEnabledWaterInOverride,
            11, defaults::IsEnabledWaterIn)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledWaterEnter, mIsEnabledWaterEnter, &Self::mIsEnabledWaterEnterOverride,
            12, defaults::IsEnabledWaterEnter)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledWaterOut, mIsEnabledWaterOut, &Self::mIsEnabledWaterOutOverride,
            13, defaults::IsEnabledWaterOut)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledWaterExit, mIsEnabledWaterExit, &Self::mIsEnabledWaterExitOverride,
            14, defaults::IsEnabledWaterExit)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledWaterFloatUp, mIsEnabledWaterFloatUp, &Self::mIsEnabledWaterFloatUpOverride,
            15, defaults::IsEnabledWaterFloatUp)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ReactionTypePathWaterFloatUp, mReactionTypePathWaterFloatUp, &Self::mReactionTypePathWaterFloatUpOverride,
            16, defaults::ReactionTypePathWaterFloatUp)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledWaterFloatDown, mIsEnabledWaterFloatDown, &Self::mIsEnabledWaterFloatDownOverride,
            17, defaults::IsEnabledWaterFloatDown)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ReactionTypePathWaterFloatDown, mReactionTypePathWaterFloatDown, &Self::mReactionTypePathWaterFloatDownOverride,
            18, defaults::ReactionTypePathWaterFloatDown)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledWaterFloatMove, mIsEnabledWaterFloatMove, &Self::mIsEnabledWaterFloatMoveOverride,
            19, defaults::IsEnabledWaterFloatMove)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ThresholdWaterFloatMove, mThresholdWaterFloatMove, &Self::mThresholdWaterFloatMoveOverride,
            20, defaults::ThresholdWaterFloatMove)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledWaterFloatRotateIn, mIsEnabledWaterFloatRotateIn, &Self::mIsEnabledWaterFloatRotateInOverride,
            21, defaults::IsEnabledWaterFloatRotateIn)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledWaterFloatRotateOut, mIsEnabledWaterFloatRotateOut, &Self::mIsEnabledWaterFloatRotateOutOverride,
            22, defaults::IsEnabledWaterFloatRotateOut)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ThresholdSizeFloatRotate, mThresholdSizeFloatRotate, &Self::mThresholdSizeFloatRotateOverride,
            23, defaults::ThresholdSizeFloatRotate)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ReactionTypeWaterIn, mReactionTypeWaterIn, &Self::mReactionTypeWaterInOverride,
            24, defaults::ReactionTypeWaterIn)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ReactionTypeWaterEnter, mReactionTypeWaterEnter, &Self::mReactionTypeWaterEnterOverride,
            25, defaults::ReactionTypeWaterEnter)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ReactionTypeWaterOut, mReactionTypeWaterOut, &Self::mReactionTypeWaterOutOverride,
            26, defaults::ReactionTypeWaterOut)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ReactionTypeWaterExit, mReactionTypeWaterExit, &Self::mReactionTypeWaterExitOverride,
            27, defaults::ReactionTypeWaterExit)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ReactionTypeWaterFloatUp, mReactionTypeWaterFloatUp, &Self::mReactionTypeWaterFloatUpOverride,
            28, defaults::ReactionTypeWaterFloatUp)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ReactionTypeWaterFloatDown, mReactionTypeWaterFloatDown, &Self::mReactionTypeWaterFloatDownOverride,
            29, defaults::ReactionTypeWaterFloatDown)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ReactionTypeWaterFloatMove, mReactionTypeWaterFloatMove, &Self::mReactionTypeWaterFloatMoveOverride,
            30, defaults::ReactionTypeWaterFloatMove)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ReactionTypeWaterFloatRotateIn, mReactionTypeWaterFloatRotateIn, &Self::mReactionTypeWaterFloatRotateInOverride,
            31, defaults::ReactionTypeWaterFloatRotateIn)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ReactionTypeWaterFloatRotateOut, mReactionTypeWaterFloatRotateOut, &Self::mReactionTypeWaterFloatRotateOutOverride,
            32, defaults::ReactionTypeWaterFloatRotateOut)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
