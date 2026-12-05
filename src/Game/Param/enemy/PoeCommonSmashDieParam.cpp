#include "game/param/enemy/PoeCommonSmashDieParam.h"
#include "pp/ppResolvedAngle.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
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

[[gnu::flatten]] pp::VisitResult PoeCommonSmashDieParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PoeCommonSmashDieParamKeys::DieTargetPosForwardOffset, getDieTargetPosForwardOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeCommonSmashDieParamKeys::DieTargetPosUpOffset, getDieTargetPosUpOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeCommonSmashDieParamKeys::DieMaxHeight, getDieMaxHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeCommonSmashDieParamKeys::DieIsRotate, getDieIsRotate()))
        return pp::VisitResult::Stop;
    {
        float& degrees = getDieRotateSpeedDegrees();
        float& radians = getDieRotateSpeedRadians();
        if (pp::visitResolvedAngle(visitor, PoeCommonSmashDieParamKeys::DieRotateSpeed, degrees, radians))
            return pp::VisitResult::Stop;
    }
    if (visitor.field(PoeCommonSmashDieParamKeys::DieCenterOfMassOffset, getDieCenterOfMassOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeCommonSmashDieParamKeys::DieTargetPosForwardOffset_Epona, getDieTargetPosForwardOffset_Epona()))
        return pp::VisitResult::Stop;
    if (visitor.field(PoeCommonSmashDieParamKeys::DieTargetPosUpOffset_Epona, getDieTargetPosUpOffset_Epona()))
        return pp::VisitResult::Stop;
    return visitor.field(PoeCommonSmashDieParamKeys::DieMaxHeight_Epona, getDieMaxHeight_Epona()) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::enemy
