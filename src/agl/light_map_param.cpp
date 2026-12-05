#include "pp/ppParamVisitProfile.h"
#include "agl/LightMapParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::LightMapParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) LightMapParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char LightingHint[] = "LightingHint";
inline constexpr char HdrEnable[] = "HdrEnable";
inline constexpr char RimLightRef[] = "RimLightRef";
inline constexpr char RimEnable[] = "RimEnable";
inline constexpr char RimEffect[] = "RimEffect";
inline constexpr char RimWidth[] = "RimWidth";
inline constexpr char RimAngle[] = "RimAngle";
inline constexpr char RimPow[] = "RimPow";
inline constexpr char ParentMap[] = "ParentMap";
inline constexpr char CopyMap[] = "CopyMap";
inline constexpr char MappingType[] = "MappingType";
inline constexpr char Priority[] = "Priority";
}  // namespace LightMapParamKeys

namespace __attribute__((visibility("hidden"))) LightMapParamDefaults {
extern const sead::SafeString Name;
extern const int LightingHint;
extern const bool HdrEnable;
extern const sead::SafeString RimLightRef;
extern const bool RimEnable;
extern const float RimEffect;
extern const float RimWidth;
extern const float RimAngle;
extern const float RimPow;
extern const sead::SafeString ParentMap;
extern const sead::SafeString CopyMap;
extern const int MappingType;
extern const int Priority;
}  // namespace LightMapParamDefaults

pp::VisitResult LightMapParam::registerFields(pp::ParamVisitor& visitor) {
    using Self = LightMapParam;
    using pp::visitRegisteredField;
    namespace keys = LightMapParamKeys;
    namespace defaults = LightMapParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::Name, mName, &Self::mNameOverride,
            0, defaults::Name))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::LightingHint, mLightingHint, &Self::mLightingHintOverride,
            1, defaults::LightingHint))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::HdrEnable, mHdrEnable, &Self::mHdrEnableOverride,
            2, defaults::HdrEnable))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::RimLightRef, mRimLightRef, &Self::mRimLightRefOverride,
            3, defaults::RimLightRef))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<Self>(
            visitor, this, keys::RimEnable, mRimEnable, &Self::mRimEnableOverride,
            4, defaults::RimEnable))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<Self>(
            visitor, this, keys::RimEffect, mRimEffect, &Self::mRimEffectOverride,
            5, defaults::RimEffect))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<Self>(
            visitor, this, keys::RimWidth, mRimWidth, &Self::mRimWidthOverride,
            6, defaults::RimWidth))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<Self>(
            visitor, this, keys::RimAngle, mRimAngle, &Self::mRimAngleOverride,
            7, defaults::RimAngle))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(8, (visitRegisteredField<Self>(
            visitor, this, keys::RimPow, mRimPow, &Self::mRimPowOverride,
            8, defaults::RimPow))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(9, (visitRegisteredField<Self>(
            visitor, this, keys::ParentMap, mParentMap, &Self::mParentMapOverride,
            9, defaults::ParentMap))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(10, (visitRegisteredField<Self>(
            visitor, this, keys::CopyMap, mCopyMap, &Self::mCopyMapOverride,
            10, defaults::CopyMap))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(11, (visitRegisteredField<Self>(
            visitor, this, keys::MappingType, mMappingType, &Self::mMappingTypeOverride,
            11, defaults::MappingType))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(12, (visitRegisteredField<Self>(
            visitor, this, keys::Priority, mPriority, &Self::mPriorityOverride,
            12, defaults::Priority))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult LightMapParam::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = LightMapParamKeys;

    if (visitor.field(keys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LightingHint, getLightingHint()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HdrEnable, getHdrEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RimLightRef, getRimLightRef()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RimEnable, getRimEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RimEffect, getRimEffect()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RimWidth, getRimWidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RimAngle, getRimAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RimPow, getRimPow()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ParentMap, getParentMap()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CopyMap, getCopyMap()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MappingType, getMappingType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Priority, getPriority()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
