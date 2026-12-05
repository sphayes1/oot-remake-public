#include "game/param/enemy/PoeSpiritHyruleFieldCommon.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::PoeSpiritHyruleFieldCommon> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::PoeSpiritHyruleFieldCommon>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) PoeSpiritHyruleFieldCommonKeys {
inline constexpr char MoveSpeedXZ[] = "MoveSpeedXZ";
inline constexpr char MoveSpeedY[] = "MoveSpeedY";
inline constexpr char ConsiderTargetLinearVecFrame[] = "ConsiderTargetLinearVecFrame";
inline constexpr char ConsiderTargetLinearVecRate[] = "ConsiderTargetLinearVecRate";
inline constexpr char TimeOutFrame[] = "TimeOutFrame";
inline constexpr char ReachedToTargetDistXZ[] = "ReachedToTargetDistXZ";
inline constexpr char DecelerationStartDistXZ[] = "DecelerationStartDistXZ";
inline constexpr char DecelerationStartHeight[] = "DecelerationStartHeight";
}  // namespace PoeSpiritHyruleFieldCommonKeys

namespace __attribute__((visibility("hidden"))) PoeSpiritHyruleFieldCommonDefaults {
extern const float MoveSpeedXZ;  // retail default: 5.0f (@ 0x83f1e9c4)
extern const float MoveSpeedY;  // retail default: -2.0f (@ 0x83f1e9c8)
extern const float ConsiderTargetLinearVecFrame;  // retail default: 120.0f (@ 0x83f1e9cc)
extern const float ConsiderTargetLinearVecRate;  // retail default: 0.5f (@ 0x83f1e9d0)
extern const float TimeOutFrame;  // retail default: 300.0f (@ 0x83f1e9d4)
extern const float ReachedToTargetDistXZ;  // retail default: 2.0f (@ 0x83f1e9d8)
extern const float DecelerationStartDistXZ;  // retail default: 0.0f (@ 0x83f1e9dc)
extern const float DecelerationStartHeight;  // retail default: 2.0f (@ 0x83f1e9e0)
}  // namespace PoeSpiritHyruleFieldCommonDefaults

pp::VisitResult PoeSpiritHyruleFieldCommon::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, PoeSpiritHyruleFieldCommonKeys::Key, m##Key, &PoeSpiritHyruleFieldCommon::m##Key##Override, \
                             Index, PoeSpiritHyruleFieldCommonDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PoeSpiritHyruleFieldCommon, MoveSpeedXZ, 0);
    VISIT_FIELD(PoeSpiritHyruleFieldCommon, MoveSpeedY, 1);
    VISIT_FIELD(PoeSpiritHyruleFieldCommon, ConsiderTargetLinearVecFrame, 2);
    VISIT_FIELD(PoeSpiritHyruleFieldCommon, ConsiderTargetLinearVecRate, 3);
    VISIT_FIELD(PoeSpiritHyruleFieldCommon, TimeOutFrame, 4);
    VISIT_FIELD(PoeSpiritHyruleFieldCommon, ReachedToTargetDistXZ, 5);
    VISIT_FIELD(PoeSpiritHyruleFieldCommon, DecelerationStartDistXZ, 6);
    VISIT_FIELD(PoeSpiritHyruleFieldCommon, DecelerationStartHeight, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
