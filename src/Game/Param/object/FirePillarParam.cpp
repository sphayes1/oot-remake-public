#include "game/param/object/FirePillarParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::FirePillarParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) FirePillarParamKeys {
inline constexpr char FireLength[] = "FireLength";
inline constexpr char FireRadius[] = "FireRadius";
inline constexpr char FireSpeed[] = "FireSpeed";
inline constexpr char FireOffset[] = "FireOffset";
inline constexpr char FireDir[] = "FireDir";
}  // namespace FirePillarParamKeys

namespace __attribute__((visibility("hidden"))) FirePillarParamDefaults {
extern const float FireLength;  // retail default: 10.0f (@ 0x83f250a4)
extern const float FireRadius;  // retail default: 0.35f (@ 0x83f250a8)
extern const float FireSpeed;  // retail default: 30.0f (@ 0x83f250ac)
extern const sead::Vector3f FireOffset;
extern const sead::Vector3f FireDir;
}  // namespace FirePillarParamDefaults

pp::VisitResult FirePillarParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, FirePillarParamKeys::Key, m##Key, &FirePillarParam::m##Key##Override, \
                             Index, FirePillarParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FirePillarParam, FireLength, 0);
    VISIT_FIELD(FirePillarParam, FireRadius, 1);
    VISIT_FIELD(FirePillarParam, FireSpeed, 2);
    VISIT_FIELD(FirePillarParam, FireOffset, 3);
    VISIT_FIELD(FirePillarParam, FireDir, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
