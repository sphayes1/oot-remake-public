#include "game/param/attention/CheckTypeAreaFan.h"
#include "pp/ppParamVisitProfile.h"

namespace game::attention { class CheckTypeAreaBase; }

namespace pp {
template <> struct ParamParent<game::attention::CheckTypeAreaFan> { using Type = game::attention::CheckTypeAreaBase; };
extern template class ParamClassInfo<game::attention::CheckTypeAreaBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckTypeAreaFanKeys {
inline constexpr char IsAngleCheckIgnoreWhileLockOn[] = "IsAngleCheckIgnoreWhileLockOn";
inline constexpr char AttentionFanAngle[] = "AttentionFanAngle";
inline constexpr char AttentionFanRadius[] = "AttentionFanRadius";
inline constexpr char AttentionFanTop[] = "AttentionFanTop";
inline constexpr char AttentionFanBottom[] = "AttentionFanBottom";
inline constexpr char ForceEditModeArea[] = "ForceEditModeArea";
inline constexpr char ModelFanRadius[] = "ModelFanRadius";
inline constexpr char ModelFanTop[] = "ModelFanTop";
inline constexpr char ModelFanBottom[] = "ModelFanBottom";
inline constexpr char CalcModelHeightFromCenter[] = "CalcModelHeightFromCenter";
inline constexpr char ForceEditMargin[] = "ForceEditMargin";
inline constexpr char MarginFanRadius[] = "MarginFanRadius";
inline constexpr char MarginFanTop[] = "MarginFanTop";
inline constexpr char MarginFanBottom[] = "MarginFanBottom";
inline constexpr char AutoMarginDefault[] = "AutoMarginDefault";
inline constexpr char AutoMarginLockOn[] = "AutoMarginLockOn";
inline constexpr char AutoMarginBoot[] = "AutoMarginBoot";
inline constexpr char AutoMarginPickup[] = "AutoMarginPickup";
}  // namespace CheckTypeAreaFanKeys

namespace __attribute__((visibility("hidden"))) CheckTypeAreaFanDefaults {
extern const bool IsAngleCheckIgnoreWhileLockOn;  // retail default: true (@ 0x83f11a1c)
extern const float AttentionFanAngle;  // retail default: 0.0f (@ 0x83f11a20)
extern const float AttentionFanRadius;  // retail default: 0.0f (@ 0x83f11a24)
extern const float AttentionFanTop;  // retail default: 0.0f (@ 0x83f11a28)
extern const float AttentionFanBottom;  // retail default: 0.0f (@ 0x83f11a2c)
extern const bool ForceEditModeArea;  // retail default: false (@ 0x83f11a30)
extern const float ModelFanRadius;  // retail default: 0.0f (@ 0x83f11a34)
extern const float ModelFanTop;  // retail default: 0.0f (@ 0x83f11a38)
extern const float ModelFanBottom;  // retail default: 0.0f (@ 0x83f11a3c)
extern const bool CalcModelHeightFromCenter;  // retail default: false (@ 0x83f11a40)
extern const bool ForceEditMargin;  // retail default: false (@ 0x83f11a41)
extern const float MarginFanRadius;  // retail default: 0.0f (@ 0x83f11a44)
extern const float MarginFanTop;  // retail default: 0.0f (@ 0x83f11a48)
extern const float MarginFanBottom;  // retail default: 0.0f (@ 0x83f11a4c)
extern const sead::Vector3f AutoMarginDefault;
extern const sead::Vector3f AutoMarginLockOn;
extern const sead::Vector3f AutoMarginBoot;
extern const sead::Vector3f AutoMarginPickup;
}  // namespace CheckTypeAreaFanDefaults

pp::VisitResult CheckTypeAreaFan::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CheckTypeAreaFanKeys::Key, m##Key, &CheckTypeAreaFan::m##Key##Override, \
                             Index, CheckTypeAreaFanDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CheckTypeAreaFan, IsAngleCheckIgnoreWhileLockOn, 0);
    VISIT_FIELD(CheckTypeAreaFan, AttentionFanAngle, 1);
    VISIT_FIELD(CheckTypeAreaFan, AttentionFanRadius, 2);
    VISIT_FIELD(CheckTypeAreaFan, AttentionFanTop, 3);
    VISIT_FIELD(CheckTypeAreaFan, AttentionFanBottom, 4);
    VISIT_FIELD(CheckTypeAreaFan, ForceEditModeArea, 5);
    VISIT_FIELD(CheckTypeAreaFan, ModelFanRadius, 6);
    VISIT_FIELD(CheckTypeAreaFan, ModelFanTop, 7);
    VISIT_FIELD(CheckTypeAreaFan, ModelFanBottom, 8);
    VISIT_FIELD(CheckTypeAreaFan, CalcModelHeightFromCenter, 9);
    VISIT_FIELD(CheckTypeAreaFan, ForceEditMargin, 10);
    VISIT_FIELD(CheckTypeAreaFan, MarginFanRadius, 11);
    VISIT_FIELD(CheckTypeAreaFan, MarginFanTop, 12);
    VISIT_FIELD(CheckTypeAreaFan, MarginFanBottom, 13);
    VISIT_FIELD(CheckTypeAreaFan, AutoMarginDefault, 14);
    VISIT_FIELD(CheckTypeAreaFan, AutoMarginLockOn, 15);
    VISIT_FIELD(CheckTypeAreaFan, AutoMarginBoot, 16);
    VISIT_FIELD(CheckTypeAreaFan, AutoMarginPickup, 17);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
