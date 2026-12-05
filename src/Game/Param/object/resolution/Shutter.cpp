#include "game/param/object/Shutter.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::object::ShutterOpenMoveAxisValue>;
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

pp::VisitResult Shutter::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ShutterKeys::OpenMoveAxis, getOpenMoveAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShutterKeys::Speed, getSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShutterKeys::DownSpeed, getDownSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShutterKeys::MoveDis, getMoveDis()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShutterKeys::MoveForce, getMoveForce()))
        return pp::VisitResult::Stop;
    return visitor.field(ShutterKeys::IsStaticOnStartPos, getIsStaticOnStartPos()) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::object
