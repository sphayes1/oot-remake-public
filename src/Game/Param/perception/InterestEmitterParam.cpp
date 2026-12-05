#include "game/param/perception/InterestEmitterParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::perception::InterestEmitterParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<game::perception::InterestEmitterParamTypeValue>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) InterestEmitterParamKeys {
inline constexpr char Type[] = "Type";
inline constexpr char ConstantEmit[] = "ConstantEmit";
}

namespace InterestEmitterParamDefaults {
extern __attribute__((visibility("hidden"))) const game::perception::InterestEmitterParamTypeValue Type;
extern __attribute__((visibility("hidden"))) const bool ConstantEmit;
}

pp::VisitResult InterestEmitterParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<InterestEmitterParam>(this, InterestEmitterParamKeys::Type, mType, &InterestEmitterParam::mTypeOverride, 0, InterestEmitterParamDefaults::Type))
        return pp::VisitResult::Stop;
    return visitor.field<InterestEmitterParam>(this, InterestEmitterParamKeys::ConstantEmit, mConstantEmit, &InterestEmitterParam::mConstantEmitOverride, 1, InterestEmitterParamDefaults::ConstantEmit) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::perception
