#include "game/param/npc/NpcGuidePoe.h"
#include "pp/ppCurveRegistration.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::NpcGuidePoe> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::npc {

namespace NpcGuidePoeKeys {
__attribute__((visibility("hidden"))) inline constexpr char AlphaCurveCameraToActor[] = "AlphaCurveCameraToActor";
__attribute__((visibility("hidden"))) inline constexpr char MaxSpeed[] = "MaxSpeed";
__attribute__((visibility("hidden"))) inline constexpr char DistanceMaxSpeed[] = "DistanceMaxSpeed";
__attribute__((visibility("hidden"))) inline constexpr char MinSpeed[] = "MinSpeed";
__attribute__((visibility("hidden"))) inline constexpr char DistanceMinSpeed[] = "DistanceMinSpeed";
__attribute__((visibility("hidden"))) inline constexpr char RailToGoalSpeed[] = "RailToGoalSpeed";
__attribute__((visibility("hidden"))) inline constexpr char DistanceGoalAction[] = "DistanceGoalAction";
}

namespace NpcGuidePoeDefaults {
extern __attribute__((visibility("hidden"))) const float AlphaCurveCameraToActorPoints[12];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getAlphaCurveCameraToActor() {
    static const pp::Curve curve{10ul, 20.0f, 12, AlphaCurveCameraToActorPoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const float MaxSpeed;
extern __attribute__((visibility("hidden"))) const float DistanceMaxSpeed;
extern __attribute__((visibility("hidden"))) const float MinSpeed;
extern __attribute__((visibility("hidden"))) const float DistanceMinSpeed;
extern __attribute__((visibility("hidden"))) const float RailToGoalSpeed;
extern __attribute__((visibility("hidden"))) const float DistanceGoalAction;
}

pp::VisitResult NpcGuidePoe::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    const auto& defaultAlphaCurveCameraToActor = NpcGuidePoeDefaults::getAlphaCurveCameraToActor();
    if (__builtin_expect_with_probability(pp::registerParameter<true>(visitor, this, NpcGuidePoeKeys::AlphaCurveCameraToActor, mAlphaCurveCameraToActor, &NpcGuidePoe::mAlphaCurveCameraToActorOverride, 0, defaultAlphaCurveCameraToActor), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, NpcGuidePoeKeys::MaxSpeed, mMaxSpeed, &NpcGuidePoe::mMaxSpeedOverride, 1, NpcGuidePoeDefaults::MaxSpeed), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, NpcGuidePoeKeys::DistanceMaxSpeed, mDistanceMaxSpeed, &NpcGuidePoe::mDistanceMaxSpeedOverride, 2, NpcGuidePoeDefaults::DistanceMaxSpeed), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, NpcGuidePoeKeys::MinSpeed, mMinSpeed, &NpcGuidePoe::mMinSpeedOverride, 3, NpcGuidePoeDefaults::MinSpeed), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, NpcGuidePoeKeys::DistanceMinSpeed, mDistanceMinSpeed, &NpcGuidePoe::mDistanceMinSpeedOverride, 4, NpcGuidePoeDefaults::DistanceMinSpeed), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerParameter(visitor, this, NpcGuidePoeKeys::RailToGoalSpeed, mRailToGoalSpeed, &NpcGuidePoe::mRailToGoalSpeedOverride, 6, NpcGuidePoeDefaults::RailToGoalSpeed), true, 0.425))
        return pp::VisitResult::Stop;
    return pp::registerParameter(visitor, this, NpcGuidePoeKeys::DistanceGoalAction, mDistanceGoalAction, &NpcGuidePoe::mDistanceGoalActionOverride, 7, NpcGuidePoeDefaults::DistanceGoalAction) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::npc
