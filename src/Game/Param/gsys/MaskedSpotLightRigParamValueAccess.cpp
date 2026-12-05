#include "game/param/gsys/MaskedSpotLightRigParamValueAccess.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace gsys {

namespace [[gnu::visibility("hidden")]] MaskedSpotLightRigParamValueAccessKeys {
inline constexpr char Direction[] = "Direction";
inline constexpr char IsFollowDir[] = "IsFollowDir";
inline constexpr char Angle[] = "Angle";
inline constexpr char AngleDamp[] = "AngleDamp";
}  // namespace MaskedSpotLightRigParamValueAccessKeys

namespace [[gnu::visibility("hidden")]] MaskedSpotLightRigParamValueAccess {
pp::VisitResult visitBase(MaskedSpotLightRigParam& owner, pp::ValueVisitor& visitor);
sead::Vector3f& getDirection(MaskedSpotLightRigParam& owner);
bool& getIsFollowDir(MaskedSpotLightRigParam& owner);
float& getAngle(MaskedSpotLightRigParam& owner);
float& getAngleDamp(MaskedSpotLightRigParam& owner);
}  // namespace MaskedSpotLightRigParamValueAccess

pp::VisitResult visitValues(MaskedSpotLightRigParam& owner, pp::ValueVisitor& visitor) {
    namespace keys = MaskedSpotLightRigParamValueAccessKeys;
    namespace access = MaskedSpotLightRigParamValueAccess;

    if (access::visitBase(owner, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::Direction, access::getDirection(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsFollowDir, access::getIsFollowDir(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Angle, access::getAngle(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AngleDamp, access::getAngleDamp(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
