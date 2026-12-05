#include "game/param/actor/MoveSpeedCurveParam.h"
#include "pp/ppCurveField.h"

namespace pp {
template <> struct ParamParent<game::actor::MoveSpeedCurveParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::actor {

namespace MoveSpeedCurveParamKeys {
__attribute__((visibility("hidden"))) inline constexpr char MoveSpeedXZCurveParam[] = "MoveSpeedXZCurveParam";
__attribute__((visibility("hidden"))) inline constexpr char MoveSpeedYCurveParam[] = "MoveSpeedYCurveParam";
__attribute__((visibility("hidden"))) inline constexpr char TotalFrame[] = "TotalFrame";
}

namespace MoveSpeedCurveParamDefaults {
extern __attribute__((visibility("hidden"))) const float MoveSpeedXZCurveParamPoints[8];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getMoveSpeedXZCurveParam() {
    static const pp::Curve curve{11ul, 1.0f, 8, MoveSpeedXZCurveParamPoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const float MoveSpeedYCurveParamPoints[8];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getMoveSpeedYCurveParam() {
    static const pp::Curve curve{11ul, 1.0f, 8, MoveSpeedYCurveParamPoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const float TotalFrame;
}

pp::VisitResult MoveSpeedCurveParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = MoveSpeedCurveParamKeys;
    namespace defaults = MoveSpeedCurveParamDefaults;
    if (registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    const auto& xz = defaults::getMoveSpeedXZCurveParam();
    if (__builtin_expect_with_probability(pp::registerCurveTableField(visitor, this,
            keys::MoveSpeedXZCurveParam, mMoveSpeedXZCurveParam,
            &MoveSpeedCurveParam::mMoveSpeedXZCurveParamOverride, 0, xz), true, 0.001))
        return pp::VisitResult::Stop;

    const auto& y = defaults::getMoveSpeedYCurveParam();
    if (__builtin_expect_with_probability(pp::registerCurveTableField(visitor, this,
            keys::MoveSpeedYCurveParam, mMoveSpeedYCurveParam,
            &MoveSpeedCurveParam::mMoveSpeedYCurveParamOverride, 1, y), true, 0.425))
        return pp::VisitResult::Stop;

    return visitor.field<MoveSpeedCurveParam>(this, keys::TotalFrame, mTotalFrame,
            &MoveSpeedCurveParam::mTotalFrameOverride, 2, defaults::TotalFrame)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::actor
