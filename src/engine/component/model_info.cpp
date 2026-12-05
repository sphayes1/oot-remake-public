#include "engine/component/ModelInfo.h"

namespace pp {
template <> struct ParamParent<engine::component::ModelInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ModelInfoKeys {
inline constexpr char SearchModelKey[] = "SearchModelKey";
inline constexpr char DebugModelScale[] = "DebugModelScale";
inline constexpr char EnableModelBake[] = "EnableModelBake";
inline constexpr char IsExclusiveControl[] = "IsExclusiveControl";
inline constexpr char ModelProjectName[] = "ModelProjectName";
inline constexpr char FmdbName[] = "FmdbName";
inline constexpr char FmdbNameForRepresentativeBone[] = "FmdbNameForRepresentativeBone";
inline constexpr char BoneNameForRepresentativeBone[] = "BoneNameForRepresentativeBone";
}  // namespace ModelInfoKeys

namespace __attribute__((visibility("hidden"))) ModelInfoDefaults {
extern const sead::SafeString SearchModelKey;
extern const sead::Vector3f DebugModelScale;
extern const bool EnableModelBake;
extern const bool IsExclusiveControl;
extern const sead::SafeString ModelProjectName;
extern const sead::SafeString FmdbName;
extern const sead::SafeString FmdbNameForRepresentativeBone;
extern const sead::SafeString BoneNameForRepresentativeBone;
}  // namespace ModelInfoDefaults

pp::VisitResult ModelInfo::vfn_18(pp::ParamVisitor& visitor) {
    using Self = ModelInfo;
    namespace keys = ModelInfoKeys;
    namespace defaults = ModelInfoDefaults;

    if (visitor.field<Self>(this, keys::SearchModelKey, mSearchModelKey, &Self::mSearchModelKeyOverride,
                            0, defaults::SearchModelKey))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::DebugModelScale, mDebugModelScale, &Self::mDebugModelScaleOverride,
                            3, defaults::DebugModelScale))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::EnableModelBake, mEnableModelBake, &Self::mEnableModelBakeOverride,
                            4, defaults::EnableModelBake))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsExclusiveControl, mIsExclusiveControl, &Self::mIsExclusiveControlOverride,
                            5, defaults::IsExclusiveControl))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::ModelProjectName, mModelProjectName, &Self::mModelProjectNameOverride,
                            6, defaults::ModelProjectName))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::FmdbName, mFmdbName, &Self::mFmdbNameOverride,
                            7, defaults::FmdbName))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::FmdbNameForRepresentativeBone, mFmdbNameForRepresentativeBone, &Self::mFmdbNameForRepresentativeBoneOverride,
                            8, defaults::FmdbNameForRepresentativeBone))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::BoneNameForRepresentativeBone, mBoneNameForRepresentativeBone, &Self::mBoneNameForRepresentativeBoneOverride,
                            9, defaults::BoneNameForRepresentativeBone))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
