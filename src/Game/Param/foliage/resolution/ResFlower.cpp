#include "game/param/foliage/ResFlower.h"

namespace pp {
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

pp::VisitResult ResFlower::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ResFlowerKeys::FlowerTexName, getFlowerTexName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResFlowerKeys::ShapeType, getShapeType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResFlowerKeys::FlowerWidth, getFlowerWidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResFlowerKeys::FlowerHeight, getFlowerHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResFlowerKeys::RootOfsY, getRootOfsY()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResFlowerKeys::RootOfsX, getRootOfsX()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResFlowerKeys::IsWheatField, getIsWheatField()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
