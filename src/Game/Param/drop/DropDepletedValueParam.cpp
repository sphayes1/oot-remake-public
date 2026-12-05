#include "game/param/drop/DropDepletedValueParam.h"

namespace pp {
template <> struct ParamParent<game::drop::DropDepletedValueParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropDepletedValueParamKeys {
inline constexpr char NowNum[] = "NowNum";
inline constexpr char MaxNum[] = "MaxNum";
}  // namespace DropDepletedValueParamKeys

namespace __attribute__((visibility("hidden"))) DropDepletedValueParamDefaults {
extern const int NowNum;  // retail default: 5 (@ 0x83f1d3a4)
extern const int MaxNum;  // retail default: 10 (@ 0x83f1d3a8)
}  // namespace DropDepletedValueParamDefaults

pp::VisitResult DropDepletedValueParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DropDepletedValueParam>(this, DropDepletedValueParamKeys::NowNum, mNowNum,
            &DropDepletedValueParam::mNowNumOverride, 0, DropDepletedValueParamDefaults::NowNum))
        return pp::VisitResult::Stop;
    if (visitor.field<DropDepletedValueParam>(this, DropDepletedValueParamKeys::MaxNum, mMaxNum,
            &DropDepletedValueParam::mMaxNumOverride, 1, DropDepletedValueParamDefaults::MaxNum))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
