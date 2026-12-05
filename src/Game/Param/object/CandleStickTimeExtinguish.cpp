#include "game/param/object/CandleStickTimeExtinguish.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::CandleStickTimeExtinguish> { using Type = engine::actor::GameParameterBase; };
extern template struct __attribute__((visibility("hidden"))) ParamTypeSlot<game::object::CandleStickTimeExtinguish>;
extern template class TypedParam<float>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) CandleStickTimeExtinguishKeys {
inline constexpr char UpASTotalFrame[] = "UpASTotalFrame";
inline constexpr char DownASTotalFrame[] = "DownASTotalFrame";
}

namespace __attribute__((visibility("hidden"))) CandleStickTimeExtinguishDefaults {
extern const float UpASTotalFrame;  // retail default: 10.0f (@ 0x83f24e1c)
extern const float DownASTotalFrame;  // retail default: 900.0f (@ 0x83f24e20)
}

pp::VisitResult CandleStickTimeExtinguish::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::visitRegisteredField<CandleStickTimeExtinguish, true>(
            visitor, this, CandleStickTimeExtinguishKeys::UpASTotalFrame, mUpASTotalFrame,
            &CandleStickTimeExtinguish::mUpASTotalFrameOverride, 0, CandleStickTimeExtinguishDefaults::UpASTotalFrame))
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<CandleStickTimeExtinguish>(
            visitor, this, CandleStickTimeExtinguishKeys::DownASTotalFrame, mDownASTotalFrame,
            &CandleStickTimeExtinguish::mDownASTotalFrameOverride, 1, CandleStickTimeExtinguishDefaults::DownASTotalFrame))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
