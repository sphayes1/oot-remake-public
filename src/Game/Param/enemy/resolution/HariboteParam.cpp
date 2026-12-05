#include "game/param/enemy/HariboteParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) HariboteParamKeys {
inline constexpr char ASCommandName[] = "ASCommandName";
}  // namespace HariboteParamKeys

pp::VisitResult HariboteParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(HariboteParamKeys::ASCommandName, getASCommandName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
