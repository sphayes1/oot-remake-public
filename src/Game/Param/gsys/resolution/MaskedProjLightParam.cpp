#include "game/param/gsys/MaskedProjLightParam.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<int>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) MaskedProjLightParamKeys {
inline constexpr char Position[] = "Position";
inline constexpr char Direction[] = "Direction";
inline constexpr char Up[] = "Up";
inline constexpr char ProjectionMode[] = "ProjectionMode";
inline constexpr char Near[] = "Near";
inline constexpr char Far[] = "Far";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char Aspect[] = "Aspect";
inline constexpr char Top[] = "Top";
inline constexpr char Bottom[] = "Bottom";
inline constexpr char Left[] = "Left";
inline constexpr char Right[] = "Right";
inline constexpr char DiffuseColor[] = "DiffuseColor";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char DistDamp[] = "DistDamp";
inline constexpr char IsEnableTexture[] = "IsEnableTexture";
}  // namespace MaskedProjLightParamKeys

pp::VisitResult MaskedProjLightParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(MaskedProjLightParamKeys::Position, getPosition()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::Direction, getDirection()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::Up, getUp()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::ProjectionMode, getProjectionMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::Near, getNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::Far, getFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::Fovy, getFovy()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::Aspect, getAspect()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::Top, getTop()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::Bottom, getBottom()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::Left, getLeft()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::Right, getRight()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::DiffuseColor, getDiffuseColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::Intensity, getIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::DistDamp, getDistDamp()))
        return pp::VisitResult::Stop;
    if (visitor.field(MaskedProjLightParamKeys::IsEnableTexture, getIsEnableTexture()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
