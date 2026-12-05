#include "game/param/phive/CharacterUpdateFollowSurfaceParam.h"

namespace phive { class CharacterControllerComponentBaseParam; }

namespace pp {
template <> struct ParamParent<phive::CharacterUpdateFollowSurfaceParam> { using Type = phive::CharacterControllerComponentBaseParam; };
extern template class ParamClassInfo<phive::CharacterControllerComponentBaseParam>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterUpdateFollowSurfaceParamKeys {
inline constexpr char LinearKeepType[] = "LinearKeepType";
inline constexpr char LinearAttnType[] = "LinearAttnType";
inline constexpr char RotateFollowType[] = "RotateFollowType";
inline constexpr char UsingVelocityType[] = "UsingVelocityType";
inline constexpr char ShotThreshold[] = "ShotThreshold";
}  // namespace CharacterUpdateFollowSurfaceParamKeys

namespace __attribute__((visibility("hidden"))) CharacterUpdateFollowSurfaceParamDefaults {
extern const sead::SafeString LinearKeepType;
extern const sead::SafeString LinearAttnType;
extern const sead::SafeString RotateFollowType;
extern const sead::SafeString UsingVelocityType;
extern const float ShotThreshold;  // retail default: 5.0f (@ 0x83f8ae98)
}  // namespace CharacterUpdateFollowSurfaceParamDefaults

pp::VisitResult CharacterUpdateFollowSurfaceParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, CharacterUpdateFollowSurfaceParamKeys::Key, m##Key, &CharacterUpdateFollowSurfaceParam::m##Key##Override, \
                             Index, CharacterUpdateFollowSurfaceParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CharacterUpdateFollowSurfaceParam, LinearKeepType, 0);
    VISIT_FIELD(CharacterUpdateFollowSurfaceParam, LinearAttnType, 1);
    VISIT_FIELD(CharacterUpdateFollowSurfaceParam, RotateFollowType, 2);
    VISIT_FIELD(CharacterUpdateFollowSurfaceParam, UsingVelocityType, 3);
    VISIT_FIELD(CharacterUpdateFollowSurfaceParam, ShotThreshold, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
