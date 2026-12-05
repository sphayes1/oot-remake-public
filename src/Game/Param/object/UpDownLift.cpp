#include "game/param/object/UpDownLift.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::UpDownLift> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::UpDownLift>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) UpDownLiftKeys {
inline constexpr char ForwardSpeed[] = "ForwardSpeed";
inline constexpr char BackSpeed[] = "BackSpeed";
inline constexpr char LimitMinSpeed[] = "LimitMinSpeed";
inline constexpr char DecelDistance[] = "DecelDistance";
inline constexpr char MoveForce[] = "MoveForce";
inline constexpr char ForwardWaitFrame[] = "ForwardWaitFrame";
inline constexpr char BackWaitFrame[] = "BackWaitFrame";
inline constexpr char MoveDirection[] = "MoveDirection";
inline constexpr char MoveDistance[] = "MoveDistance";
}  // namespace UpDownLiftKeys

namespace __attribute__((visibility("hidden"))) UpDownLiftDefaults {
extern const float ForwardSpeed;  // retail default: 1.0f (@ 0x83f25560)
extern const float BackSpeed;  // retail default: 1.0f (@ 0x83f25564)
extern const float LimitMinSpeed;  // retail default: 1.0f (@ 0x83f25568)
extern const float DecelDistance;  // retail default: 0.5f (@ 0x83f2556c)
extern const float MoveForce;  // retail default: 100.0f (@ 0x83f25570)
extern const float ForwardWaitFrame;  // retail default: 60.0f (@ 0x83f25574)
extern const float BackWaitFrame;  // retail default: 60.0f (@ 0x83f25578)
extern const sead::Vector3f MoveDirection;
extern const float MoveDistance;  // retail default: 10.0f (@ 0x83f25588)
}  // namespace UpDownLiftDefaults

pp::VisitResult UpDownLift::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, UpDownLiftKeys::Key, m##Key, &UpDownLift::m##Key##Override, \
                             Index, UpDownLiftDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(UpDownLift, ForwardSpeed, 0);
    VISIT_FIELD(UpDownLift, BackSpeed, 1);
    VISIT_FIELD(UpDownLift, LimitMinSpeed, 2);
    VISIT_FIELD(UpDownLift, DecelDistance, 3);
    VISIT_FIELD(UpDownLift, MoveForce, 4);
    VISIT_FIELD(UpDownLift, ForwardWaitFrame, 5);
    VISIT_FIELD(UpDownLift, BackWaitFrame, 6);
    VISIT_FIELD(UpDownLift, MoveDirection, 7);
    VISIT_FIELD(UpDownLift, MoveDistance, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
