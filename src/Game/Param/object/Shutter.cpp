#include "game/param/object/Shutter.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::Shutter> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::object::ShutterOpenMoveAxisValue>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::Shutter>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) ShutterKeys {
inline constexpr char OpenMoveAxis[] = "OpenMoveAxis";
inline constexpr char Speed[] = "Speed";
inline constexpr char DownSpeed[] = "DownSpeed";
inline constexpr char MoveDis[] = "MoveDis";
inline constexpr char MoveForce[] = "MoveForce";
inline constexpr char IsStaticOnStartPos[] = "IsStaticOnStartPos";
}  // namespace ShutterKeys

namespace __attribute__((visibility("hidden"))) ShutterDefaults {
extern const ShutterOpenMoveAxisValue OpenMoveAxis;
extern const float Speed;  // retail default: 0.5f (@ 0x83f1fbfc)
extern const float DownSpeed;  // retail default: 0.5f (@ 0x83f1fc00)
extern const float MoveDis;  // retail default: 5.0f (@ 0x83f1fc04)
extern const float MoveForce;  // retail default: 100.0f (@ 0x83f1fc08)
extern const bool IsStaticOnStartPos;  // retail default: true (@ 0x83f1fc0c)
}  // namespace ShutterDefaults

pp::VisitResult Shutter::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ShutterKeys::Key, m##Key, &Shutter::m##Key##Override, \
                             Index, ShutterDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(Shutter, OpenMoveAxis, 0);
    VISIT_FIELD(Shutter, Speed, 1);
    VISIT_FIELD(Shutter, DownSpeed, 2);
    VISIT_FIELD(Shutter, MoveDis, 3);
    VISIT_FIELD(Shutter, MoveForce, 4);
    VISIT_FIELD(Shutter, IsStaticOnStartPos, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
