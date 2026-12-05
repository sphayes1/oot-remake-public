#include "game/param/ui/EnemyMuseumEnemyParamValueAccess.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) EnemyMuseumEnemyParamKeys {
inline constexpr char EnemyNameShort[] = "EnemyNameShort";
}  // namespace EnemyMuseumEnemyParamKeys

namespace [[gnu::visibility("hidden")]] EnemyMuseumEnemyParamValueAccess {
sead::SafeString& getEnemyNameShort(EnemyMuseumEnemyParam& owner);
}  // namespace EnemyMuseumEnemyParamValueAccess

pp::VisitResult visitValues(EnemyMuseumEnemyParam& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(EnemyMuseumEnemyParamKeys::EnemyNameShort, EnemyMuseumEnemyParamValueAccess::getEnemyNameShort(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
