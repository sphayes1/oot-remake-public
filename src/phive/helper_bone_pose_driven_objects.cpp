#include "phive/HelperBonePoseDrivenObjects.h"

namespace phive {

namespace __attribute__((visibility("hidden"))) HelperBonePoseDrivenObjectsKeys {
inline constexpr char BaseRotate[] = "BaseRotate";
inline constexpr char Roll[] = "Roll";
inline constexpr char BendH[] = "BendH";
inline constexpr char BendV[] = "BendV";
inline constexpr char TranslateX[] = "TranslateX";
inline constexpr char TranslateY[] = "TranslateY";
inline constexpr char TranslateZ[] = "TranslateZ";
inline constexpr char ScaleX[] = "ScaleX";
inline constexpr char ScaleY[] = "ScaleY";
inline constexpr char ScaleZ[] = "ScaleZ";
}  // namespace HelperBonePoseDrivenObjectsKeys

pp::VisitResult HelperBonePoseDrivenObjects::visitObjects(pp::ObjectVisitor& visitor) {
    namespace keys = HelperBonePoseDrivenObjectsKeys;

    auto inherited = [this](auto member, int index) {
        return pp::resolveObject(*this, &HelperBonePoseDrivenObjects::mParent, member,
                                 &HelperBonePoseDrivenObjects::mOverrideFlags, index);
    };

    if (visitor.field(keys::BaseRotate, getBaseRotate())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Roll, inherited(&HelperBonePoseDrivenObjects::mRoll, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BendH, inherited(&HelperBonePoseDrivenObjects::mBendH, 1)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BendV, inherited(&HelperBonePoseDrivenObjects::mBendV, 2)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TranslateX, inherited(&HelperBonePoseDrivenObjects::mTranslateX, 3)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TranslateY, inherited(&HelperBonePoseDrivenObjects::mTranslateY, 4)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TranslateZ, inherited(&HelperBonePoseDrivenObjects::mTranslateZ, 5)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ScaleX, inherited(&HelperBonePoseDrivenObjects::mScaleX, 6)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ScaleY, inherited(&HelperBonePoseDrivenObjects::mScaleY, 7)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ScaleZ, inherited(&HelperBonePoseDrivenObjects::mScaleZ, 8)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
