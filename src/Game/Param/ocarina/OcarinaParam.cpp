#include "game/param/ocarina/OcarinaParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::ocarina::OcarinaParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<game::ocarina::OcarinaParamTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::ocarina {

namespace __attribute__((visibility("hidden"))) OcarinaParamKeys {
inline constexpr char Type[] = "Type";
inline constexpr char HolderActorName[] = "HolderActorName";
}

namespace OcarinaParamDefaults {
extern __attribute__((visibility("hidden"))) const game::ocarina::OcarinaParamTypeValue Type;
extern __attribute__((visibility("hidden"))) const sead::SafeString HolderActorName;
}

pp::VisitResult OcarinaParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<OcarinaParam>(this, OcarinaParamKeys::Type, mType, &OcarinaParam::mTypeOverride, 0, OcarinaParamDefaults::Type))
        return pp::VisitResult::Stop;
    return visitor.field<OcarinaParam>(this, OcarinaParamKeys::HolderActorName, mHolderActorName, &OcarinaParam::mHolderActorNameOverride, 1, OcarinaParamDefaults::HolderActorName) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult OcarinaParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(OcarinaParamKeys::Type, getType()))
        return pp::VisitResult::Stop;
    if (visitor.field(OcarinaParamKeys::HolderActorName, getHolderActorName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ocarina
