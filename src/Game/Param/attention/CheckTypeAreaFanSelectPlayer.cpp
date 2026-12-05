#include "game/param/attention/CheckTypeAreaFanSelectPlayer.h"
#include "pp/ppParamVisitProfile.h"

namespace game::attention { class CheckTypeAreaBase; }

namespace pp {
template <> struct ParamParent<game::attention::CheckTypeAreaFanSelectPlayer> { using Type = game::attention::CheckTypeAreaBase; };
extern template class ParamClassInfo<game::attention::CheckTypeAreaBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckTypeAreaFanSelectPlayerKeys {
inline constexpr char IsAngleCheckIgnoreWhileLockOn[] = "IsAngleCheckIgnoreWhileLockOn";
inline constexpr char AttentionFanAngleChild[] = "AttentionFanAngleChild";
inline constexpr char AttentionFanRadiusChild[] = "AttentionFanRadiusChild";
inline constexpr char AttentionFanTopChild[] = "AttentionFanTopChild";
inline constexpr char AttentionFanBottomChild[] = "AttentionFanBottomChild";
inline constexpr char AttentionFanAngleAdult[] = "AttentionFanAngleAdult";
inline constexpr char AttentionFanRadiusAdult[] = "AttentionFanRadiusAdult";
inline constexpr char AttentionFanTopAdult[] = "AttentionFanTopAdult";
inline constexpr char AttentionFanBottomAdult[] = "AttentionFanBottomAdult";
inline constexpr char InWaterRadiusRate[] = "InWaterRadiusRate";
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
}  // namespace CheckTypeAreaFanSelectPlayerKeys

namespace __attribute__((visibility("hidden"))) CheckTypeAreaFanSelectPlayerDefaults {
extern const bool IsAngleCheckIgnoreWhileLockOn;  // retail default: true (@ 0x83f11a80)
extern const float AttentionFanAngleChild;  // retail default: 0.0f (@ 0x83f11a84)
extern const float AttentionFanRadiusChild;  // retail default: 0.0f (@ 0x83f11a88)
extern const float AttentionFanTopChild;  // retail default: 0.0f (@ 0x83f11a8c)
extern const float AttentionFanBottomChild;  // retail default: 0.0f (@ 0x83f11a90)
extern const float AttentionFanAngleAdult;  // retail default: 0.0f (@ 0x83f11a94)
extern const float AttentionFanRadiusAdult;  // retail default: 0.0f (@ 0x83f11a98)
extern const float AttentionFanTopAdult;  // retail default: 0.0f (@ 0x83f11a9c)
extern const float AttentionFanBottomAdult;  // retail default: 0.0f (@ 0x83f11aa0)
extern const float InWaterRadiusRate;  // retail default: 2.0f (@ 0x83f11aa4)
extern const bool ForceEditModeArea;  // retail default: false (@ 0x83f11aa8)
extern const float ModelFanRadius;  // retail default: 0.0f (@ 0x83f11aac)
extern const float ModelFanTop;  // retail default: 0.0f (@ 0x83f11ab0)
extern const float ModelFanBottom;  // retail default: 0.0f (@ 0x83f11ab4)
extern const bool CalcModelHeightFromCenter;  // retail default: false (@ 0x83f11ab8)
extern const bool ForceEditMargin;  // retail default: false (@ 0x83f11ab9)
extern const float MarginFanRadius;  // retail default: 0.0f (@ 0x83f11abc)
extern const float MarginFanTop;  // retail default: 0.0f (@ 0x83f11ac0)
extern const float MarginFanBottom;  // retail default: 0.0f (@ 0x83f11ac4)
extern const sead::Vector3f AutoMarginDefault;
extern const sead::Vector3f AutoMarginLockOn;
extern const sead::Vector3f AutoMarginBoot;
extern const sead::Vector3f AutoMarginPickup;
}  // namespace CheckTypeAreaFanSelectPlayerDefaults

pp::VisitResult CheckTypeAreaFanSelectPlayer::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CheckTypeAreaFanSelectPlayerKeys::Key, m##Key, &CheckTypeAreaFanSelectPlayer::m##Key##Override, \
                             Index, CheckTypeAreaFanSelectPlayerDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, IsAngleCheckIgnoreWhileLockOn, 0);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, AttentionFanAngleChild, 1);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, AttentionFanRadiusChild, 2);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, AttentionFanTopChild, 3);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, AttentionFanBottomChild, 4);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, AttentionFanAngleAdult, 5);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, AttentionFanRadiusAdult, 6);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, AttentionFanTopAdult, 7);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, AttentionFanBottomAdult, 8);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, InWaterRadiusRate, 9);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, ForceEditModeArea, 10);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, ModelFanRadius, 11);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, ModelFanTop, 12);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, ModelFanBottom, 13);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, CalcModelHeightFromCenter, 14);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, ForceEditMargin, 15);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, MarginFanRadius, 16);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, MarginFanTop, 17);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, MarginFanBottom, 18);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, AutoMarginDefault, 19);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, AutoMarginLockOn, 20);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, AutoMarginBoot, 21);
    VISIT_FIELD(CheckTypeAreaFanSelectPlayer, AutoMarginPickup, 22);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
