#include "game/param/horse/ManeNamesPair.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::horse {

namespace __attribute__((visibility("hidden"))) ManeNamesPairKeys {
inline constexpr char ManeActorName[] = "ManeActorName";
inline constexpr char ReductionManeActorName[] = "ReductionManeActorName";
}  // namespace ManeNamesPairKeys

pp::VisitResult ManeNamesPair::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ManeNamesPairKeys::ManeActorName, getManeActorName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ManeNamesPairKeys::ReductionManeActorName, getReductionManeActorName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::horse
