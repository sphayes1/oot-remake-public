#include "game/param/attention/CheckOverrideParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::attention::CheckOverrideParamOverrideAttentionTypeValue>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckOverrideParamKeys {
inline constexpr char OverrideAttentionType[] = "OverrideAttentionType";
inline constexpr char OffsetAngle[] = "OffsetAngle";
inline constexpr char OffsetRadius[] = "OffsetRadius";
inline constexpr char OffsetHeight[] = "OffsetHeight";
}  // namespace CheckOverrideParamKeys

pp::VisitResult CheckOverrideParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckOverrideParamKeys::OverrideAttentionType, getOverrideAttentionType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CheckOverrideParamKeys::OffsetAngle, getOffsetAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckOverrideParamKeys::OffsetRadius, getOffsetRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckOverrideParamKeys::OffsetHeight, getOffsetHeight()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
