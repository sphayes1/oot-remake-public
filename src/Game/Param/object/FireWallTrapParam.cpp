#include "game/param/object/FireWallTrapParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::FireWallTrapParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::FireWallTrapParam>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) FireWallTrapParamKeys {
inline constexpr char BurnSignDistance[] = "BurnSignDistance";
inline constexpr char BurnDistance[] = "BurnDistance";
inline constexpr char AddRBPlayerLength[] = "AddRBPlayerLength";
inline constexpr char RemoveRBAntiChatteringLength[] = "RemoveRBAntiChatteringLength";
}  // namespace FireWallTrapParamKeys

namespace __attribute__((visibility("hidden"))) FireWallTrapParamDefaults {
extern const float BurnSignDistance;  // retail default: 7.0f (@ 0x83f250c8)
extern const float BurnDistance;  // retail default: 3.0f (@ 0x83f250cc)
extern const float AddRBPlayerLength;  // retail default: 7.0f (@ 0x83f250d0)
extern const float RemoveRBAntiChatteringLength;  // retail default: 1.0f (@ 0x83f250d4)
}  // namespace FireWallTrapParamDefaults

pp::VisitResult FireWallTrapParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, FireWallTrapParamKeys::Key, m##Key, &FireWallTrapParam::m##Key##Override, \
                             Index, FireWallTrapParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FireWallTrapParam, BurnSignDistance, 0);
    VISIT_FIELD(FireWallTrapParam, BurnDistance, 1);
    VISIT_FIELD(FireWallTrapParam, AddRBPlayerLength, 2);
    VISIT_FIELD(FireWallTrapParam, RemoveRBAntiChatteringLength, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
