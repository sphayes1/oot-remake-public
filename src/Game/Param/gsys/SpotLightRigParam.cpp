#include "game/param/gsys/SpotLightRigParam.h"

namespace gsys { class LightRigBaseParam; }

namespace pp {
template <> struct ParamParent<gsys::SpotLightRigParam> { using Type = gsys::LightRigBaseParam; };
extern template class ParamClassInfo<gsys::LightRigBaseParam>;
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

namespace __attribute__((visibility("hidden"))) SpotLightRigParamDefaults {
extern const float SpecularSize;  // retail default: 0.0f (@ 0x83f4ac54)
extern const sead::Vector3f Direction;
extern const bool IsFollowDir;  // retail default: true (@ 0x83f4ac64)
extern const float Angle;  // retail default: 0.8f (@ 0x83f4ac68)
extern const float AnglePenumbra;  // retail default: 0.0f (@ 0x83f4ac6c)
extern const float AngleDamp;  // retail default: 1.0f (@ 0x83f4ac70)
extern const bool IsEnableShadow;  // retail default: false (@ 0x83f4ac74)
}  // namespace SpotLightRigParamDefaults

pp::VisitResult SpotLightRigParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, SpotLightRigParamKeys::Key, m##Key, &SpotLightRigParam::m##Key##Override, \
                             Index, SpotLightRigParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SpotLightRigParam, SpecularSize, 0);
    VISIT_FIELD(SpotLightRigParam, Direction, 1);
    VISIT_FIELD(SpotLightRigParam, IsFollowDir, 2);
    VISIT_FIELD(SpotLightRigParam, Angle, 3);
    VISIT_FIELD(SpotLightRigParam, AnglePenumbra, 4);
    VISIT_FIELD(SpotLightRigParam, AngleDamp, 5);
    VISIT_FIELD(SpotLightRigParam, IsEnableShadow, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace gsys
