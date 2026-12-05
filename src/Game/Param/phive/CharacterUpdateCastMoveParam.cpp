#include "game/param/phive/CharacterUpdateCastMoveParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterUpdateCastMoveParamKeys {
inline constexpr char IsTreatBuoyancyAlwaysAsGround[] = "IsTreatBuoyancyAlwaysAsGround";
inline constexpr char EnableHover[] = "EnableHover";
inline constexpr char HoverHeight[] = "HoverHeight";
inline constexpr char HoverCastDistance[] = "HoverCastDistance";
inline constexpr char HoverCastDistanceInAir[] = "HoverCastDistanceInAir";
inline constexpr char HoverCastRadius[] = "HoverCastRadius";
inline constexpr char HoverHitOffset[] = "HoverHitOffset";
inline constexpr char HoverK[] = "HoverK";
inline constexpr char HoverD[] = "HoverD";
}  // namespace CharacterUpdateCastMoveParamKeys

pp::VisitResult CharacterUpdateCastMoveParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(CharacterUpdateCastMoveParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(IsTreatBuoyancyAlwaysAsGround);
    VISIT_VALUE(EnableHover);
    VISIT_VALUE(HoverHeight);
    VISIT_VALUE(HoverCastDistance);
    VISIT_VALUE(HoverCastDistanceInAir);
    VISIT_VALUE(HoverCastRadius);
    VISIT_VALUE(HoverHitOffset);
    VISIT_VALUE(HoverK);
    VISIT_VALUE(HoverD);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace phive
