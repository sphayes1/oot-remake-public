#include "game/param/drop/DropPreLoadParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropPreLoadParamKeys {
inline constexpr char ActorName[] = "ActorName";
inline constexpr char Num[] = "Num";
}  // namespace DropPreLoadParamKeys

pp::VisitResult DropPreLoadParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DropPreLoadParamKeys::ActorName, getActorName()))
        return pp::VisitResult::Stop;
    if (visitor.field(DropPreLoadParamKeys::Num, getNum()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
