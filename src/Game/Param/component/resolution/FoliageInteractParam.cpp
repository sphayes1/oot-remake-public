#include "game/param/component/FoliageInteractParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) FoliageInteractParamKeys {
inline constexpr char EnableLie[] = "EnableLie";
inline constexpr char LieSize[] = "LieSize";
inline constexpr char LieOfs[] = "LieOfs";
inline constexpr char IsFoot[] = "IsFoot";
inline constexpr char FootSize[] = "FootSize";
inline constexpr char BonePrefix[] = "BonePrefix";
inline constexpr char IsHorse[] = "IsHorse";
inline constexpr char DisableLeaf[] = "DisableLeaf";
inline constexpr char OnAttack[] = "OnAttack";
inline constexpr char Strong[] = "Strong";
inline constexpr char Special[] = "Special";
inline constexpr char Wrist[] = "Wrist";
}  // namespace FoliageInteractParamKeys

pp::VisitResult FoliageInteractParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FoliageInteractParamKeys::EnableLie, getEnableLie()))
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageInteractParamKeys::LieSize, getLieSize())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageInteractParamKeys::LieOfs, getLieOfs())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageInteractParamKeys::IsFoot, getIsFoot())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageInteractParamKeys::FootSize, getFootSize())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageInteractParamKeys::BonePrefix, getBonePrefix())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageInteractParamKeys::IsHorse, getIsHorse())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageInteractParamKeys::DisableLeaf, getDisableLeaf())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageInteractParamKeys::OnAttack, getOnAttack())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageInteractParamKeys::Strong, getStrong())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageInteractParamKeys::Special, getSpecial())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageInteractParamKeys::Wrist, getWrist())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
