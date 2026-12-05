#include "game/param/drop/DropPreLoadParam.h"

namespace pp {
template <> struct ParamParent<game::drop::DropPreLoadParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropPreLoadParamKeys {
inline constexpr char ActorName[] = "ActorName";
inline constexpr char Num[] = "Num";
}  // namespace DropPreLoadParamKeys

namespace __attribute__((visibility("hidden"))) DropPreLoadParamDefaults {
extern const sead::SafeString ActorName;
extern const int Num;  // retail default: 0 (@ 0x83f1d3bc)
}  // namespace DropPreLoadParamDefaults

pp::VisitResult DropPreLoadParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DropPreLoadParam>(this, DropPreLoadParamKeys::ActorName, mActorName,
            &DropPreLoadParam::mActorNameOverride, 0, DropPreLoadParamDefaults::ActorName))
        return pp::VisitResult::Stop;
    if (visitor.field<DropPreLoadParam>(this, DropPreLoadParamKeys::Num, mNum,
            &DropPreLoadParam::mNumOverride, 1, DropPreLoadParamDefaults::Num))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
