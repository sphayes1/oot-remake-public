#include "engine/component/ObstacleUnitParam.h"

namespace pp {
template <> struct ParamParent<engine::component::ObstacleUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ObstacleUnitParamKeys {
inline constexpr char IsUseAlias[] = "IsUseAlias";
inline constexpr char Alias[] = "Alias";
inline constexpr char ControllerName[] = "ControllerName";
inline constexpr char RigidBodyName[] = "RigidBodyName";
inline constexpr char SilhouetteMode[] = "SilhouetteMode";
inline constexpr char Material[] = "Material";
inline constexpr char IsCreateObstacle[] = "IsCreateObstacle";
inline constexpr char IsForceEnableObstacle[] = "IsForceEnableObstacle";
inline constexpr char IsAddToWorldOnReset[] = "IsAddToWorldOnReset";
inline constexpr char SilhouetteExpantion[] = "SilhouetteExpantion";
inline constexpr char SilhouetteDetailLevel[] = "SilhouetteDetailLevel";
}  // namespace ObstacleUnitParamKeys

namespace __attribute__((visibility("hidden"))) ObstacleUnitParamDefaults {
extern const bool IsUseAlias;
extern const sead::SafeString Alias;
extern const sead::SafeString ControllerName;
extern const sead::SafeString RigidBodyName;
extern const int SilhouetteMode;
extern const sead::SafeString Material;
extern const bool IsCreateObstacle;
extern const bool IsForceEnableObstacle;
extern const bool IsAddToWorldOnReset;
extern const float SilhouetteExpantion;
extern const int SilhouetteDetailLevel;
}  // namespace ObstacleUnitParamDefaults

pp::VisitResult ObstacleUnitParam::registerFields(pp::ParamVisitor& visitor) {
    using Self = ObstacleUnitParam;
    namespace keys = ObstacleUnitParamKeys;
    namespace defaults = ObstacleUnitParamDefaults;

    if (visitor.field<Self>(this, keys::IsUseAlias, mIsUseAlias,
                            &Self::mIsUseAliasOverride, 0, defaults::IsUseAlias)) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Alias, mAlias,
                            &Self::mAliasOverride, 1, defaults::Alias))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::ControllerName, mControllerName,
                            &Self::mControllerNameOverride, 2, defaults::ControllerName))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::RigidBodyName, mRigidBodyName,
                            &Self::mRigidBodyNameOverride, 3, defaults::RigidBodyName))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::SilhouetteMode, mSilhouetteMode,
                            &Self::mSilhouetteModeOverride, 4, defaults::SilhouetteMode))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Material, mMaterial,
                            &Self::mMaterialOverride, 5, defaults::Material))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsCreateObstacle, mIsCreateObstacle,
                            &Self::mIsCreateObstacleOverride, 6, defaults::IsCreateObstacle))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsForceEnableObstacle, mIsForceEnableObstacle,
                            &Self::mIsForceEnableObstacleOverride, 7, defaults::IsForceEnableObstacle))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsAddToWorldOnReset, mIsAddToWorldOnReset,
                            &Self::mIsAddToWorldOnResetOverride, 8, defaults::IsAddToWorldOnReset))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::SilhouetteExpantion, mSilhouetteExpantion,
                            &Self::mSilhouetteExpantionOverride, 9, defaults::SilhouetteExpantion))
        return pp::VisitResult::Stop;
    return visitor.field<Self>(this, keys::SilhouetteDetailLevel, mSilhouetteDetailLevel, &Self::mSilhouetteDetailLevelOverride,
                            10, defaults::SilhouetteDetailLevel) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace engine::component
