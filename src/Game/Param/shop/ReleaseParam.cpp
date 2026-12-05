#include "game/param/shop/ReleaseParam.h"

namespace pp {
template <> struct ParamParent<game::shop::ReleaseParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::shop {

namespace __attribute__((visibility("hidden"))) ReleaseParamKeys {
inline constexpr char IsCheckReleaseGameData[] = "IsCheckReleaseGameData";
inline constexpr char ReleaseGameData[] = "ReleaseGameData";
inline constexpr char IsCheckSoldOutGameData[] = "IsCheckSoldOutGameData";
inline constexpr char SoldOutGameData[] = "SoldOutGameData";
}  // namespace ReleaseParamKeys

namespace __attribute__((visibility("hidden"))) ReleaseParamDefaults {
extern const bool IsCheckReleaseGameData;  // retail default: false (@ 0x83f219c4)
extern const sead::SafeString ReleaseGameData;
extern const bool IsCheckSoldOutGameData;  // retail default: false (@ 0x83f219c5)
extern const sead::SafeString SoldOutGameData;
}  // namespace ReleaseParamDefaults

pp::VisitResult ReleaseParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ReleaseParamKeys::Key, m##Key, &ReleaseParam::m##Key##Override, \
                             Index, ReleaseParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ReleaseParam, IsCheckReleaseGameData, 0);
    VISIT_FIELD(ReleaseParam, ReleaseGameData, 1);
    VISIT_FIELD(ReleaseParam, IsCheckSoldOutGameData, 2);
    VISIT_FIELD(ReleaseParam, SoldOutGameData, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::shop
