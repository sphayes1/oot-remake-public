#include "game/param/phive/WobbleControllerExtensionParam.h"

namespace phive { class ExtensionBaseParam; }

namespace pp {
template <> struct ParamParent<phive::WobbleControllerExtensionParam> { using Type = phive::ExtensionBaseParam; };
extern template class ParamClassInfo<phive::ExtensionBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::WobbleControllerExtensionParamRotAxisValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) WobbleControllerExtensionParamKeys {
inline constexpr char StartBoneIdx[] = "StartBoneIdx";
inline constexpr char EndBoneIdx[] = "EndBoneIdx";
inline constexpr char LayerEntity[] = "LayerEntity";
inline constexpr char SubLayerEntity[] = "SubLayerEntity";
inline constexpr char EnableLayerHitMask[] = "EnableLayerHitMask";
inline constexpr char EnableSubLayerHitMask[] = "EnableSubLayerHitMask";
inline constexpr char ShapeLength[] = "ShapeLength";
inline constexpr char ShapeRadius[] = "ShapeRadius";
inline constexpr char ShapeSubParticleDencity[] = "ShapeSubParticleDencity";
inline constexpr char BoneToCollisionSurfaceDistance[] = "BoneToCollisionSurfaceDistance";
inline constexpr char RotAxis[] = "RotAxis";
inline constexpr char AngularStifness[] = "AngularStifness";
inline constexpr char AngularDumping[] = "AngularDumping";
inline constexpr char LinearStifness[] = "LinearStifness";
inline constexpr char LinearDumping[] = "LinearDumping";
inline constexpr char NeighborConstraintFactor[] = "NeighborConstraintFactor";
inline constexpr char AdvanceSetting[] = "AdvanceSetting";
inline constexpr char MassMain[] = "MassMain";
inline constexpr char MassSub[] = "MassSub";
inline constexpr char MassRot[] = "MassRot";
inline constexpr char AngularLimit[] = "AngularLimit";
inline constexpr char LinearLimit[] = "LinearLimit";
}  // namespace WobbleControllerExtensionParamKeys

namespace __attribute__((visibility("hidden"))) WobbleControllerExtensionParamDefaults {
extern const int StartBoneIdx;  // retail default: 0 (@ 0x83f8c514)
extern const int EndBoneIdx;  // retail default: -1 (@ 0x83f8c518)
extern const sead::SafeString LayerEntity;
extern const sead::SafeString SubLayerEntity;
extern const sead::SafeString EnableLayerHitMask;
extern const sead::SafeString EnableSubLayerHitMask;
extern const float ShapeLength;  // retail default: 1.0f (@ 0x83f8c51c)
extern const float ShapeRadius;  // retail default: 0.0f (@ 0x83f8c520)
extern const float ShapeSubParticleDencity;  // retail default: 1.5f (@ 0x83f8c524)
extern const float BoneToCollisionSurfaceDistance;  // retail default: 0.0f (@ 0x83f8c528)
extern const WobbleControllerExtensionParamRotAxisValue RotAxis;
extern const float AngularStifness;  // retail default: 0.0f (@ 0x83f8c530)
extern const float AngularDumping;  // retail default: 0.0f (@ 0x83f8c534)
extern const float LinearStifness;  // retail default: 0.0f (@ 0x83f8c538)
extern const float LinearDumping;  // retail default: 0.0f (@ 0x83f8c53c)
extern const float NeighborConstraintFactor;  // retail default: 0.1f (@ 0x83f8c540)
extern const bool AdvanceSetting;  // retail default: false (@ 0x83f8c544)
extern const float MassMain;  // retail default: 10.0f (@ 0x83f8c548)
extern const float MassSub;  // retail default: 1.0f (@ 0x83f8c54c)
extern const float MassRot;  // retail default: 2.0f (@ 0x83f8c550)
extern const sead::Vector2f AngularLimit;
extern const sead::Vector2f LinearLimit;
}  // namespace WobbleControllerExtensionParamDefaults

pp::VisitResult WobbleControllerExtensionParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, WobbleControllerExtensionParamKeys::Key, m##Key, &WobbleControllerExtensionParam::m##Key##Override, \
                             Index, WobbleControllerExtensionParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(WobbleControllerExtensionParam, StartBoneIdx, 0);
    VISIT_FIELD(WobbleControllerExtensionParam, EndBoneIdx, 1);
    VISIT_FIELD(WobbleControllerExtensionParam, LayerEntity, 2);
    VISIT_FIELD(WobbleControllerExtensionParam, SubLayerEntity, 3);
    VISIT_FIELD(WobbleControllerExtensionParam, EnableLayerHitMask, 4);
    VISIT_FIELD(WobbleControllerExtensionParam, EnableSubLayerHitMask, 5);
    VISIT_FIELD(WobbleControllerExtensionParam, ShapeLength, 6);
    VISIT_FIELD(WobbleControllerExtensionParam, ShapeRadius, 7);
    VISIT_FIELD(WobbleControllerExtensionParam, ShapeSubParticleDencity, 8);
    VISIT_FIELD(WobbleControllerExtensionParam, BoneToCollisionSurfaceDistance, 9);
    VISIT_FIELD(WobbleControllerExtensionParam, RotAxis, 10);
    VISIT_FIELD(WobbleControllerExtensionParam, AngularStifness, 11);
    VISIT_FIELD(WobbleControllerExtensionParam, AngularDumping, 12);
    VISIT_FIELD(WobbleControllerExtensionParam, LinearStifness, 13);
    VISIT_FIELD(WobbleControllerExtensionParam, LinearDumping, 14);
    VISIT_FIELD(WobbleControllerExtensionParam, NeighborConstraintFactor, 15);
    VISIT_FIELD(WobbleControllerExtensionParam, AdvanceSetting, 16);
    VISIT_FIELD(WobbleControllerExtensionParam, MassMain, 17);
    VISIT_FIELD(WobbleControllerExtensionParam, MassSub, 18);
    VISIT_FIELD(WobbleControllerExtensionParam, MassRot, 19);
    VISIT_FIELD(WobbleControllerExtensionParam, AngularLimit, 20);
    VISIT_FIELD(WobbleControllerExtensionParam, LinearLimit, 21);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
