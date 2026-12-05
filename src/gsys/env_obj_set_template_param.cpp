#include "gsys/EnvObjSetTemplateParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<gsys::EnvObjSetTemplateParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) EnvObjSetTemplateParamKeys {
inline constexpr char Enable[] = "Enable";
inline constexpr char Num[] = "Num";
inline constexpr char AmbientLightNum[] = "AmbientLightNum";
inline constexpr char DirectionalLightNum[] = "DirectionalLightNum";
inline constexpr char HemisphereLightNum[] = "HemisphereLightNum";
inline constexpr char FogNum[] = "FogNum";
inline constexpr char TemplateName[] = "TemplateName";
}  // namespace EnvObjSetTemplateParamKeys

namespace __attribute__((visibility("hidden"))) EnvObjSetTemplateParamDefaults {
extern const bool Enable;
extern const int Num;
extern const int AmbientLightNum;
extern const int DirectionalLightNum;
extern const int HemisphereLightNum;
extern const int FogNum;
extern const sead::SafeString TemplateName;
}  // namespace EnvObjSetTemplateParamDefaults

pp::VisitResult EnvObjSetTemplateParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = EnvObjSetTemplateParam;
    using pp::visitRegisteredField;
    namespace keys = EnvObjSetTemplateParamKeys;
    namespace defaults = EnvObjSetTemplateParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::Enable, mEnable, &Self::mEnableOverride,
            0, defaults::Enable)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Num, mNum, &Self::mNumOverride,
            1, defaults::Num)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::AmbientLightNum, mAmbientLightNum, &Self::mAmbientLightNumOverride,
            2, defaults::AmbientLightNum)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::DirectionalLightNum, mDirectionalLightNum, &Self::mDirectionalLightNumOverride,
            3, defaults::DirectionalLightNum)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::HemisphereLightNum, mHemisphereLightNum, &Self::mHemisphereLightNumOverride,
            4, defaults::HemisphereLightNum)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::FogNum, mFogNum, &Self::mFogNumOverride,
            5, defaults::FogNum)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::TemplateName, mTemplateName, &Self::mTemplateNameOverride,
            6, defaults::TemplateName)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
