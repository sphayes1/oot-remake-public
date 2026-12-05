#include "game/param/phive/ConstraintBodyParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintBodyParamKeys {
inline constexpr char BodyAliasA[] = "BodyAliasA";
inline constexpr char BodyAliasB[] = "BodyAliasB";
inline constexpr char BodyBIsGround[] = "BodyBIsGround";
}  // namespace ConstraintBodyParamKeys

pp::VisitResult ConstraintBodyParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ConstraintBodyParamKeys::BodyAliasA, getBodyAliasA()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintBodyParamKeys::BodyAliasB, getBodyAliasB()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConstraintBodyParamKeys::BodyBIsGround, getBodyBIsGround()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
