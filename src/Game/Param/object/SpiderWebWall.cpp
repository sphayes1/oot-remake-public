#include "game/param/object/SpiderWebWall.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::SpiderWebWall> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<game::object::SpiderWebWall>::storage[sizeof(ParamTypeSlot<game::object::SpiderWebWall>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<game::object::SpiderWebWall>::guard;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SpiderWebWallKeys {
inline constexpr char ElasticSphereAffectRadius[] = "ElasticSphereAffectRadius";
inline constexpr char ElasticSphereSpeed[] = "ElasticSphereSpeed";
inline constexpr char DestructionOffsetFrame[] = "DestructionOffsetFrame";
}  // namespace SpiderWebWallKeys

namespace __attribute__((visibility("hidden"))) SpiderWebWallDefaults {
extern const float ElasticSphereAffectRadius;  // retail default: 1.0f (@ 0x83f253c8)
extern const float ElasticSphereSpeed;  // retail default: 5.0f (@ 0x83f253cc)
extern const float DestructionOffsetFrame;  // retail default: 33.0f (@ 0x83f253d0)
}  // namespace SpiderWebWallDefaults

pp::VisitResult SpiderWebWall::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, SpiderWebWallKeys::Key, m##Key, &SpiderWebWall::m##Key##Override, \
                             Index, SpiderWebWallDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SpiderWebWall, ElasticSphereAffectRadius, 0);
    VISIT_FIELD(SpiderWebWall, ElasticSphereSpeed, 1);
    VISIT_FIELD(SpiderWebWall, DestructionOffsetFrame, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
