#include "game/param/phive/BonePositionLimitModifierParams.h"

namespace pp {
extern template class TypedParam<phive::BonePositionLimitModifierParamsBaseSpaceValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BonePositionLimitModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char LimitAxisBaseSpace[] = "LimitAxisBaseSpace";
inline constexpr char AcceptLerpRate[] = "AcceptLerpRate";
inline constexpr char UseInputTransAsBase[] = "UseInputTransAsBase";
inline constexpr char LocalPos[] = "LocalPos";
inline constexpr char ModelPos[] = "ModelPos";
inline constexpr char WorldPos[] = "WorldPos";
inline constexpr char EnableX[] = "EnableX";
inline constexpr char LimitXPlus[] = "LimitXPlus";
inline constexpr char LimitXMinus[] = "LimitXMinus";
inline constexpr char EnableY[] = "EnableY";
inline constexpr char LimitYPlus[] = "LimitYPlus";
inline constexpr char LimitYMinus[] = "LimitYMinus";
inline constexpr char EnableZ[] = "EnableZ";
inline constexpr char LimitZPlus[] = "LimitZPlus";
inline constexpr char LimitZMinus[] = "LimitZMinus";
}  // namespace BonePositionLimitModifierParamsKeys

pp::VisitResult BonePositionLimitModifierParams::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BonePositionLimitModifierParamsKeys::BaseSpace, getBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::UseLocalAxisAsBase, getUseLocalAxisAsBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::LimitAxisBaseSpace, getLimitAxisBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::AcceptLerpRate, getAcceptLerpRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::UseInputTransAsBase, getUseInputTransAsBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::LocalPos, getLocalPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::ModelPos, getModelPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::WorldPos, getWorldPos()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::EnableX, getEnableX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::LimitXPlus, getLimitXPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::LimitXMinus, getLimitXMinus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::EnableY, getEnableY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::LimitYPlus, getLimitYPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::LimitYMinus, getLimitYMinus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::EnableZ, getEnableZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::LimitZPlus, getLimitZPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionLimitModifierParamsKeys::LimitZMinus, getLimitZMinus()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
