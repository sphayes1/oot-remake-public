#include "game/param/foliage/ResShootLeafUndergrowth.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::foliage::ResShootLeafUndergrowth> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResShootLeafUndergrowthKeys {
inline constexpr char ShootLeaf[] = "ShootLeaf";
inline constexpr char ScaleMin[] = "ScaleMin";
inline constexpr char ScaleMax[] = "ScaleMax";
inline constexpr char NumBone[] = "NumBone";
inline constexpr char NumLeaf[] = "NumLeaf";
inline constexpr char NumFlower[] = "NumFlower";
}  // namespace ResShootLeafUndergrowthKeys

namespace __attribute__((visibility("hidden"))) ResShootLeafUndergrowthDefaults {
extern const sead::SafeString ShootLeaf;
extern const float ScaleMin;  // retail default: 0.5f (@ 0x83f0fee8)
extern const float ScaleMax;  // retail default: 1.0f (@ 0x83f0feec)
extern const int NumBone;  // retail default: 32 (@ 0x83f0fef0)
extern const int NumLeaf;  // retail default: 32 (@ 0x83f0fef4)
extern const int NumFlower;  // retail default: 0 (@ 0x83f0fef8)
}  // namespace ResShootLeafUndergrowthDefaults

pp::VisitResult ResShootLeafUndergrowth::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResShootLeafUndergrowthKeys::Key, m##Key, &ResShootLeafUndergrowth::m##Key##Override, \
                             Index, ResShootLeafUndergrowthDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResShootLeafUndergrowth, ShootLeaf, 0);
    VISIT_FIELD(ResShootLeafUndergrowth, ScaleMin, 1);
    VISIT_FIELD(ResShootLeafUndergrowth, ScaleMax, 2);
    VISIT_FIELD(ResShootLeafUndergrowth, NumBone, 3);
    VISIT_FIELD(ResShootLeafUndergrowth, NumLeaf, 4);
    VISIT_FIELD(ResShootLeafUndergrowth, NumFlower, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
