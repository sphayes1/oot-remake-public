#include "game/param/chm/ElementParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
extern template class TypedParam<game::chm::ElementParamAffectTypeValue>;
extern template class TypedParam<game::chm::ElementParamElementTypeValue>;
extern template class TypedParam<game::chm::ElementParamFireLevelValue>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::chm {

namespace __attribute__((visibility("hidden"))) ElementParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Size[] = "Size";
inline constexpr char AffectType[] = "AffectType";
inline constexpr char ElementType[] = "ElementType";
inline constexpr char FireLevel[] = "FireLevel";
inline constexpr char IsOccludedCheck[] = "IsOccludedCheck";
inline constexpr char IsVstatsCheck[] = "IsVstatsCheck";
inline constexpr char IsNotIgnitionFire[] = "IsNotIgnitionFire";
inline constexpr char IsAttackAt[] = "IsAttackAt";
inline constexpr char DisableLightOcclusionCheck[] = "DisableLightOcclusionCheck";
inline constexpr char LightLength[] = "LightLength";
}  // namespace ElementParamKeys

pp::VisitResult ElementParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ElementParamKeys::Name, getName())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElementParamKeys::Size, getSize())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElementParamKeys::AffectType, getAffectType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ElementParamKeys::ElementType, getElementType())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElementParamKeys::FireLevel, getFireLevel())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElementParamKeys::IsOccludedCheck, getIsOccludedCheck())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElementParamKeys::IsVstatsCheck, getIsVstatsCheck())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElementParamKeys::IsNotIgnitionFire, getIsNotIgnitionFire())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElementParamKeys::IsAttackAt, getIsAttackAt())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElementParamKeys::DisableLightOcclusionCheck, getDisableLightOcclusionCheck())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElementParamKeys::LightLength, getLightLength())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::chm
