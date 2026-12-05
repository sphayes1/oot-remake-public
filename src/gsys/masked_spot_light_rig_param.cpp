#include "gsys/MaskedSpotLightRigParam.h"

namespace gsys { class LightRigBaseParam; }

namespace pp {
template <> struct ParamParent<gsys::MaskedSpotLightRigParam> { using Type = gsys::LightRigBaseParam; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<gsys::LightRigBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) MaskedSpotLightRigParamKeys {
inline constexpr char Direction[] = "Direction";
inline constexpr char IsFollowDir[] = "IsFollowDir";
inline constexpr char Angle[] = "Angle";
inline constexpr char AngleDamp[] = "AngleDamp";
}  // namespace MaskedSpotLightRigParamKeys

namespace __attribute__((visibility("hidden"))) MaskedSpotLightRigParamDefaults {
extern const sead::Vector3f Direction;
extern const bool IsFollowDir;
extern const float Angle;
extern const float AngleDamp;
}  // namespace MaskedSpotLightRigParamDefaults

pp::VisitResult MaskedSpotLightRigParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    using Self = MaskedSpotLightRigParam;
    namespace keys = MaskedSpotLightRigParamKeys;
    namespace defaults = MaskedSpotLightRigParamDefaults;

    if (visitor.field<Self>(this, keys::Direction, mDirection, &Self::mDirectionOverride,
                            0, defaults::Direction))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsFollowDir, mIsFollowDir, &Self::mIsFollowDirOverride,
                            1, defaults::IsFollowDir))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Angle, mAngle, &Self::mAngleOverride,
                            2, defaults::Angle))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::AngleDamp, mAngleDamp, &Self::mAngleDampOverride,
                            3, defaults::AngleDamp))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
