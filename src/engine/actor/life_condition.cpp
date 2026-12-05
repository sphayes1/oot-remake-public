#include "pp/ppParamVisitProfile.h"
#include "engine/actor/LifeCondition.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::actor::LifeCondition> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<engine::actor::LifeConditionLoadRadiusDistanceTypeValue>;
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::actor {

namespace __attribute__((visibility("hidden"))) LifeConditionKeys {
inline constexpr char LoadRadius[] = "LoadRadius";
inline constexpr char LoadRadiusDistanceType[] = "LoadRadiusDistanceType";
inline constexpr char UnloadRadiusOffset[] = "UnloadRadiusOffset";
inline constexpr char DisplayRadius[] = "DisplayRadius";
inline constexpr char DisplayRadiusDistanceType[] = "DisplayRadiusDistanceType";
inline constexpr char DeleteRadiusOffset[] = "DeleteRadiusOffset";
inline constexpr char CalcRadius[] = "CalcRadius";
inline constexpr char CalcRadiusDistanceType[] = "CalcRadiusDistanceType";
inline constexpr char CreateRadiusOffset[] = "CreateRadiusOffset";
}  // namespace LifeConditionKeys

namespace __attribute__((visibility("hidden"))) LifeConditionDefaults {
extern const float LoadRadius;
extern const LifeConditionLoadRadiusDistanceTypeValue LoadRadiusDistanceType;
extern const float UnloadRadiusOffset;
extern const float DisplayRadius;
extern const LifeConditionLoadRadiusDistanceTypeValue DisplayRadiusDistanceType;
extern const float DeleteRadiusOffset;
extern const float CalcRadius;
extern const LifeConditionLoadRadiusDistanceTypeValue CalcRadiusDistanceType;
extern const float CreateRadiusOffset;
}  // namespace LifeConditionDefaults

pp::VisitResult LifeCondition::vfn_18(pp::ParamVisitor& visitor) {
    using Self = LifeCondition;
    using pp::visitRegisteredField;
    namespace keys = LifeConditionKeys;
    namespace defaults = LifeConditionDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::LoadRadius, mLoadRadius, &Self::mLoadRadiusOverride,
            0, defaults::LoadRadius))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::LoadRadiusDistanceType, mLoadRadiusDistanceType, &Self::mLoadRadiusDistanceTypeOverride,
            1, defaults::LoadRadiusDistanceType))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::UnloadRadiusOffset, mUnloadRadiusOffset, &Self::mUnloadRadiusOffsetOverride,
            2, defaults::UnloadRadiusOffset))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::DisplayRadius, mDisplayRadius, &Self::mDisplayRadiusOverride,
            3, defaults::DisplayRadius))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<Self>(
            visitor, this, keys::DisplayRadiusDistanceType, mDisplayRadiusDistanceType, &Self::mDisplayRadiusDistanceTypeOverride,
            4, defaults::DisplayRadiusDistanceType))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<Self>(
            visitor, this, keys::DeleteRadiusOffset, mDeleteRadiusOffset, &Self::mDeleteRadiusOffsetOverride,
            5, defaults::DeleteRadiusOffset))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<Self>(
            visitor, this, keys::CalcRadius, mCalcRadius, &Self::mCalcRadiusOverride,
            6, defaults::CalcRadius))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<Self>(
            visitor, this, keys::CalcRadiusDistanceType, mCalcRadiusDistanceType, &Self::mCalcRadiusDistanceTypeOverride,
            7, defaults::CalcRadiusDistanceType))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(8, (visitRegisteredField<Self>(
            visitor, this, keys::CreateRadiusOffset, mCreateRadiusOffset, &Self::mCreateRadiusOffsetOverride,
            8, defaults::CreateRadiusOffset))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::actor
