#include "game/param/pouchcontent/CureParam.h"

namespace pp {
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

pp::VisitResult CureParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(CureParamKeys::HitPointRecover, getHitPointRecover())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CureParamKeys::MPRecover, getMPRecover()))
        return pp::VisitResult::Stop;
    if (visitor.field(CureParamKeys::IsUsable, getIsUsable()))
        return pp::VisitResult::Stop;
    if (visitor.field(CureParamKeys::EffectType, getEffectType()))
        return pp::VisitResult::Stop;
    if (visitor.field(CureParamKeys::EffectLevel, getEffectLevel()))
        return pp::VisitResult::Stop;
    if (visitor.field(CureParamKeys::EffectiveTime, getEffectiveTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pouchcontent
