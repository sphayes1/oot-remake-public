#include "game/param/drop/DropReplaceActorData.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropReplaceActorDataKeys {
inline constexpr char ReplaceActor[] = "ReplaceActor";
inline constexpr char Probability[] = "Probability";
}  // namespace DropReplaceActorDataKeys

pp::VisitResult DropReplaceActorData::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DropReplaceActorDataKeys::ReplaceActor, getReplaceActor())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DropReplaceActorDataKeys::Probability, getProbability()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
