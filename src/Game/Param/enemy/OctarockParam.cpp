#include "game/param/enemy/OctarockParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) OctarockParamKeys {
inline constexpr char ShootInitialSpeed[] = "ShootInitialSpeed";
inline constexpr char WaterSurfaceOffset[] = "WaterSurfaceOffset";
inline constexpr char NearLength[] = "NearLength";
inline constexpr char DekuShockTime[] = "DekuShockTime";
inline constexpr char UpGravityScale[] = "UpGravityScale";
inline constexpr char FallGravityScale[] = "FallGravityScale";
inline constexpr char WaterSightOffset[] = "WaterSightOffset";
inline constexpr char ReflectWaitTime[] = "ReflectWaitTime";
inline constexpr char StruggleLength[] = "StruggleLength";
inline constexpr char StruggleLengthHight[] = "StruggleLengthHight";
inline constexpr char HitGruondCheckOffset[] = "HitGruondCheckOffset";
inline constexpr char AttackIntervalRandom[] = "AttackIntervalRandom";
inline constexpr char InterruptDekuFallSpeed[] = "InterruptDekuFallSpeed";
inline constexpr char LeadingShotMaxAng[] = "LeadingShotMaxAng";
inline constexpr char WaterDepthCheckHight[] = "WaterDepthCheckHight";
inline constexpr char ModelAlphaTime[] = "ModelAlphaTime";
inline constexpr char ModelAlphaCurve[] = "ModelAlphaCurve";
}  // namespace OctarockParamKeys

pp::VisitResult OctarockParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(OctarockParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(ShootInitialSpeed);
    VISIT_VALUE(WaterSurfaceOffset);
    VISIT_VALUE(NearLength);
    VISIT_VALUE(DekuShockTime);
    VISIT_VALUE(UpGravityScale);
    VISIT_VALUE(FallGravityScale);
    VISIT_VALUE(WaterSightOffset);
    VISIT_VALUE(ReflectWaitTime);
    VISIT_VALUE(StruggleLength);
    VISIT_VALUE(StruggleLengthHight);
    VISIT_VALUE(HitGruondCheckOffset);
    VISIT_VALUE(AttackIntervalRandom);
    VISIT_VALUE(InterruptDekuFallSpeed);
    VISIT_VALUE(LeadingShotMaxAng);
    VISIT_VALUE(WaterDepthCheckHight);
    VISIT_VALUE(ModelAlphaTime);
    VISIT_VALUE(ModelAlphaCurve);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
