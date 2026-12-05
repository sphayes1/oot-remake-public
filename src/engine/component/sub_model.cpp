#include "engine/component/SubModel.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::component::SubModel> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) SubModelKeys {
inline constexpr char FmdbName[] = "FmdbName";
inline constexpr char ModelProjectName[] = "ModelProjectName";
inline constexpr char SearchModelKey[] = "SearchModelKey";
inline constexpr char Bone[] = "Bone";
}  // namespace SubModelKeys

namespace __attribute__((visibility("hidden"))) SubModelDefaults {
extern const sead::SafeString FmdbName;
extern const sead::SafeString ModelProjectName;
extern const sead::SafeString SearchModelKey;
extern const sead::SafeString Bone;
}  // namespace SubModelDefaults

pp::VisitResult SubModel::vfn_18(pp::ParamVisitor& visitor) {
    using Self = SubModel;
    using pp::visitRegisteredField;
    namespace keys = SubModelKeys;
    namespace defaults = SubModelDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::FmdbName, mFmdbName, &Self::mFmdbNameOverride,
            0, defaults::FmdbName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ModelProjectName, mModelProjectName, &Self::mModelProjectNameOverride,
            1, defaults::ModelProjectName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SearchModelKey, mSearchModelKey, &Self::mSearchModelKeyOverride,
            2, defaults::SearchModelKey)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Bone, mBone, &Self::mBoneOverride,
            3, defaults::Bone)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
