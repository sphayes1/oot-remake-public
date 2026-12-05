#include "game/param/enemy/BigOctoSummonParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::enemy::BigOctoSummonParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) BigOctoSummonParamKeys {
inline constexpr char Life[] = "Life";
inline constexpr char SummonTime[] = "SummonTime";
inline constexpr char SpinSummonTime[] = "SpinSummonTime";
}  // namespace BigOctoSummonParamKeys

namespace __attribute__((visibility("hidden"))) BigOctoSummonParamDefaults {
extern const int Life;  // retail default: 0 (@ 0x83f2233c)
extern const float SummonTime;  // retail default: -1.0f (@ 0x83f22340)
extern const float SpinSummonTime;  // retail default: 10.0f (@ 0x83f22344)
}  // namespace BigOctoSummonParamDefaults

pp::VisitResult BigOctoSummonParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BigOctoSummonParamKeys::Key, m##Key, &BigOctoSummonParam::m##Key##Override, \
                             Index, BigOctoSummonParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BigOctoSummonParam, Life, 0);
    VISIT_FIELD(BigOctoSummonParam, SummonTime, 1);
    VISIT_FIELD(BigOctoSummonParam, SpinSummonTime, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
