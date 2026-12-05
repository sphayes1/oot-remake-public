#include "game/param/activecameraalpha/OccludeGeometryParam.h"
#include "pp/ppRotation3fBinding.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::activecameraalpha::OccludeGeometryParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::activecameraalpha::OccludeGeometryParamGeometryTypeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::activecameraalpha {

namespace __attribute__((visibility("hidden"))) OccludeGeometryParamKeys {
inline constexpr char GeometryType[] = "GeometryType";
inline constexpr char LocalCenter[] = "LocalCenter";
inline constexpr char LocalRotation[] = "LocalRotation";
inline constexpr char Radius[] = "Radius";
inline constexpr char Height[] = "Height";
inline constexpr char Scale[] = "Scale";
}  // namespace OccludeGeometryParamKeys

namespace __attribute__((visibility("hidden"))) OccludeGeometryParamDefaults {
extern const OccludeGeometryParamGeometryTypeValue GeometryType;
extern const sead::Vector3f LocalCenter;
extern const sead::Vector3f LocalRotation;
extern const float Radius;  // retail default: 1.0f (@ 0x83f10094)
extern const float Height;  // retail default: 1.0f (@ 0x83f10098)
extern const sead::Vector3f Scale;
}  // namespace OccludeGeometryParamDefaults

pp::VisitResult OccludeGeometryParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace Keys = OccludeGeometryParamKeys;
    namespace Defaults = OccludeGeometryParamDefaults;
    using OwnerType = OccludeGeometryParam;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>( \
            visitor, this, Keys::Key, m##Key, &OwnerType::m##Key##Override, Index, Defaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(OccludeGeometryParam, GeometryType, 0);
    VISIT_FIELD(OccludeGeometryParam, LocalCenter, 1);
    {
        pp::Rotation3fBinding binding(mLocalRotation, mLocalRotationRadians);
        pp::Registration field;
        const auto* type = pp::registeredType<OwnerType, OwnerType, false>();
        field = {Keys::LocalRotation, type, &mLocalRotationOverride, 2, this, &binding,
                 &Defaults::LocalRotation};
        if (PP_PARAM_EXPECT_STOP(visitor.visit(field) == pp::VisitResult::Stop))
            return pp::VisitResult::Stop;
    }
    VISIT_FIELD(OccludeGeometryParam, Radius, 3);
    VISIT_FIELD(OccludeGeometryParam, Height, 4);
    VISIT_FIELD(OccludeGeometryParam, Scale, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult OccludeGeometryParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace Keys = OccludeGeometryParamKeys;

    if (visitor.field(Keys::GeometryType, getGeometryType())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(Keys::LocalCenter, getLocalCenter())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getLocalRotation();
        auto& radians = getLocalRotationRadians();
        pp::NamedValue field;
        pp::Rotation3fBinding binding(degrees, radians);
        field = {Keys::LocalRotation, &binding};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    if (visitor.field(Keys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(Keys::Height, getHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(Keys::Scale, getScale()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::activecameraalpha
