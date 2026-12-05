#include "game/param/object/PoeSpiritPartialSyncParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) PoeSpiritPartialSyncParamKeys {
inline constexpr char IsAllBody[] = "IsAllBody";
inline constexpr char FluffyPartialASName[] = "FluffyPartialASName";
}  // namespace PoeSpiritPartialSyncParamKeys

pp::VisitResult PoeSpiritPartialSyncParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PoeSpiritPartialSyncParamKeys::IsAllBody, getIsAllBody())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PoeSpiritPartialSyncParamKeys::FluffyPartialASName, getFluffyPartialASName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
