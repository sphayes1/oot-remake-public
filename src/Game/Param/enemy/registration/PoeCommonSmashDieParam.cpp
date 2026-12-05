#include "game/param/enemy/PoeCommonSmashDieParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::PoeCommonSmashDieParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::PoeCommonSmashDieParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) PoeCommonSmashDieParamKeys {
inline constexpr char DieTargetPosForwardOffset[] = "DieTargetPosForwardOffset";
inline constexpr char DieTargetPosUpOffset[] = "DieTargetPosUpOffset";
inline constexpr char DieMaxHeight[] = "DieMaxHeight";
inline constexpr char DieIsRotate[] = "DieIsRotate";
inline constexpr char DieRotateSpeed[] = "DieRotateSpeed";
inline constexpr char DieCenterOfMassOffset[] = "DieCenterOfMassOffset";
inline constexpr char DieTargetPosForwardOffset_Epona[] = "DieTargetPosForwardOffset_Epona";
inline constexpr char DieTargetPosUpOffset_Epona[] = "DieTargetPosUpOffset_Epona";
inline constexpr char DieMaxHeight_Epona[] = "DieMaxHeight_Epona";
}  // namespace PoeCommonSmashDieParamKeys

namespace __attribute__((visibility("hidden"))) PoeCommonSmashDieParamDefaults {
extern const float DieTargetPosForwardOffset;  // retail default: 10.0f (@ 0x83f1e74c)
extern const float DieTargetPosUpOffset;  // retail default: 3.0f (@ 0x83f1e750)
extern const float DieMaxHeight;  // retail default: 5.0f (@ 0x83f1e754)
extern const bool DieIsRotate;  // retail default: false (@ 0x83f1e758)
extern const float DieRotateSpeed;  // retail default: 20.0f (@ 0x83f1e75c)
extern const sead::Vector3f DieCenterOfMassOffset;
extern const float DieTargetPosForwardOffset_Epona;  // retail default: 12.0f (@ 0x83f1e76c)
extern const float DieTargetPosUpOffset_Epona;  // retail default: 4.5f (@ 0x83f1e770)
extern const float DieMaxHeight_Epona;  // retail default: 7.5f (@ 0x83f1e774)
}  // namespace PoeCommonSmashDieParamDefaults

pp::VisitResult PoeCommonSmashDieParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, PoeCommonSmashDieParamKeys::Key, m##Key, &PoeCommonSmashDieParam::m##Key##Override, \
                             Index, PoeCommonSmashDieParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PoeCommonSmashDieParam, DieTargetPosForwardOffset, 0);
    VISIT_FIELD(PoeCommonSmashDieParam, DieTargetPosUpOffset, 1);
    VISIT_FIELD(PoeCommonSmashDieParam, DieMaxHeight, 2);
    VISIT_FIELD(PoeCommonSmashDieParam, DieIsRotate, 3);
    VISIT_FIELD(PoeCommonSmashDieParam, DieRotateSpeed, 4);
    VISIT_FIELD(PoeCommonSmashDieParam, DieCenterOfMassOffset, 5);
    VISIT_FIELD(PoeCommonSmashDieParam, DieTargetPosForwardOffset_Epona, 6);
    VISIT_FIELD(PoeCommonSmashDieParam, DieTargetPosUpOffset_Epona, 7);
    VISIT_FIELD(PoeCommonSmashDieParam, DieMaxHeight_Epona, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
