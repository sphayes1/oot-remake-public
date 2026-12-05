#include "game/param/gsys/SpotLightRigParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) SpotLightRigParamKeys {
inline constexpr char SpecularSize[] = "SpecularSize";
inline constexpr char Direction[] = "Direction";
inline constexpr char IsFollowDir[] = "IsFollowDir";
inline constexpr char Angle[] = "Angle";
inline constexpr char AnglePenumbra[] = "AnglePenumbra";
inline constexpr char AngleDamp[] = "AngleDamp";
inline constexpr char IsEnableShadow[] = "IsEnableShadow";
}  // namespace SpotLightRigParamKeys

pp::VisitResult SpotLightRigParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SpotLightRigParamKeys::SpecularSize, getSpecularSize())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(SpotLightRigParamKeys::Direction, getDirection()))
        return pp::VisitResult::Stop;
    if (visitor.field(SpotLightRigParamKeys::IsFollowDir, getIsFollowDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(SpotLightRigParamKeys::Angle, getAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(SpotLightRigParamKeys::AnglePenumbra, getAnglePenumbra()))
        return pp::VisitResult::Stop;
    if (visitor.field(SpotLightRigParamKeys::AngleDamp, getAngleDamp()))
        return pp::VisitResult::Stop;
    if (visitor.field(SpotLightRigParamKeys::IsEnableShadow, getIsEnableShadow()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
