#include "game/param/attention/CheckTypeAreaBox.h"
#include "pp/ppParamVisitProfile.h"

namespace game::attention { class CheckTypeAreaBase; }

namespace pp {
template <> struct ParamParent<game::attention::CheckTypeAreaBox> { using Type = game::attention::CheckTypeAreaBase; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<game::attention::CheckTypeAreaBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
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

namespace __attribute__((visibility("hidden"))) CheckTypeAreaBoxDefaults {
extern const sead::Vector3f AttentionMin;
extern const sead::Vector3f AttentionMax;
extern const bool ForceEditModelArea;  // retail default: false (@ 0x83f118e4)
extern const sead::Vector3f ModelMin;
extern const sead::Vector3f ModelMax;
extern const bool ForceEditMargin;  // retail default: false (@ 0x83f11900)
extern const sead::Vector3f MarginMin;
extern const sead::Vector3f MarginMax;
extern const sead::Vector3f AutoMarginDefaultMin;
extern const sead::Vector3f AutoMarginDefaultMax;
extern const sead::Vector3f AutoMarginLockOnMin;
extern const sead::Vector3f AutoMarginLockOnMax;
extern const sead::Vector3f AutoMarginBootMin;
extern const sead::Vector3f AutoMarginBootMax;
extern const sead::Vector3f AutoMarginPickupMin;
extern const sead::Vector3f AutoMarginPickupMax;
}  // namespace CheckTypeAreaBoxDefaults

pp::VisitResult CheckTypeAreaBox::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CheckTypeAreaBoxKeys::Key, m##Key, &CheckTypeAreaBox::m##Key##Override, \
                             Index, CheckTypeAreaBoxDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CheckTypeAreaBox, AttentionMin, 0);
    VISIT_FIELD(CheckTypeAreaBox, AttentionMax, 1);
    VISIT_FIELD(CheckTypeAreaBox, ForceEditModelArea, 2);
    VISIT_FIELD(CheckTypeAreaBox, ModelMin, 3);
    VISIT_FIELD(CheckTypeAreaBox, ModelMax, 4);
    VISIT_FIELD(CheckTypeAreaBox, ForceEditMargin, 5);
    VISIT_FIELD(CheckTypeAreaBox, MarginMin, 6);
    VISIT_FIELD(CheckTypeAreaBox, MarginMax, 7);
    VISIT_FIELD(CheckTypeAreaBox, AutoMarginDefaultMin, 8);
    VISIT_FIELD(CheckTypeAreaBox, AutoMarginDefaultMax, 9);
    VISIT_FIELD(CheckTypeAreaBox, AutoMarginLockOnMin, 10);
    VISIT_FIELD(CheckTypeAreaBox, AutoMarginLockOnMax, 11);
    VISIT_FIELD(CheckTypeAreaBox, AutoMarginBootMin, 12);
    VISIT_FIELD(CheckTypeAreaBox, AutoMarginBootMax, 13);
    VISIT_FIELD(CheckTypeAreaBox, AutoMarginPickupMin, 14);
    VISIT_FIELD(CheckTypeAreaBox, AutoMarginPickupMax, 15);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
