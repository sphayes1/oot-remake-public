#include "agl/LightMapEnvObjExParam.h"

namespace agl { class EnvObjSetElementParam; }

namespace pp {
template <> struct ParamParent<agl::LightMapEnvObjExParam> { using Type = agl::EnvObjSetElementParam; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<agl::EnvObjSetElementParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) LightMapEnvObjExParamKeys {
inline constexpr char CalcType[] = "CalcType";
inline constexpr char LutName[] = "LutName";
inline constexpr char LutNameMip1[] = "LutNameMip1";
inline constexpr char Effect[] = "Effect";
inline constexpr char Pow[] = "Pow";
inline constexpr char PowMipMax[] = "PowMipMax";
inline constexpr char EnableMip0[] = "EnableMip0";
inline constexpr char EnableMip1[] = "EnableMip1";
}  // namespace LightMapEnvObjExParamKeys

namespace __attribute__((visibility("hidden"))) LightMapEnvObjExParamDefaults {
extern const int CalcType;
extern const sead::SafeString LutName;
extern const sead::SafeString LutNameMip1;
extern const float Effect;
extern const float Pow;
extern const float PowMipMax;
extern const bool EnableMip0;
extern const bool EnableMip1;
}  // namespace LightMapEnvObjExParamDefaults

pp::VisitResult LightMapEnvObjExParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    using Self = LightMapEnvObjExParam;
    namespace keys = LightMapEnvObjExParamKeys;
    namespace defaults = LightMapEnvObjExParamDefaults;

    if (visitor.field<Self>(this, keys::CalcType, mCalcType, &Self::mCalcTypeOverride,
                            0, defaults::CalcType))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::LutName, mLutName, &Self::mLutNameOverride,
                            1, defaults::LutName))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::LutNameMip1, mLutNameMip1, &Self::mLutNameMip1Override,
                            2, defaults::LutNameMip1))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Effect, mEffect, &Self::mEffectOverride,
                            3, defaults::Effect))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Pow, mPow, &Self::mPowOverride,
                            4, defaults::Pow))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::PowMipMax, mPowMipMax, &Self::mPowMipMaxOverride,
                            5, defaults::PowMipMax))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::EnableMip0, mEnableMip0, &Self::mEnableMip0Override,
                            6, defaults::EnableMip0))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::EnableMip1, mEnableMip1, &Self::mEnableMip1Override,
                            7, defaults::EnableMip1))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
