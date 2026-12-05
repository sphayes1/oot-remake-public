#include "game/param/npc/Kakashi.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::Kakashi> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<float>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) KakashiKeys {
inline constexpr char NearDistanceResetBalloon[] = "NearDistanceResetBalloon";
inline constexpr char FarDistanceResetBalloon[] = "FarDistanceResetBalloon";
}

namespace KakashiDefaults {
extern __attribute__((visibility("hidden"))) const float NearDistanceResetBalloon;
extern __attribute__((visibility("hidden"))) const float FarDistanceResetBalloon;
}

pp::VisitResult Kakashi::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Kakashi>(this, KakashiKeys::NearDistanceResetBalloon, mNearDistanceResetBalloon, &Kakashi::mNearDistanceResetBalloonOverride, 1, KakashiDefaults::NearDistanceResetBalloon))
        return pp::VisitResult::Stop;
    return visitor.field<Kakashi>(this, KakashiKeys::FarDistanceResetBalloon, mFarDistanceResetBalloon, &Kakashi::mFarDistanceResetBalloonOverride, 2, KakashiDefaults::FarDistanceResetBalloon) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult Kakashi::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(KakashiKeys::NearDistanceResetBalloon, getNearDistanceResetBalloon()))
        return pp::VisitResult::Stop;
    if (visitor.field(KakashiKeys::FarDistanceResetBalloon, getFarDistanceResetBalloon()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
