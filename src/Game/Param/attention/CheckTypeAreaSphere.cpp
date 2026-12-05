#include "game/param/attention/CheckTypeAreaSphere.h"
#include "pp/ppParamVisitProfile.h"

namespace game::attention { class CheckTypeAreaBase; }

namespace pp {
template <> struct ParamParent<game::attention::CheckTypeAreaSphere> { using Type = game::attention::CheckTypeAreaBase; };
extern template class ParamClassInfo<game::attention::CheckTypeAreaBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckTypeAreaSphereKeys {
inline constexpr char AttentionRadius[] = "AttentionRadius";
inline constexpr char ForceEditModeArea[] = "ForceEditModeArea";
inline constexpr char ModelRadius[] = "ModelRadius";
inline constexpr char ForceEditMargin[] = "ForceEditMargin";
inline constexpr char MarginRadius[] = "MarginRadius";
inline constexpr char AutoMarginDefault[] = "AutoMarginDefault";
inline constexpr char AutoMarginLockOn[] = "AutoMarginLockOn";
inline constexpr char AutoMarginBoot[] = "AutoMarginBoot";
inline constexpr char AutoMarginPickup[] = "AutoMarginPickup";
}  // namespace CheckTypeAreaSphereKeys

namespace __attribute__((visibility("hidden"))) CheckTypeAreaSphereDefaults {
extern const float AttentionRadius;  // retail default: 0.0f (@ 0x83f11af8)
extern const bool ForceEditModeArea;  // retail default: false (@ 0x83f11afc)
extern const float ModelRadius;  // retail default: 0.0f (@ 0x83f11b00)
extern const bool ForceEditMargin;  // retail default: false (@ 0x83f11b04)
extern const float MarginRadius;  // retail default: 0.0f (@ 0x83f11b08)
extern const float AutoMarginDefault;  // retail default: 0.1f (@ 0x83f11b0c)
extern const float AutoMarginLockOn;  // retail default: 0.0f (@ 0x83f11b10)
extern const float AutoMarginBoot;  // retail default: 1.0f (@ 0x83f11b14)
extern const float AutoMarginPickup;  // retail default: 1.0f (@ 0x83f11b18)
}  // namespace CheckTypeAreaSphereDefaults

pp::VisitResult CheckTypeAreaSphere::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CheckTypeAreaSphereKeys::Key, m##Key, &CheckTypeAreaSphere::m##Key##Override, \
                             Index, CheckTypeAreaSphereDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CheckTypeAreaSphere, AttentionRadius, 0);
    VISIT_FIELD(CheckTypeAreaSphere, ForceEditModeArea, 1);
    VISIT_FIELD(CheckTypeAreaSphere, ModelRadius, 2);
    VISIT_FIELD(CheckTypeAreaSphere, ForceEditMargin, 3);
    VISIT_FIELD(CheckTypeAreaSphere, MarginRadius, 4);
    VISIT_FIELD(CheckTypeAreaSphere, AutoMarginDefault, 5);
    VISIT_FIELD(CheckTypeAreaSphere, AutoMarginLockOn, 6);
    VISIT_FIELD(CheckTypeAreaSphere, AutoMarginBoot, 7);
    VISIT_FIELD(CheckTypeAreaSphere, AutoMarginPickup, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
