#include "game/param/armor/MaskParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::armor::MaskParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::armor {

namespace __attribute__((visibility("hidden"))) MaskParamKeys {
inline constexpr char UV[] = "UV";
inline constexpr char Scale[] = "Scale";
inline constexpr char UVForAdult[] = "UVForAdult";
inline constexpr char ScaleForAdult[] = "ScaleForAdult";
inline constexpr char HandIKOffsetForChild[] = "HandIKOffsetForChild";
inline constexpr char HandIKOffsetForAdult[] = "HandIKOffsetForAdult";
}  // namespace MaskParamKeys

namespace __attribute__((visibility("hidden"))) MaskParamDefaults {
extern const sead::Vector2f UV;
extern const sead::Vector2f Scale;
extern const sead::Vector2f UVForAdult;
extern const sead::Vector2f ScaleForAdult;
extern const sead::Vector3f HandIKOffsetForChild;
extern const sead::Vector3f HandIKOffsetForAdult;
}  // namespace MaskParamDefaults

pp::VisitResult MaskParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, MaskParamKeys::Key, m##Key, &MaskParam::m##Key##Override, \
                             Index, MaskParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MaskParam, UV, 0);
    VISIT_FIELD(MaskParam, Scale, 1);
    VISIT_FIELD(MaskParam, UVForAdult, 2);
    VISIT_FIELD(MaskParam, ScaleForAdult, 3);
    VISIT_FIELD(MaskParam, HandIKOffsetForChild, 5);
    VISIT_FIELD(MaskParam, HandIKOffsetForAdult, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::armor
