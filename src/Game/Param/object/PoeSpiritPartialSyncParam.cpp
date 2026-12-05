#include "game/param/object/PoeSpiritPartialSyncParam.h"

namespace pp {
template <> struct ParamParent<game::object::PoeSpiritPartialSyncParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) PoeSpiritPartialSyncParamKeys {
inline constexpr char IsAllBody[] = "IsAllBody";
inline constexpr char FluffyPartialASName[] = "FluffyPartialASName";
}  // namespace PoeSpiritPartialSyncParamKeys

namespace __attribute__((visibility("hidden"))) PoeSpiritPartialSyncParamDefaults {
extern const bool IsAllBody;  // retail default: false (@ 0x83f1fbf4)
extern const sead::SafeString FluffyPartialASName;
}  // namespace PoeSpiritPartialSyncParamDefaults

pp::VisitResult PoeSpiritPartialSyncParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<PoeSpiritPartialSyncParam>(this, PoeSpiritPartialSyncParamKeys::IsAllBody, mIsAllBody,
            &PoeSpiritPartialSyncParam::mIsAllBodyOverride, 0, PoeSpiritPartialSyncParamDefaults::IsAllBody))
        return pp::VisitResult::Stop;
    if (visitor.field<PoeSpiritPartialSyncParam>(this, PoeSpiritPartialSyncParamKeys::FluffyPartialASName, mFluffyPartialASName,
            &PoeSpiritPartialSyncParam::mFluffyPartialASNameOverride, 1, PoeSpiritPartialSyncParamDefaults::FluffyPartialASName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
