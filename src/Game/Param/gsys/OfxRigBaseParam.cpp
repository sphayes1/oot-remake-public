#include "game/param/gsys/OfxRigBaseParam.h"

namespace gsys { class ModelRigParam; }

namespace pp {
template <> struct ParamParent<gsys::OfxRigBaseParam> { using Type = gsys::ModelRigParam; };
extern template class ParamClassInfo<gsys::ModelRigParam>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) OfxRigBaseParamKeys {
inline constexpr char PresetIdx[] = "PresetIdx";
inline constexpr char Offset[] = "Offset";
inline constexpr char Direction[] = "Direction";
}  // namespace OfxRigBaseParamKeys

namespace __attribute__((visibility("hidden"))) OfxRigBaseParamDefaults {
extern const int PresetIdx;  // retail default: -1 (@ 0x83f4abb0)
extern const sead::Vector3f Offset;
extern const sead::Vector3f Direction;
}  // namespace OfxRigBaseParamDefaults

pp::VisitResult OfxRigBaseParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, OfxRigBaseParamKeys::Key, m##Key, &OfxRigBaseParam::m##Key##Override, \
                             Index, OfxRigBaseParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(OfxRigBaseParam, PresetIdx, 0);
    VISIT_FIELD(OfxRigBaseParam, Offset, 1);
    VISIT_FIELD(OfxRigBaseParam, Direction, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace gsys
