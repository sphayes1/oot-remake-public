#include "engine/component/ASOptimizeBone.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::component::ASOptimizeBone> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::component::ASOptimizeBoneMorphTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ASOptimizeBoneKeys {
inline constexpr char BoneName[] = "BoneName";
inline constexpr char IsRecursive[] = "IsRecursive";
inline constexpr char MorphType[] = "MorphType";
inline constexpr char IsExcludeSelf[] = "IsExcludeSelf";
}  // namespace ASOptimizeBoneKeys

namespace __attribute__((visibility("hidden"))) ASOptimizeBoneDefaults {
extern const sead::SafeString BoneName;
extern const bool IsRecursive;
extern const ASOptimizeBoneMorphTypeValue MorphType;
extern const bool IsExcludeSelf;
}  // namespace ASOptimizeBoneDefaults

pp::VisitResult ASOptimizeBone::vfn_18(pp::ParamVisitor& visitor) {
    using Self = ASOptimizeBone;
    using pp::visitRegisteredField;
    namespace keys = ASOptimizeBoneKeys;
    namespace defaults = ASOptimizeBoneDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::BoneName, mBoneName, &Self::mBoneNameOverride,
            0, defaults::BoneName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsRecursive, mIsRecursive, &Self::mIsRecursiveOverride,
            1, defaults::IsRecursive)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::MorphType, mMorphType, &Self::mMorphTypeOverride,
            2, defaults::MorphType)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsExcludeSelf, mIsExcludeSelf, &Self::mIsExcludeSelfOverride,
            3, defaults::IsExcludeSelf)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
