#include "engine/component/ModelBindParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<engine::component::ModelBindParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ModelBindParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char BindType[] = "BindType";
inline constexpr char IsEntityBind[] = "IsEntityBind";
inline constexpr char IsClearOnReset[] = "IsClearOnReset";
inline constexpr char IsUpdateVelocityToBindOnPreCalc[] = "IsUpdateVelocityToBindOnPreCalc";
inline constexpr char IsConsiderParentScaleForBindMtx[] = "IsConsiderParentScaleForBindMtx";
inline constexpr char DefaultOffset[] = "DefaultOffset";
inline constexpr char DefaultRotation[] = "DefaultRotation";
inline constexpr char DefaultScaleOffset[] = "DefaultScaleOffset";
inline constexpr char DefaultTargetBoneName[] = "DefaultTargetBoneName";
}  // namespace ModelBindParamKeys

namespace __attribute__((visibility("hidden"))) ModelBindParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const sead::SafeString BindType;
extern const bool IsEntityBind;
extern const bool IsClearOnReset;
extern const bool IsUpdateVelocityToBindOnPreCalc;
extern const bool IsConsiderParentScaleForBindMtx;
extern const sead::Vector3f DefaultOffset;
extern const sead::Vector3f DefaultRotation;
extern const float DefaultScaleOffset;
extern const sead::SafeString DefaultTargetBoneName;
}  // namespace ModelBindParamDefaults

pp::VisitResult ModelBindParam::registerFields(pp::ParamVisitor& visitor) {
    using Self = ModelBindParam;
    using pp::visitRegisteredField;
    namespace keys = ModelBindParamKeys;
    namespace defaults = ModelBindParamDefaults;

    if (visitRegisteredField<ComponentParamBase>(
            visitor, this, keys::BlackboardTableRef, mBlackboardTableRef, &Self::mBlackboardTableRefOverride,
            0, defaults::BlackboardTableRef)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::BindType, mBindType, &Self::mBindTypeOverride,
            0, defaults::BindType)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsEntityBind, mIsEntityBind, &Self::mIsEntityBindOverride,
            1, defaults::IsEntityBind)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsClearOnReset, mIsClearOnReset, &Self::mIsClearOnResetOverride,
            2, defaults::IsClearOnReset)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsUpdateVelocityToBindOnPreCalc, mIsUpdateVelocityToBindOnPreCalc, &Self::mIsUpdateVelocityToBindOnPreCalcOverride,
            3, defaults::IsUpdateVelocityToBindOnPreCalc)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsConsiderParentScaleForBindMtx, mIsConsiderParentScaleForBindMtx, &Self::mIsConsiderParentScaleForBindMtxOverride,
            4, defaults::IsConsiderParentScaleForBindMtx)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::DefaultOffset, mDefaultOffset, &Self::mDefaultOffsetOverride,
            5, defaults::DefaultOffset)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::DefaultRotation, mDefaultRotation, &Self::mDefaultRotationOverride,
            6, defaults::DefaultRotation)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::DefaultScaleOffset, mDefaultScaleOffset, &Self::mDefaultScaleOffsetOverride,
            7, defaults::DefaultScaleOffset)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::DefaultTargetBoneName, mDefaultTargetBoneName, &Self::mDefaultTargetBoneNameOverride,
            8, defaults::DefaultTargetBoneName)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult ModelBindParam::visitValues(pp::ValueVisitor& visitor) {
    if (ComponentParamBase::visitValues(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    namespace keys = ModelBindParamKeys;

    if (visitor.field(keys::BindType, getBindType())) 
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsEntityBind, getIsEntityBind())) [[likely]] 
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsClearOnReset, getIsClearOnReset())) 
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsUpdateVelocityToBindOnPreCalc, getIsUpdateVelocityToBindOnPreCalc())) 
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsConsiderParentScaleForBindMtx, getIsConsiderParentScaleForBindMtx())) 
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DefaultOffset, getDefaultOffset())) 
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DefaultRotation, getDefaultRotation())) 
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DefaultScaleOffset, getDefaultScaleOffset())) 
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DefaultTargetBoneName, getDefaultTargetBoneName())) 
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
