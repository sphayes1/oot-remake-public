#include "game/param/pouchcontent/CureParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::pouchcontent::CureParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::pouchcontent::CureParamEffectTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::pouchcontent {

namespace __attribute__((visibility("hidden"))) CureParamKeys {
inline constexpr char HitPointRecover[] = "HitPointRecover";
inline constexpr char MPRecover[] = "MPRecover";
inline constexpr char IsUsable[] = "IsUsable";
inline constexpr char EffectType[] = "EffectType";
inline constexpr char EffectLevel[] = "EffectLevel";
inline constexpr char EffectiveTime[] = "EffectiveTime";
}  // namespace CureParamKeys

namespace __attribute__((visibility("hidden"))) CureParamDefaults {
extern const int HitPointRecover;  // retail default: 0 (@ 0x83f258f8)
extern const int MPRecover;  // retail default: 0 (@ 0x83f258fc)
extern const bool IsUsable;  // retail default: true (@ 0x83f25900)
extern const CureParamEffectTypeValue EffectType;
extern const int EffectLevel;  // retail default: 0 (@ 0x83f25908)
extern const int EffectiveTime;  // retail default: 0 (@ 0x83f2590c)
}  // namespace CureParamDefaults

pp::VisitResult CureParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, CureParamKeys::Key, m##Key, &CureParam::m##Key##Override, \
                             Index, CureParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CureParam, HitPointRecover, 0);
    VISIT_FIELD(CureParam, MPRecover, 1);
    VISIT_FIELD(CureParam, IsUsable, 2);
    VISIT_FIELD(CureParam, EffectType, 3);
    VISIT_FIELD(CureParam, EffectLevel, 4);
    VISIT_FIELD(CureParam, EffectiveTime, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pouchcontent
