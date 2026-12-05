#include "game/param/event/MayaLocationParam.h"

namespace pp {
template <> struct ParamParent<game::event::MayaLocationParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) MayaLocationParamKeys {
inline constexpr char BancParamName[] = "BancParamName";
inline constexpr char OutputLandmarkRange[] = "OutputLandmarkRange";
inline constexpr char OutputSize[] = "OutputSize";
inline constexpr char LoDOutputSize[] = "LoDOutputSize";
}  // namespace MayaLocationParamKeys

namespace __attribute__((visibility("hidden"))) MayaLocationParamDefaults {
extern const sead::SafeString BancParamName;
extern const float OutputLandmarkRange;  // retail default: 0.0f (@ 0x83f0f8b8)
extern const sead::Vector3f OutputSize;
extern const sead::Vector3f LoDOutputSize;
}  // namespace MayaLocationParamDefaults

pp::VisitResult MayaLocationParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, MayaLocationParamKeys::Key, m##Key, &MayaLocationParam::m##Key##Override, \
                             Index, MayaLocationParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(MayaLocationParam, BancParamName, 0);
    VISIT_FIELD(MayaLocationParam, OutputLandmarkRange, 1);
    VISIT_FIELD(MayaLocationParam, OutputSize, 2);
    VISIT_FIELD(MayaLocationParam, LoDOutputSize, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::event
