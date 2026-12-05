#include "game/param/enemy/PhantomGanonPerformer.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::PhantomGanonPerformer> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::PhantomGanonPerformer>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) PhantomGanonPerformerKeys {
inline constexpr char SnapShotCameraPosOffset[] = "SnapShotCameraPosOffset";
inline constexpr char SnapShotCameraAtPosOffset[] = "SnapShotCameraAtPosOffset";
inline constexpr char StartDisappearStartPosRate[] = "StartDisappearStartPosRate";
}  // namespace PhantomGanonPerformerKeys

namespace __attribute__((visibility("hidden"))) PhantomGanonPerformerDefaults {
extern const sead::Vector3f SnapShotCameraPosOffset;
extern const sead::Vector3f SnapShotCameraAtPosOffset;
extern const float StartDisappearStartPosRate;  // retail default: 0.0f (@ 0x83f1e6a8)
}  // namespace PhantomGanonPerformerDefaults

pp::VisitResult PhantomGanonPerformer::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, PhantomGanonPerformerKeys::Key, m##Key, &PhantomGanonPerformer::m##Key##Override, \
                             Index, PhantomGanonPerformerDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PhantomGanonPerformer, SnapShotCameraPosOffset, 0);
    VISIT_FIELD(PhantomGanonPerformer, SnapShotCameraAtPosOffset, 1);
    VISIT_FIELD(PhantomGanonPerformer, StartDisappearStartPosRate, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
