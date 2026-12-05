#include "game/param/physics/InteractWithRagdollSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::physics::InteractWithRagdollSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::physics::InteractWithRagdollSettingShapeTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) InteractWithRagdollSettingKeys {
inline constexpr char ShapeType[] = "ShapeType";
inline constexpr char ShapeRadius[] = "ShapeRadius";
inline constexpr char ShapeCenterA[] = "ShapeCenterA";
inline constexpr char ShapeCenterB[] = "ShapeCenterB";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char SelfMass[] = "SelfMass";
inline constexpr char HitImpulseScale[] = "HitImpulseScale";
}  // namespace InteractWithRagdollSettingKeys

namespace __attribute__((visibility("hidden"))) InteractWithRagdollSettingDefaults {
extern const InteractWithRagdollSettingShapeTypeValue ShapeType;
extern const float ShapeRadius;  // retail default: 0.5f (@ 0x83f20e88)
extern const sead::Vector3f ShapeCenterA;
extern const sead::Vector3f ShapeCenterB;
extern const sead::SafeString BoneName;
extern const float SelfMass;  // retail default: 0.0f (@ 0x83f20ea4)
extern const float HitImpulseScale;  // retail default: 1.0f (@ 0x83f20ea8)
}  // namespace InteractWithRagdollSettingDefaults

pp::VisitResult InteractWithRagdollSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, InteractWithRagdollSettingKeys::Key, m##Key, &InteractWithRagdollSetting::m##Key##Override, \
                             Index, InteractWithRagdollSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(InteractWithRagdollSetting, ShapeType, 0);
    VISIT_FIELD(InteractWithRagdollSetting, ShapeRadius, 1);
    VISIT_FIELD(InteractWithRagdollSetting, ShapeCenterA, 2);
    VISIT_FIELD(InteractWithRagdollSetting, ShapeCenterB, 3);
    VISIT_FIELD(InteractWithRagdollSetting, BoneName, 4);
    VISIT_FIELD(InteractWithRagdollSetting, SelfMass, 5);
    VISIT_FIELD(InteractWithRagdollSetting, HitImpulseScale, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
