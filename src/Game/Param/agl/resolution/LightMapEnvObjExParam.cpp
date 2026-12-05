#include "game/param/agl/LightMapEnvObjExParam.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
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

pp::VisitResult LightMapEnvObjExParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(LightMapEnvObjExParamKeys::CalcType, getCalcType())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LightMapEnvObjExParamKeys::LutName, getLutName()))
        return pp::VisitResult::Stop;
    if (visitor.field(LightMapEnvObjExParamKeys::LutNameMip1, getLutNameMip1()))
        return pp::VisitResult::Stop;
    if (visitor.field(LightMapEnvObjExParamKeys::Effect, getEffect()))
        return pp::VisitResult::Stop;
    if (visitor.field(LightMapEnvObjExParamKeys::Pow, getPow()))
        return pp::VisitResult::Stop;
    if (visitor.field(LightMapEnvObjExParamKeys::PowMipMax, getPowMipMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(LightMapEnvObjExParamKeys::EnableMip0, getEnableMip0()))
        return pp::VisitResult::Stop;
    if (visitor.field(LightMapEnvObjExParamKeys::EnableMip1, getEnableMip1()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
