#include "game/param/gfx/HeightMapParam.h"

namespace pp {
template <> struct ParamParent<game::gfx::HeightMapParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) HeightMapParamKeys {
inline constexpr char BoundingBoxMin[] = "BoundingBoxMin";
inline constexpr char BoundingBoxMax[] = "BoundingBoxMax";
inline constexpr char SizePerTexel[] = "SizePerTexel";
inline constexpr char FtxbName[] = "FtxbName";
}  // namespace HeightMapParamKeys

namespace __attribute__((visibility("hidden"))) HeightMapParamDefaults {
extern const sead::Vector3f BoundingBoxMin;
extern const sead::Vector3f BoundingBoxMax;
extern const float SizePerTexel;  // retail default: 1.0f (@ 0x83f285a8)
extern const sead::SafeString FtxbName;
}  // namespace HeightMapParamDefaults

pp::VisitResult HeightMapParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, HeightMapParamKeys::Key, m##Key, &HeightMapParam::m##Key##Override, \
                             Index, HeightMapParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HeightMapParam, BoundingBoxMin, 0);
    VISIT_FIELD(HeightMapParam, BoundingBoxMax, 1);
    VISIT_FIELD(HeightMapParam, SizePerTexel, 3);
    VISIT_FIELD(HeightMapParam, FtxbName, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
