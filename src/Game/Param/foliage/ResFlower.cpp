#include "game/param/foliage/ResFlower.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::foliage::ResFlower> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::foliage::ResFlowerShapeTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResFlowerKeys {
inline constexpr char FlowerTexName[] = "FlowerTexName";
inline constexpr char ShapeType[] = "ShapeType";
inline constexpr char FlowerWidth[] = "FlowerWidth";
inline constexpr char FlowerHeight[] = "FlowerHeight";
inline constexpr char RootOfsY[] = "RootOfsY";
inline constexpr char RootOfsX[] = "RootOfsX";
inline constexpr char IsWheatField[] = "IsWheatField";
}  // namespace ResFlowerKeys

namespace __attribute__((visibility("hidden"))) ResFlowerDefaults {
extern const sead::SafeString FlowerTexName;
extern const ResFlowerShapeTypeValue ShapeType;
extern const float FlowerWidth;  // retail default: 0.5f (@ 0x83f0fccc)
extern const float FlowerHeight;  // retail default: 0.15f (@ 0x83f0fcd0)
extern const float RootOfsY;  // retail default: 0.0f (@ 0x83f0fcd4)
extern const float RootOfsX;  // retail default: 0.0f (@ 0x83f0fcd8)
extern const bool IsWheatField;  // retail default: false (@ 0x83f0fcdc)
}  // namespace ResFlowerDefaults

pp::VisitResult ResFlower::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResFlowerKeys::Key, m##Key, &ResFlower::m##Key##Override, \
                             Index, ResFlowerDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResFlower, FlowerTexName, 0);
    VISIT_FIELD(ResFlower, ShapeType, 1);
    VISIT_FIELD(ResFlower, FlowerWidth, 2);
    VISIT_FIELD(ResFlower, FlowerHeight, 3);
    VISIT_FIELD(ResFlower, RootOfsY, 4);
    VISIT_FIELD(ResFlower, RootOfsX, 5);
    VISIT_FIELD(ResFlower, IsWheatField, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
