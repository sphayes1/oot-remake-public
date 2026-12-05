#include "game/param/enemy/GanonBulletShockSquirtDropParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) GanonBulletShockSquirtDropParamKeys {
inline constexpr char DropDistMinRate[] = "DropDistMinRate";
inline constexpr char DropDistMaxRate[] = "DropDistMaxRate";
}  // namespace GanonBulletShockSquirtDropParamKeys

pp::VisitResult GanonBulletShockSquirtDropParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(GanonBulletShockSquirtDropParamKeys::DropDistMinRate, getDropDistMinRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(GanonBulletShockSquirtDropParamKeys::DropDistMaxRate, getDropDistMaxRate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
