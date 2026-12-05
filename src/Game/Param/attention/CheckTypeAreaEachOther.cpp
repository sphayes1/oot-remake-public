#include "game/param/attention/CheckTypeAreaEachOther.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckTypeAreaEachOther> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckTypeAreaEachOtherKeys {
inline constexpr char AttentionRadius[] = "AttentionRadius";
inline constexpr char AttentionTop[] = "AttentionTop";
inline constexpr char AttentionBottom[] = "AttentionBottom";
inline constexpr char ForceEditModeArea[] = "ForceEditModeArea";
inline constexpr char ModelRadius[] = "ModelRadius";
inline constexpr char ModelTop[] = "ModelTop";
inline constexpr char ModelBottom[] = "ModelBottom";
inline constexpr char ForceEditMargin[] = "ForceEditMargin";
inline constexpr char MarginRadius[] = "MarginRadius";
inline constexpr char MarginTop[] = "MarginTop";
inline constexpr char MarginBottom[] = "MarginBottom";
inline constexpr char ReceiverOffsetTop[] = "ReceiverOffsetTop";
inline constexpr char ReceiverOffsetBottom[] = "ReceiverOffsetBottom";
}  // namespace CheckTypeAreaEachOtherKeys

namespace __attribute__((visibility("hidden"))) CheckTypeAreaEachOtherDefaults {
extern const float AttentionRadius;  // retail default: 0.0f (@ 0x83f119e8)
extern const float AttentionTop;  // retail default: 0.0f (@ 0x83f119ec)
extern const float AttentionBottom;  // retail default: 0.0f (@ 0x83f119f0)
extern const bool ForceEditModeArea;  // retail default: false (@ 0x83f119f4)
extern const float ModelRadius;  // retail default: 0.0f (@ 0x83f119f8)
extern const float ModelTop;  // retail default: 0.0f (@ 0x83f119fc)
extern const float ModelBottom;  // retail default: 0.0f (@ 0x83f11a00)
extern const bool ForceEditMargin;  // retail default: false (@ 0x83f11a04)
extern const float MarginRadius;  // retail default: 0.0f (@ 0x83f11a08)
extern const float MarginTop;  // retail default: 0.0f (@ 0x83f11a0c)
extern const float MarginBottom;  // retail default: 0.0f (@ 0x83f11a10)
extern const float ReceiverOffsetTop;  // retail default: 0.0f (@ 0x83f11a14)
extern const float ReceiverOffsetBottom;  // retail default: 0.0f (@ 0x83f11a18)
}  // namespace CheckTypeAreaEachOtherDefaults

pp::VisitResult CheckTypeAreaEachOther::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CheckTypeAreaEachOtherKeys::Key, m##Key, &CheckTypeAreaEachOther::m##Key##Override, \
                             Index, CheckTypeAreaEachOtherDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CheckTypeAreaEachOther, AttentionRadius, 0);
    VISIT_FIELD(CheckTypeAreaEachOther, AttentionTop, 1);
    VISIT_FIELD(CheckTypeAreaEachOther, AttentionBottom, 2);
    VISIT_FIELD(CheckTypeAreaEachOther, ForceEditModeArea, 3);
    VISIT_FIELD(CheckTypeAreaEachOther, ModelRadius, 4);
    VISIT_FIELD(CheckTypeAreaEachOther, ModelTop, 5);
    VISIT_FIELD(CheckTypeAreaEachOther, ModelBottom, 6);
    VISIT_FIELD(CheckTypeAreaEachOther, ForceEditMargin, 7);
    VISIT_FIELD(CheckTypeAreaEachOther, MarginRadius, 8);
    VISIT_FIELD(CheckTypeAreaEachOther, MarginTop, 9);
    VISIT_FIELD(CheckTypeAreaEachOther, MarginBottom, 10);
    VISIT_FIELD(CheckTypeAreaEachOther, ReceiverOffsetTop, 11);
    VISIT_FIELD(CheckTypeAreaEachOther, ReceiverOffsetBottom, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
