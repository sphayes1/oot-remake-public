#include "game/param/phive/BoneInputPoseKeepModifierParamsValueAccess.h"

namespace pp {
extern template class TypedParam<phive::BoneInputPoseKeepModifierParamsBaseSpaceValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] BoneInputPoseKeepModifierParamsValueAccessKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char AllowPos[] = "AllowPos";
inline constexpr char PosRate[] = "PosRate";
inline constexpr char AllowRot[] = "AllowRot";
inline constexpr char RotRate[] = "RotRate";
}  // namespace BoneInputPoseKeepModifierParamsValueAccessKeys

namespace [[gnu::visibility("hidden")]] BoneInputPoseKeepModifierParamsValueAccess {
pp::VisitResult visitBase(BoneInputPoseKeepModifierParams& owner, pp::ValueVisitor& visitor);
phive::BoneInputPoseKeepModifierParamsBaseSpaceValue& getBaseSpace(BoneInputPoseKeepModifierParams& owner);
bool& getAllowPos(BoneInputPoseKeepModifierParams& owner);
float& getPosRate(BoneInputPoseKeepModifierParams& owner);
bool& getAllowRot(BoneInputPoseKeepModifierParams& owner);
float& getRotRate(BoneInputPoseKeepModifierParams& owner);
}  // namespace BoneInputPoseKeepModifierParamsValueAccess

pp::VisitResult visitValues(BoneInputPoseKeepModifierParams& owner, pp::ValueVisitor& visitor) {
    namespace keys = BoneInputPoseKeepModifierParamsValueAccessKeys;
    namespace access = BoneInputPoseKeepModifierParamsValueAccess;

    if (access::visitBase(owner, visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::BaseSpace, access::getBaseSpace(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AllowPos, access::getAllowPos(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosRate, access::getPosRate(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AllowRot, access::getAllowRot(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RotRate, access::getRotRate(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
