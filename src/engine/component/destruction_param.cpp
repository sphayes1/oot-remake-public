#include "engine/component/DestructionParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::component::DestructionParam> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) DestructionParamKeys {
inline constexpr char ShapeFractured[] = "ShapeFractured";
inline constexpr char ModelProjectName[] = "ModelProjectName";
inline constexpr char FmdbName[] = "FmdbName";
inline constexpr char OriginalModel[] = "OriginalModel";
inline constexpr char DestructionExtraParam[] = "DestructionExtraParam";
inline constexpr char DestructionOptionSetting[] = "DestructionOptionSetting";
inline constexpr char DestructionType[] = "DestructionType";
inline constexpr char IsEnabledReactionUserData[] = "IsEnabledReactionUserData";
inline constexpr char ReactionParam[] = "ReactionParam";
}  // namespace DestructionParamKeys

namespace __attribute__((visibility("hidden"))) DestructionParamDefaults {
extern const sead::SafeString ShapeFractured;
extern const sead::SafeString ModelProjectName;
extern const sead::SafeString FmdbName;
extern const sead::SafeString OriginalModel;
extern const sead::SafeString DestructionExtraParam;
extern const sead::SafeString DestructionOptionSetting;
extern const int DestructionType;
extern const bool IsEnabledReactionUserData;
extern const sead::SafeString ReactionParam;
}  // namespace DestructionParamDefaults

pp::VisitResult DestructionParam::registerFields(pp::ParamVisitor& visitor) {
    using Self = DestructionParam;
    namespace keys = DestructionParamKeys;
    namespace defaults = DestructionParamDefaults;

    if (pp::visitRegisteredField<Self, true>(
            visitor, this, keys::ShapeFractured, mShapeFractured,
            &Self::mShapeFracturedOverride, 0, defaults::ShapeFractured)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::ModelProjectName, mModelProjectName,
            &Self::mModelProjectNameOverride, 1, defaults::ModelProjectName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::FmdbName, mFmdbName,
            &Self::mFmdbNameOverride, 2, defaults::FmdbName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::OriginalModel, mOriginalModel,
            &Self::mOriginalModelOverride, 3, defaults::OriginalModel)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::DestructionExtraParam, mDestructionExtraParam,
            &Self::mDestructionExtraParamOverride, 5, defaults::DestructionExtraParam)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::DestructionOptionSetting, mDestructionOptionSetting,
            &Self::mDestructionOptionSettingOverride, 6, defaults::DestructionOptionSetting)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::DestructionType, mDestructionType,
            &Self::mDestructionTypeOverride, 7, defaults::DestructionType)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::IsEnabledReactionUserData, mIsEnabledReactionUserData,
            &Self::mIsEnabledReactionUserDataOverride, 8, defaults::IsEnabledReactionUserData)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::ReactionParam, mReactionParam,
            &Self::mReactionParamOverride, 9, defaults::ReactionParam)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
