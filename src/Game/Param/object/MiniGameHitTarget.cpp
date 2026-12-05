#include "game/param/object/MiniGameHitTarget.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::MiniGameHitTarget> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::MiniGameHitTarget>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) MiniGameHitTargetKeys {
inline constexpr char HitDistance[] = "HitDistance";
inline constexpr char IsDebugHitRangeDraw[] = "IsDebugHitRangeDraw";
}  // namespace MiniGameHitTargetKeys

namespace __attribute__((visibility("hidden"))) MiniGameHitTargetDefaults {
extern const float HitDistance;  // retail default: 1.5f (@ 0x83f1fbc4)
extern const bool IsDebugHitRangeDraw;  // retail default: false (@ 0x83f1fbc8)
}  // namespace MiniGameHitTargetDefaults

pp::VisitResult MiniGameHitTarget::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<MiniGameHitTarget>(this, MiniGameHitTargetKeys::HitDistance, mHitDistance,
            &MiniGameHitTarget::mHitDistanceOverride, 0, MiniGameHitTargetDefaults::HitDistance))
        return pp::VisitResult::Stop;
    if (visitor.field<MiniGameHitTarget>(this, MiniGameHitTargetKeys::IsDebugHitRangeDraw, mIsDebugHitRangeDraw,
            &MiniGameHitTarget::mIsDebugHitRangeDrawOverride, 1, MiniGameHitTargetDefaults::IsDebugHitRangeDraw))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
