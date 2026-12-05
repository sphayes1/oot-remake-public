#include "game/param/object/HorseJumpableObject.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::HorseJumpableObject> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::object::HorseJumpableObjectBaseDirTypeValue>;
extern template class TypedParam<game::object::HorseJumpableObjectRequiredJumpHeightValue>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) HorseJumpableObjectKeys {
inline constexpr char UseRequiredJumpHeight[] = "UseRequiredJumpHeight";
inline constexpr char RequiredJumpHeight[] = "RequiredJumpHeight";
inline constexpr char JumpIfDetectArea[] = "JumpIfDetectArea";
inline constexpr char BaseDirType[] = "BaseDirType";
inline constexpr char SkipDownCast[] = "SkipDownCast";
}  // namespace HorseJumpableObjectKeys

namespace __attribute__((visibility("hidden"))) HorseJumpableObjectDefaults {
extern const bool UseRequiredJumpHeight;  // retail default: false (@ 0x83f251f8)
extern const HorseJumpableObjectRequiredJumpHeightValue RequiredJumpHeight;
extern const bool JumpIfDetectArea;  // retail default: false (@ 0x83f25200)
extern const HorseJumpableObjectBaseDirTypeValue BaseDirType;
extern const bool SkipDownCast;  // retail default: false (@ 0x83f25208)
}  // namespace HorseJumpableObjectDefaults

pp::VisitResult HorseJumpableObject::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, HorseJumpableObjectKeys::Key, m##Key, &HorseJumpableObject::m##Key##Override, \
                             Index, HorseJumpableObjectDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HorseJumpableObject, UseRequiredJumpHeight, 0);
    VISIT_FIELD(HorseJumpableObject, RequiredJumpHeight, 1);
    VISIT_FIELD(HorseJumpableObject, JumpIfDetectArea, 2);
    VISIT_FIELD(HorseJumpableObject, BaseDirType, 3);
    VISIT_FIELD(HorseJumpableObject, SkipDownCast, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult HorseJumpableObject::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(HorseJumpableObjectKeys::UseRequiredJumpHeight, getUseRequiredJumpHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(HorseJumpableObjectKeys::RequiredJumpHeight, getRequiredJumpHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(HorseJumpableObjectKeys::JumpIfDetectArea, getJumpIfDetectArea()))
        return pp::VisitResult::Stop;
    if (visitor.field(HorseJumpableObjectKeys::BaseDirType, getBaseDirType()))
        return pp::VisitResult::Stop;
    if (visitor.field(HorseJumpableObjectKeys::SkipDownCast, getSkipDownCast()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
