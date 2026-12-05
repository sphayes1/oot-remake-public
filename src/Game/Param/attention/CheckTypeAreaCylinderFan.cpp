#include "game/param/attention/CheckTypeAreaCylinderFan.h"
#include "pp/ppParamVisitProfile.h"

namespace game::attention { class CheckTypeAreaBase; }

namespace pp {
template <> struct ParamParent<game::attention::CheckTypeAreaCylinderFan> { using Type = game::attention::CheckTypeAreaBase; };
extern template class ParamClassInfo<game::attention::CheckTypeAreaBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckTypeAreaCylinderFanKeys {
inline constexpr char IsAngleCheckIgnoreWhileLockOn[] = "IsAngleCheckIgnoreWhileLockOn";
inline constexpr char AttentionFanAngle[] = "AttentionFanAngle";
inline constexpr char AttentionCylinderRadius[] = "AttentionCylinderRadius";
inline constexpr char AttentionFanRadius[] = "AttentionFanRadius";
inline constexpr char AttentionTop[] = "AttentionTop";
inline constexpr char AttentionBottom[] = "AttentionBottom";
inline constexpr char ForceEditModelArea[] = "ForceEditModelArea";
inline constexpr char ModelRadius[] = "ModelRadius";
inline constexpr char ModelTop[] = "ModelTop";
inline constexpr char ModelBottom[] = "ModelBottom";
inline constexpr char CalcModelHeightFromCenter[] = "CalcModelHeightFromCenter";
inline constexpr char ForceEditMargin[] = "ForceEditMargin";
inline constexpr char MarginCylinderRadius[] = "MarginCylinderRadius";
inline constexpr char MarginFanRadius[] = "MarginFanRadius";
inline constexpr char MarginTop[] = "MarginTop";
inline constexpr char MarginBottom[] = "MarginBottom";
inline constexpr char AutoMarginDefault[] = "AutoMarginDefault";
inline constexpr char AutoMarginLockOn[] = "AutoMarginLockOn";
inline constexpr char AutoMarginBoot[] = "AutoMarginBoot";
inline constexpr char AutoMarginPickup[] = "AutoMarginPickup";
}  // namespace CheckTypeAreaCylinderFanKeys

namespace __attribute__((visibility("hidden"))) CheckTypeAreaCylinderFanDefaults {
extern const bool IsAngleCheckIgnoreWhileLockOn;  // retail default: true (@ 0x83f1197c)
extern const float AttentionFanAngle;  // retail default: 0.0f (@ 0x83f11980)
extern const float AttentionCylinderRadius;  // retail default: 0.0f (@ 0x83f11984)
extern const float AttentionFanRadius;  // retail default: 0.0f (@ 0x83f11988)
extern const float AttentionTop;  // retail default: 0.0f (@ 0x83f1198c)
extern const float AttentionBottom;  // retail default: 0.0f (@ 0x83f11990)
extern const bool ForceEditModelArea;  // retail default: false (@ 0x83f11994)
extern const float ModelRadius;  // retail default: 0.0f (@ 0x83f11998)
extern const float ModelTop;  // retail default: 0.0f (@ 0x83f1199c)
extern const float ModelBottom;  // retail default: 0.0f (@ 0x83f119a0)
extern const bool CalcModelHeightFromCenter;  // retail default: false (@ 0x83f119a4)
extern const bool ForceEditMargin;  // retail default: false (@ 0x83f119a5)
extern const float MarginCylinderRadius;  // retail default: 0.0f (@ 0x83f119a8)
extern const float MarginFanRadius;  // retail default: 0.0f (@ 0x83f119ac)
extern const float MarginTop;  // retail default: 0.0f (@ 0x83f119b0)
extern const float MarginBottom;  // retail default: 0.0f (@ 0x83f119b4)
extern const sead::Vector3f AutoMarginDefault;
extern const sead::Vector3f AutoMarginLockOn;
extern const sead::Vector3f AutoMarginBoot;
extern const sead::Vector3f AutoMarginPickup;
}  // namespace CheckTypeAreaCylinderFanDefaults

pp::VisitResult CheckTypeAreaCylinderFan::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CheckTypeAreaCylinderFanKeys::Key, m##Key, &CheckTypeAreaCylinderFan::m##Key##Override, \
                             Index, CheckTypeAreaCylinderFanDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CheckTypeAreaCylinderFan, IsAngleCheckIgnoreWhileLockOn, 0);
    VISIT_FIELD(CheckTypeAreaCylinderFan, AttentionFanAngle, 1);
    VISIT_FIELD(CheckTypeAreaCylinderFan, AttentionCylinderRadius, 2);
    VISIT_FIELD(CheckTypeAreaCylinderFan, AttentionFanRadius, 3);
    VISIT_FIELD(CheckTypeAreaCylinderFan, AttentionTop, 4);
    VISIT_FIELD(CheckTypeAreaCylinderFan, AttentionBottom, 5);
    VISIT_FIELD(CheckTypeAreaCylinderFan, ForceEditModelArea, 6);
    VISIT_FIELD(CheckTypeAreaCylinderFan, ModelRadius, 7);
    VISIT_FIELD(CheckTypeAreaCylinderFan, ModelTop, 8);
    VISIT_FIELD(CheckTypeAreaCylinderFan, ModelBottom, 9);
    VISIT_FIELD(CheckTypeAreaCylinderFan, CalcModelHeightFromCenter, 10);
    VISIT_FIELD(CheckTypeAreaCylinderFan, ForceEditMargin, 11);
    VISIT_FIELD(CheckTypeAreaCylinderFan, MarginCylinderRadius, 12);
    VISIT_FIELD(CheckTypeAreaCylinderFan, MarginFanRadius, 13);
    VISIT_FIELD(CheckTypeAreaCylinderFan, MarginTop, 14);
    VISIT_FIELD(CheckTypeAreaCylinderFan, MarginBottom, 15);
    VISIT_FIELD(CheckTypeAreaCylinderFan, AutoMarginDefault, 16);
    VISIT_FIELD(CheckTypeAreaCylinderFan, AutoMarginLockOn, 17);
    VISIT_FIELD(CheckTypeAreaCylinderFan, AutoMarginBoot, 18);
    VISIT_FIELD(CheckTypeAreaCylinderFan, AutoMarginPickup, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
