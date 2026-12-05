#include "phive/PoseFeatureMapperParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::PoseFeatureMapperParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<phive::PoseFeatureMapperParamMapperTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) PoseFeatureMapperParamKeys {
inline constexpr char MapperType[] = "MapperType";
inline constexpr char RootOffsetParamPath[] = "RootOffsetParamPath";
inline constexpr char FootContactParamPath[] = "FootContactParamPath";
inline constexpr char ArmExternalParamPath[] = "ArmExternalParamPath";
inline constexpr char HipTailParamPath[] = "HipTailParamPath";
inline constexpr char ArmWingParamPath[] = "ArmWingParamPath";
}  // namespace PoseFeatureMapperParamKeys

namespace __attribute__((visibility("hidden"))) PoseFeatureMapperParamDefaults {
extern const PoseFeatureMapperParamMapperTypeValue MapperType;
extern const sead::SafeString RootOffsetParamPath;
extern const sead::SafeString FootContactParamPath;
extern const sead::SafeString ArmExternalParamPath;
extern const sead::SafeString HipTailParamPath;
extern const sead::SafeString ArmWingParamPath;
}  // namespace PoseFeatureMapperParamDefaults

pp::VisitResult PoseFeatureMapperParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = PoseFeatureMapperParam;
    using pp::visitRegisteredField;
    namespace keys = PoseFeatureMapperParamKeys;
    namespace defaults = PoseFeatureMapperParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::MapperType, mMapperType, &Self::mMapperTypeOverride,
            0, defaults::MapperType))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::RootOffsetParamPath, mRootOffsetParamPath, &Self::mRootOffsetParamPathOverride,
            1, defaults::RootOffsetParamPath))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::FootContactParamPath, mFootContactParamPath, &Self::mFootContactParamPathOverride,
            2, defaults::FootContactParamPath))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ArmExternalParamPath, mArmExternalParamPath, &Self::mArmExternalParamPathOverride,
            3, defaults::ArmExternalParamPath))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::HipTailParamPath, mHipTailParamPath, &Self::mHipTailParamPathOverride,
            4, defaults::HipTailParamPath))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ArmWingParamPath, mArmWingParamPath, &Self::mArmWingParamPathOverride,
            5, defaults::ArmWingParamPath))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
