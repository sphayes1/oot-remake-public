#include "game/param/attention/CheckTypeAreaBox.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckTypeAreaBoxKeys {
inline constexpr char AttentionMin[] = "AttentionMin";
inline constexpr char AttentionMax[] = "AttentionMax";
inline constexpr char ForceEditModelArea[] = "ForceEditModelArea";
inline constexpr char ModelMin[] = "ModelMin";
inline constexpr char ModelMax[] = "ModelMax";
inline constexpr char ForceEditMargin[] = "ForceEditMargin";
inline constexpr char MarginMin[] = "MarginMin";
inline constexpr char MarginMax[] = "MarginMax";
inline constexpr char AutoMarginDefaultMin[] = "AutoMarginDefaultMin";
inline constexpr char AutoMarginDefaultMax[] = "AutoMarginDefaultMax";
inline constexpr char AutoMarginLockOnMin[] = "AutoMarginLockOnMin";
inline constexpr char AutoMarginLockOnMax[] = "AutoMarginLockOnMax";
inline constexpr char AutoMarginBootMin[] = "AutoMarginBootMin";
inline constexpr char AutoMarginBootMax[] = "AutoMarginBootMax";
inline constexpr char AutoMarginPickupMin[] = "AutoMarginPickupMin";
inline constexpr char AutoMarginPickupMax[] = "AutoMarginPickupMax";
}  // namespace CheckTypeAreaBoxKeys

pp::VisitResult CheckTypeAreaBox::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(CheckTypeAreaBoxKeys::AttentionMin, getAttentionMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::AttentionMax, getAttentionMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::ForceEditModelArea, getForceEditModelArea()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::ModelMin, getModelMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::ModelMax, getModelMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::ForceEditMargin, getForceEditMargin()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::MarginMin, getMarginMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::MarginMax, getMarginMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::AutoMarginDefaultMin, getAutoMarginDefaultMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::AutoMarginDefaultMax, getAutoMarginDefaultMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::AutoMarginLockOnMin, getAutoMarginLockOnMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::AutoMarginLockOnMax, getAutoMarginLockOnMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::AutoMarginBootMin, getAutoMarginBootMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::AutoMarginBootMax, getAutoMarginBootMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::AutoMarginPickupMin, getAutoMarginPickupMin())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaBoxKeys::AutoMarginPickupMax, getAutoMarginPickupMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
