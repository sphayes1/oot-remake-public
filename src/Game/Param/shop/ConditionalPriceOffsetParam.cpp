#include "game/param/shop/ConditionalPriceOffsetParam.h"

namespace pp {
template <> struct ParamParent<game::shop::ConditionalPriceOffsetParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::shop {

namespace __attribute__((visibility("hidden"))) ConditionalPriceOffsetParamKeys {
inline constexpr char GameDataFlag[] = "GameDataFlag";
inline constexpr char PriceOffset[] = "PriceOffset";
}  // namespace ConditionalPriceOffsetParamKeys

namespace __attribute__((visibility("hidden"))) ConditionalPriceOffsetParamDefaults {
extern const sead::SafeString GameDataFlag;
extern const int PriceOffset;  // retail default: 0 (@ 0x83f21990)
}  // namespace ConditionalPriceOffsetParamDefaults

pp::VisitResult ConditionalPriceOffsetParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ConditionalPriceOffsetParam>(this, ConditionalPriceOffsetParamKeys::GameDataFlag, mGameDataFlag,
            &ConditionalPriceOffsetParam::mGameDataFlagOverride, 0, ConditionalPriceOffsetParamDefaults::GameDataFlag))
        return pp::VisitResult::Stop;
    if (visitor.field<ConditionalPriceOffsetParam>(this, ConditionalPriceOffsetParamKeys::PriceOffset, mPriceOffset,
            &ConditionalPriceOffsetParam::mPriceOffsetOverride, 1, ConditionalPriceOffsetParamDefaults::PriceOffset))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::shop
